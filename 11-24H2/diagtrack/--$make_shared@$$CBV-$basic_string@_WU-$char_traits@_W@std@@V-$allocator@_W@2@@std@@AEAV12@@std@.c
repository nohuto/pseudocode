/*
 * XREFs of ??$make_shared@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV12@@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x180180F28
 * Callers:
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x180025888 (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 * Callees:
 *     ??$_Set_ptr_rep_and_enable_shared@UCacheTraceInfo@Diagnostics@Microsoft@@@?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEAAXQEAUCacheTraceInfo@Diagnostics@Microsoft@@QEAV_Ref_count_base@1@@Z @ 0x18017DEC8 (--$_Set_ptr_rep_and_enable_shared@UCacheTraceInfo@Diagnostics@Microsoft@@@-$shared_ptr@$$CBUCach.c)
 *     ??$_Construct_in_place@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV12@@std@@YAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x180181060 (--$_Construct_in_place@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAV12@@.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<std::wstring const,std::wstring &>(_QWORD *a1, __int64 a2)
{
  _DWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(0x30uLL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<std::wstring const>::`vftable';
  std::_Construct_in_place<std::wstring,std::wstring &>(v5 + 4, a2);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>::_Set_ptr_rep_and_enable_shared<Microsoft::Diagnostics::CacheTraceInfo>(
    a1,
    (__int64)(v5 + 4),
    (__int64)v5);
  return a1;
}
