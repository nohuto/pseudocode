/*
 * XREFs of IsNotifyInitiateLockExecutePresent @ 0x140068030
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140046CA0 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x140067BAC (ApiSetQueryApiSetPresence_0.c)
 */

char IsNotifyInitiateLockExecutePresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400E3458 == 1 )
    return 1;
  if ( dword_1400E3458 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"RT", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1400E3458 = 2 - (v1 != 0);
  return result;
}
