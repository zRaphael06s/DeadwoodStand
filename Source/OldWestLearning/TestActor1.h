// © 2025 Raphael / Deadwood Stand Studio. Development Build. All rights reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TestActor1.generated.h"

UCLASS()
class OLDWESTLEARNING_API ATestActor1 : public AActor
{
	GENERATED_BODY()

public:
	ATestActor1();

protected:
	virtual void BeginPlay() override;

public:
	virtual void Tick(float DeltaTime) override;
};
