/*
 * XREFs of NtfsSpotVerifyExpiryWorker @ 0x1400BCE40
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsForceProactiveScan @ 0x1400B83F8 (NtfsForceProactiveScan.c)
 *     NtfsCancelSpotVerifyTimer @ 0x1400CB234 (NtfsCancelSpotVerifyTimer.c)
 *     NtfsSetSpotVerifyTimer @ 0x1400CC9B0 (NtfsSetSpotVerifyTimer.c)
 */

__int64 __fastcall NtfsSpotVerifyExpiryWorker(__int64 a1, __int64 a2)
{
  char v4; // si
  struct _ERESOURCE *v5; // r14
  __int64 v6; // rbx
  __int64 v7; // rcx
  int v8; // r9d

  v4 = 0;
  v5 = (struct _ERESOURCE *)(a2 + 6800);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6800)) )
  {
    ExAcquireResourceExclusiveLite(v5, 1u);
    v4 = 1;
  }
  v6 = *(_QWORD *)(a2 + 6920);
  if ( v6 > 0 )
  {
    if ( (__int64)KeQueryUnbiasedInterruptTime() < v6 )
    {
      LOBYTE(v8) = 1;
      NtfsSetSpotVerifyTimer(v7, a2, 0, v8, 0);
    }
    else
    {
      NtfsCancelSpotVerifyTimer(v7, a2);
      NtfsForceProactiveScan(a1, 0x802u, 4326751, 268435714);
    }
  }
  if ( v4 )
    ExReleaseResourceLite(v5);
  return NtfsPurgeFileRecordCache(a1);
}
