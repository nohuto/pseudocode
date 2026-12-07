/*
 * XREFs of IsLoadLocalFontsPresent
 * Callers:
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     WinMain
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsLoadLocalFontsPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400E34E8 == 1 )
  {
    return 1;
  }
  if ( dword_1400E34E8 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1400B26D0, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1400E34E8 = 2 - (Present != 0);
  return result;
}
