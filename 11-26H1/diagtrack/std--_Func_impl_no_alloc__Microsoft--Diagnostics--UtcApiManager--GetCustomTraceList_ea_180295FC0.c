/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::UtcApiManager::GetCustomTraceList_::_56_::_lambda_3__bool_AutoFindFile_const_&_::_Do_call @ 0x180295FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_one_at_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z @ 0x1800B43AC (--$_Emplace_one_at_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vect.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800CA878 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

char __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::UtcApiManager::GetCustomTraceList_::_56_::_lambda_3__bool_AutoFindFile_const___::_Do_call(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // rbx
  __int64 FullFilePath; // rax
  _BYTE v5[32]; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  FullFilePath = AutoFindFile::getFullFilePath(a2, (__int64)v5);
  std::vector<std::wstring>::_Emplace_one_at_back<std::wstring>(v2, FullFilePath);
  std::wstring::_Tidy_deallocate((__int64)v5);
  return 1;
}
