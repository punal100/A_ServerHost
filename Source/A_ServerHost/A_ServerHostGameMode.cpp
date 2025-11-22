// Copyright Epic Games, Inc. All Rights Reserved.

#include "A_ServerHostGameMode.h"
#include "A_ServerHostCharacter.h"
#include "UObject/ConstructorHelpers.h"

AA_ServerHostGameMode::AA_ServerHostGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/P_ThirdPerson/_APP/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
