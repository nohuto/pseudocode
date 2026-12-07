/*
 * XREFs of PfpPrefetchSharedCleanup
 * Callers:
 *     PfpPrefetchRequestPerform
 *     PfpQueryFileExtentsRequest
 *     PfSnCleanupPrefetchHeader
 * Callees:
 *     ExReleaseRundownProtection_0
 *     FsRtlAcquirePushLockExclusive
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     PsSetCurrentThreadPrefetching
 *     VmpReleasePushLockExclusive
 */

void __fastcall PfpPrefetchSharedCleanup(ULONG_PTR a1)
{
  __int64 v2; // rdx
  _QWORD *v3; // rax
  int v4; // ecx

  if ( *(_QWORD *)(a1 + 128) )
  {
    KeAbPostRelease(a1);
  }
  if ( *(_QWORD *)(a1 + 136) )
  {
    KeAbPostRelease((ULONG_PTR)&PfGlobals);
  }
  if ( *(_QWORD *)a1 )
  {
    FsRtlAcquirePushLockExclusive(&qword_140E67370);
    v2 = *(_QWORD *)a1;
    if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 || (v3 = *(_QWORD **)(a1 + 8), *v3 != a1) )
    {
      __fastfail(3u);
    }
    *v3 = v2;
    *(_QWORD *)(v2 + 8) = v3;
    VmpReleasePushLockExclusive((volatile signed __int64 *)&qword_140E67370);
  }
  v4 = *(_DWORD *)(a1 + 68);
  if ( (v4 & 1) != 0 )
  {
    ExReleaseRundownProtection_0(&RunRef);
    *(_DWORD *)(a1 + 68) &= ~1u;
    v4 = *(_DWORD *)(a1 + 68);
  }
  if ( *(_QWORD *)(a1 + 16) )
  {
    PsSetCurrentThreadPrefetching((v4 & 2) != 0);
  }
  if ( (*(_DWORD *)(a1 + 68) & 8) != 0 )
  {
    KeLeaveCriticalRegion();
  }
}
