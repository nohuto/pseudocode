/*
 * XREFs of NtfsUninitializeCachedRunsInTier
 * Callers:
 *     NtfsCleanupTieringInfo
 * Callees:
 *     NtfsUninitializeCachedRuns
 */

void __fastcall NtfsUninitializeCachedRunsInTier(__int64 a1)
{
  __int64 *v2; // rbx
  __int64 v3; // rdi

  NtfsUninitializeCachedRuns(a1 + 88);
  v2 = (__int64 *)(a1 + 176);
  v3 = 31LL;
  do
  {
    if ( *v2 )
    {
      NtfsUninitializeCachedRuns(*v2);
      ExFreePoolWithTag((PVOID)*v2, 0);
      *v2 = 0LL;
    }
    ++v2;
    --v3;
  }
  while ( v3 );
}
