/*
 * XREFs of PopPowerAggregatorNotifySuspendResume
 * Callers:
 *     PopIssueActionRequest
 * Callees:
 *     KeWaitForSingleObject
 *     PopAcquireRwLockExclusive
 *     PopPowerAggregatorDiagTraceSuspendResume
 *     PopPowerAggregatorHandleIntentUnsafe
 *     PopReleaseRwLock
 */

NTSTATUS __fastcall PopPowerAggregatorNotifySuspendResume(unsigned __int8 a1)
{
  int *v2; // rdx
  __int64 v3; // rcx
  NTSTATUS result; // eax
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
  PopPowerAggregatorDiagTraceSuspendResume(a1, dword_140F09CC0);
  if ( a1 )
  {
    if ( ++dword_140F09CC0 != 1 )
    {
      goto LABEL_7;
    }
    v2 = 0LL;
    v3 = 7LL;
  }
  else
  {
    if ( --dword_140F09CC0 )
    {
      goto LABEL_7;
    }
    v2 = &v5;
    v5 = dword_140F09CC4;
    v3 = 8LL;
  }
  PopPowerAggregatorHandleIntentUnsafe((_QWORD *)v3, v2, 0, 0x14u);
LABEL_7:
  result = PopReleaseRwLock((UNICODE_STRING *)&PopPowerAggregatorLock);
  if ( a1 )
  {
    return KeWaitForSingleObject(&word_140F09CA8, Executive, 0, 0, 0LL);
  }
  return result;
}
