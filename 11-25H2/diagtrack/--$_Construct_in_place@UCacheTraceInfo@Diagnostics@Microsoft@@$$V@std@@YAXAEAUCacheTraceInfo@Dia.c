/*
 * XREFs of ??$_Construct_in_place@UCacheTraceInfo@Diagnostics@Microsoft@@$$V@std@@YAXAEAUCacheTraceInfo@Diagnostics@Microsoft@@@Z @ 0x180144618
 * Callers:
 *     ??$make_shared@UCacheTraceInfo@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@0@XZ @ 0x1801445C0 (--$make_shared@UCacheTraceInfo@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UCacheTraceInfo.c)
 *     ?GetActiveTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1802A7BE0 (-GetActiveTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUCacheTr.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::CacheTraceInfo,>(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  *(_WORD *)(a1 + 4) = 0;
  *(_BYTE *)(a1 + 6) = 0;
  *(_WORD *)a1 = 0;
  *(_BYTE *)(a1 + 2) = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_WORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(GUID *)(a1 + 40) = GUID_NULL;
  return result;
}
