/*
 * XREFs of ??$make_shared@UCacheTraceInfo@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@0@XZ @ 0x1800DBFA0
 * Callers:
 *     ?AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x1800DBCE0 (-AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePrio.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CacheTraceInfo,>(_QWORD *a1)
{
  _QWORD *result; // rax
  char *v3; // [rsp+40h] [rbp+8h]

  v3 = (char *)operator new(0x48uLL);
  *(_OWORD *)v3 = 0LL;
  *((_DWORD *)v3 + 2) = 1;
  *((_DWORD *)v3 + 3) = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<Microsoft::Diagnostics::CacheTraceInfo const>::`vftable';
  *((_WORD *)v3 + 8) = 0;
  v3[18] = 0;
  *((_WORD *)v3 + 10) = 0;
  v3[22] = 0;
  *((_QWORD *)v3 + 3) = 0LL;
  *((_WORD *)v3 + 16) = 0;
  *((_QWORD *)v3 + 5) = 0LL;
  *((_QWORD *)v3 + 6) = 0LL;
  *(GUID *)(v3 + 56) = GUID_NULL;
  a1[1] = v3;
  result = a1;
  *a1 = v3 + 16;
  return result;
}
