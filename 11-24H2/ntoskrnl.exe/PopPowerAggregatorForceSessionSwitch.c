/*
 * XREFs of PopPowerAggregatorForceSessionSwitch
 * Callers:
 *     PopNotifyLidStateChange
 *     PopPowerSourceChangeCallback
 *     PopPreCriticalBatteryNotify
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopPowerAggregatorHandleIntentUnsafe
 *     PopReleaseRwLock
 */

__int64 __fastcall PopPowerAggregatorForceSessionSwitch(unsigned int a1)
{
  __int64 v2; // rcx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
  v4 = 0;
  if ( (_DWORD)xmmword_140F09BB0 == 1 )
  {
    v2 = 3LL;
    if ( BYTE8(xmmword_140F09BC0) && (a1 != 4 || dword_140F09CC8 != 8 && dword_140F09CC8 != 2) )
    {
      v2 = 2LL;
    }
    goto LABEL_12;
  }
  if ( (_DWORD)xmmword_140F09BB0 == 4 && BYTE8(xmmword_140F09BC0) && ((a1 - 43) & 0xFFFFFFFC) == 0 && a1 != 44 )
  {
    v2 = 10LL;
LABEL_12:
    PopPowerAggregatorHandleIntentUnsafe((_QWORD *)v2, &v4, 0, a1);
  }
  return PopReleaseRwLock((UNICODE_STRING *)&PopPowerAggregatorLock);
}
