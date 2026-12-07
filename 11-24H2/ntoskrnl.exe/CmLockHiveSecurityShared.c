/*
 * XREFs of CmLockHiveSecurityShared
 * Callers:
 *     CmDumpKeyToFile
 *     CmpAssignSecurityToKcb
 *     CmpCreateChild
 *     CmpCreateKeyControlBlock
 *     CmpDumpKeyToBuffer
 *     CmpLightWeightCommitAddKeyUoW
 *     CmpLightWeightCommitSetSecDescUoW
 *     CmpLockTwoSecurityCachesExclusiveShared
 *     CmpRebuildKcbCacheFromNode
 *     CmSaveMergedKeys
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

signed __int64 __fastcall CmLockHiveSecurityShared(__int64 a1)
{
  volatile signed __int64 *v1; // rdi
  __int64 *v2; // rbx
  signed __int64 result; // rax

  v1 = (volatile signed __int64 *)(a1 + 1784);
  v2 = KeAbPreAcquire(a1 + 1784, 0LL, 0LL);
  result = _InterlockedCompareExchange64(v1, 17LL, 0LL);
  if ( result )
  {
    result = ExfAcquirePushLockSharedEx((signed __int64 *)v1, 0, v2, (__int64)v1);
  }
  if ( v2 )
  {
    *((_BYTE *)v2 + 10) = 1;
  }
  return result;
}
