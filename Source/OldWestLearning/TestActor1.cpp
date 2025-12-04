// © 2025 Raphael / Deadwood Stand Studio.Development Build.All rights reserved.

#include "TestActor1.h"

// Sets default values
ATestActor1::ATestActor1()
{
	PrimaryActorTick.bCanEverTick = true;
}

// Called when the game starts or when spawned
void ATestActor1::BeginPlay()
{
	Super::BeginPlay();

	UE_LOG(LogTemp, Warning, TEXT("ATestActor1 BeginPlay() called"));
}

// Called every frame
void ATestActor1::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}
