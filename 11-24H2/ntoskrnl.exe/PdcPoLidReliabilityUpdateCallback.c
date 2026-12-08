/*
 * XREFs of PdcPoLidReliabilityUpdateCallback
 * Callers:
 *     PopLidReliabilityInit
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 *     PopSetPowerSettingValueAcDc
 */

__int64 __fastcall PdcPoLidReliabilityUpdateCallback(char a1)
{
  __int64 result; // rax
  BOOL v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1 != 0;
  _InterlockedExchange(&PopLidStateIsReliable, v3);
  result = PopSetPowerSettingValueAcDc(&GUID_LIDSWITCH_STATE_RELIABILITY, 4u, &v3);
  if ( !PopBsdSkipLogging )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
    BYTE1(PopBsdPowerTransitionExtension) = BYTE1(PopBsdPowerTransitionExtension) & 0xEF | (16 * (a1 & 1));
    PopBsdHandleRequest(2);
    return PopReleaseRwLock((UNICODE_STRING *)&PopBsdUpdateLock);
  }
  return result;
}
