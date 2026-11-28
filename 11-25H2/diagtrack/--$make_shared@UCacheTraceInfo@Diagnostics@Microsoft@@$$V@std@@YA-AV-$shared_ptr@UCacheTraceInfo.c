/*
 * XREFs of ??$make_shared@UCacheTraceInfo@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@0@XZ @ 0x1801445C0
 * Callers:
 *     ?AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x1800CA978 (-AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePrio.c)
 * Callees:
 *     ??$_Construct_in_place@UCacheTraceInfo@Diagnostics@Microsoft@@$$V@std@@YAXAEAUCacheTraceInfo@Diagnostics@Microsoft@@@Z @ 0x180144618 (--$_Construct_in_place@UCacheTraceInfo@Diagnostics@Microsoft@@$$V@std@@YAXAEAUCacheTraceInfo@Dia.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CacheTraceInfo,>(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v3; // rcx
  __int64 v4; // rdx
  _DWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(0x48uLL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<Microsoft::Diagnostics::CacheTraceInfo const>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::CacheTraceInfo,>(v5 + 4);
  result = a1;
  *a1 = v3;
  a1[1] = v4;
  return result;
}
