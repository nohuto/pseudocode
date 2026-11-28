/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::ProcessEtlLogFiles_::_8_::_lambda_2_::operator() @ 0x1802E8E38
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::ETWConsumer::ProcessEtlLogFiles_::_8_::_lambda_2__bool_AutoFindFile_const_&_::_Do_call @ 0x1802E9E10 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--ETWConsumer--ProcessEtlLogFiles_-_ea_1802E9E10.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800CA878 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$insert@$00$0A@@?$_Tree@V?$_Tmap_traits@_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$00@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@1@$$QEAU?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@@Z @ 0x1802E7FC8 (--$insert@$00$0A@@-$_Tree@V-$_Tmap_traits@_KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocato.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::ETWConsumer::ProcessEtlLogFiles_::_8_::_lambda_2_::operator()(
        _QWORD **a1,
        __int64 *a2)
{
  _QWORD *v2; // rdi
  __int64 v3; // rbx
  __int64 FullFilePath; // rax
  __int64 v6; // [rsp+20h] [rbp-68h] BYREF
  __int64 v7; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v8[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v9[32]; // [rsp+50h] [rbp-38h] BYREF

  v2 = *a1;
  v3 = a2[10];
  FullFilePath = AutoFindFile::getFullFilePath(a2, (__int64)v9);
  v7 = v3;
  std::wstring::wstring((__int64)v8, FullFilePath);
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,1>>::insert<1,0>(
    v2,
    &v6,
    &v7);
  std::wstring::_Tidy_deallocate((__int64)v8);
  std::wstring::_Tidy_deallocate((__int64)v9);
  return 1;
}
