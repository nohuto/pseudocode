/*
 * XREFs of IsDwmpStartWinlogonMouseThreadPresent
 * Callers:
 *     ?WinLogonBootShell@@YAKH@Z
 *     ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 *     WinMain
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsDwmpStartWinlogonMouseThreadPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400E45F8 == 1 )
  {
    return 1;
  }
  if ( dword_1400E45F8 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1400B3890, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1400E45F8 = 2 - (Present != 0);
  return result;
}
