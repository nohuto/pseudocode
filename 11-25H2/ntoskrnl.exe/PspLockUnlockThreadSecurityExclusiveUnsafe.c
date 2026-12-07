/*
 * XREFs of PspLockUnlockThreadSecurityExclusiveUnsafe
 * Callers:
 *     NtAlertThreadByThreadIdEx
 *     PsLookupThreadByThreadId
 *     PspLockUnlockTebAccessExclusive
 *     PspThreadFromTicket
 *     PsSynchronizeWithThreadInsertion
 * Callees:
 *     ExfAcquireReleasePushLockExclusive
 *     Feature_ThreadLockGuardedRegion__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall PspLockUnlockThreadSecurityExclusiveUnsafe(__int64 a1)
{
  __int64 result; // rax
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  Feature_ThreadLockGuardedRegion__private_IsEnabledDeviceUsageNoInline();
  _InterlockedOr(v3, 0);
  result = *(_QWORD *)(a1 + 1424);
  if ( (result & 1) != 0 )
  {
    return ExfAcquireReleasePushLockExclusive((unsigned __int64 *)(a1 + 1424));
  }
  return result;
}
