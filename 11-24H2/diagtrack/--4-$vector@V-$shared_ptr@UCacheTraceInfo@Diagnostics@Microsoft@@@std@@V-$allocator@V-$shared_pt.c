/*
 * XREFs of ??4?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802B3664
 * Callers:
 *     ?GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1802B39F0 (-GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mic.c)
 * Callees:
 *     ??$_Assign_counted_range@PEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@1@_K@Z @ 0x1802B3268 (--$_Assign_counted_range@PEAV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@-$vector.c)
 */

__int64 *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::operator=(
        __int64 *a1,
        __int64 *a2)
{
  if ( a1 != a2 )
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Assign_counted_range<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> *>(
      a1,
      (_QWORD *)*a2,
      (a2[1] - *a2) >> 4);
  return a1;
}
