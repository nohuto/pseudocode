/*
 * XREFs of NtfsUninitializeCachedRunsInTier @ 0x14017FDC8
 * Callers:
 *     NtfsCleanupTieringInfo @ 0x14017EFFC (NtfsCleanupTieringInfo.c)
 * Callees:
 *     NtfsUninitializeCachedRuns @ 0x14017FE28 (NtfsUninitializeCachedRuns.c)
 */

void __fastcall NtfsUninitializeCachedRunsInTier(__int64 a1)
{
  PVOID *v2; // rbx
  __int64 v3; // rdi

  NtfsUninitializeCachedRuns(a1 + 88);
  v2 = (PVOID *)(a1 + 176);
  v3 = 31LL;
  do
  {
    if ( *v2 )
    {
      NtfsUninitializeCachedRuns(*v2);
      ExFreePoolWithTag(*v2, 0);
      *v2 = 0LL;
    }
    ++v2;
    --v3;
  }
  while ( v3 );
}
