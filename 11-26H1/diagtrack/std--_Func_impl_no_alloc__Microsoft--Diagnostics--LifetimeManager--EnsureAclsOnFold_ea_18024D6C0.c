/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::LifetimeManager::EnsureAclsOnFolder_::_3_::_lambda_1__bool_AutoFindFile_const_&_::_Do_call @ 0x18024D6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800CA878 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::LifetimeManager::EnsureAclsOnFolder_::_3_::_lambda_1__bool_AutoFindFile_const___::_Do_call(
        __int64 a1,
        __int64 *a2)
{
  void *v2; // rbx
  __int64 FullFilePath; // rax
  const char *v4; // r9
  _BYTE v6[32]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  ++**(_DWORD **)(a1 + 24);
  v2 = **(void ***)(a1 + 16);
  FullFilePath = AutoFindFile::getFullFilePath(a2, (__int64)v6);
  if ( *(_QWORD *)(FullFilePath + 24) > 7uLL )
    FullFilePath = *(_QWORD *)FullFilePath;
  if ( !SetFileSecurityW((LPCWSTR)FullFilePath, 5u, v2) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xAE9,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v4);
  std::wstring::_Tidy_deallocate((__int64)v6);
  return 1;
}
