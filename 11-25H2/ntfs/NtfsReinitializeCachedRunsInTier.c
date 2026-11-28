/*
 * XREFs of NtfsReinitializeCachedRunsInTier @ 0x140280D70
 * Callers:
 *     NtfsAllocateBitmapRun @ 0x140173180 (NtfsAllocateBitmapRun.c)
 *     NtfsScanEntireBitmap @ 0x140176C00 (NtfsScanEntireBitmap.c)
 * Callees:
 *     NtfsReinitializeCachedRuns @ 0x140280DE0 (NtfsReinitializeCachedRuns.c)
 */

__int64 __fastcall NtfsReinitializeCachedRunsInTier(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rdi

  result = NtfsReinitializeCachedRuns(a1, a2 + 88);
  v5 = (_QWORD *)(a2 + 176);
  v6 = 31LL;
  do
  {
    if ( *v5 )
      result = NtfsReinitializeCachedRuns(a1, *v5);
    ++v5;
    --v6;
  }
  while ( v6 );
  return result;
}
