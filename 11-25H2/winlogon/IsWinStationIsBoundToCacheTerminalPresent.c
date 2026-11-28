/*
 * XREFs of IsWinStationIsBoundToCacheTerminalPresent @ 0x140069018
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400494F0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?IsBoundToCacheTerminal@@YA_NXZ @ 0x1400654E4 (-IsBoundToCacheTerminal@@YA_NXZ.c)
 *     ?LaunchNewCandidateUseSession@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140078AF4 (-LaunchNewCandidateUseSession@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x140067BAC (ApiSetQueryApiSetPresence_0.c)
 */

char IsWinStationIsBoundToCacheTerminalPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400E357C == 1 )
    return 1;
  if ( dword_1400E357C == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"@B", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1400E357C = 2 - (v1 != 0);
  return result;
}
