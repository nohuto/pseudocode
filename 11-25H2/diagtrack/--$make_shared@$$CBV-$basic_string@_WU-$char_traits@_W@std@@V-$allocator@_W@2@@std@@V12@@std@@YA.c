/*
 * XREFs of ??$make_shared@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x1801DBAFC
 * Callers:
 *     ?ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005FAB0 (-ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 * Callees:
 *     ??$_Set_ptr_rep_and_enable_shared@UCacheTraceInfo@Diagnostics@Microsoft@@@?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEAAXQEAUCacheTraceInfo@Diagnostics@Microsoft@@QEAV_Ref_count_base@1@@Z @ 0x18017DD68 (--$_Set_ptr_rep_and_enable_shared@UCacheTraceInfo@Diagnostics@Microsoft@@@-$shared_ptr@$$CBUCach.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??$_Construct_in_place@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@YAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@@Z @ 0x1801DB6F8 (--$_Construct_in_place@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@@std.c)
 */

_QWORD *__fastcall std::make_shared<std::wstring const,std::wstring>(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _DWORD *v7; // [rsp+40h] [rbp+8h]

  v7 = operator new(0x30uLL);
  *(_OWORD *)v7 = 0LL;
  v7[2] = 1;
  v7[3] = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj2<std::wstring const>::`vftable';
  std::_Construct_in_place<std::wstring,std::wstring>((__int64)(v7 + 4), a2);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>::_Set_ptr_rep_and_enable_shared<Microsoft::Diagnostics::CacheTraceInfo>(
    a1,
    v4,
    v5);
  return a1;
}
