/*
 * XREFs of NtfsSpotVerifyExpiryWorker
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCancelSpotVerifyTimer
 *     NtfsForceProactiveScan
 *     NtfsPurgeFileRecordCache
 *     NtfsSetSpotVerifyTimer
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSpotVerifyExpiryWorker(__int64 a1, __int64 a2)
{
  char v4; // si
  _ERESOURCE *v5; // r14
  __int64 v6; // rbx
  __int64 v7; // rcx

  v4 = 0;
  v5 = (_ERESOURCE *)(a2 + 6800);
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
      NtfsSetSpotVerifyTimer(v7, a2, 0, 1, 0);
    }
    else
    {
      NtfsCancelSpotVerifyTimer(v7, a2);
      NtfsForceProactiveScan(a1, 2050, 0x1590042055FLL, 268435714);
    }
  }
  if ( v4 )
  {
    ExReleaseResourceLite(v5);
  }
  return NtfsPurgeFileRecordCache(a1);
}
