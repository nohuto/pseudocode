/*
 * XREFs of RtlpCSparseBitmapUnlock
 * Callers:
 *     RtlCSparseBitmapBitmaskWrite
 *     RtlpCSparseBitmapPageCommit
 *     RtlpCSparseBitmapPageDecommit
 *     RtlSparseArrayElementAllocate
 * Callees:
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockShared
 *     KeAbPostRelease
 *     KeLeaveGuardedRegion
 */

void __fastcall RtlpCSparseBitmapUnlock(int *a1)
{
  __int64 v1; // rax
  int v2; // r8d
  volatile signed __int64 *v3; // rbx
  KIRQL v4; // dl
  LONG *v5; // rcx

  v1 = *((_QWORD *)a1 + 1);
  v2 = *a1;
  v3 = (volatile signed __int64 *)(v1 + 24);
  if ( *(_BYTE *)(v1 + 48) )
  {
    v4 = *((_BYTE *)a1 + 4);
    v5 = (LONG *)(v1 + 24);
    if ( v2 == 1 )
    {
      ExReleaseSpinLockExclusive(v5, v4);
    }
    else
    {
      ExReleaseSpinLockShared(v5, v4);
    }
  }
  else
  {
    if ( v2 == 1 )
    {
      if ( (_InterlockedExchangeAdd64(v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v3);
      }
    }
    else if ( _InterlockedCompareExchange64(v3, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v3);
    }
    KeAbPostRelease((ULONG_PTR)v3);
    KeLeaveGuardedRegion();
  }
}
