/*
 * XREFs of IsConfigureUserArsoPresent
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsConfigureUserArsoPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400E3438 == 1 )
  {
    return 1;
  }
  if ( dword_1400E3438 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1400B2610, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1400E3438 = 2 - (Present != 0);
  return result;
}
