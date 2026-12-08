/*
 * XREFs of PopEsInStandbyAcDcCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopEsInStandbyEvaluate
 *     PopEsWorkItemSchedule
 *     PopReleaseRwLock
 */

__int64 __fastcall PopEsInStandbyAcDcCallback(LPCGUID SettingGuid, PVOID Value, ULONG ValueLength, PVOID Context)
{
  __int64 v4; // rdx
  __int64 v5; // rcx

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopEsLock);
  PopEsInStandbyEvaluate(v5, v4);
  PopEsWorkItemSchedule(2);
  PopReleaseRwLock((UNICODE_STRING *)&PopEsLock);
  return 0LL;
}
