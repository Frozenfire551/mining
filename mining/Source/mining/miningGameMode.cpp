// Copyright Epic Games, Inc. All Rights Reserved.

#include "miningGameMode.h"
#include "miningCharacter.h"
#include "UObject/ConstructorHelpers.h"

AminingGameMode::AminingGameMode()
	: Super()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnClassFinder(TEXT("/Game/FirstPerson/Blueprints/BP_FirstPersonCharacter"));
	DefaultPawnClass = PlayerPawnClassFinder.Class;

}
