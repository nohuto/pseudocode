/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::LifetimeManager::EnsureAclsOnFolder_::_3_::_lambda_1__bool_AutoFindFile_const_&_::_Do_call @ 0x1801F8DE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800965A4 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175730 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::LifetimeManager::EnsureAclsOnFolder_::_3_::_lambda_1__bool_AutoFindFile_const___::_Do_call(
        __int64 a1,
        __int64 a2)
{
  void *v2; // rbx
  _OWORD *FullFilePath; // rax
  const WCHAR *v4; // rax
  const char *v5; // r9
  _OWORD v7[2]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  ++**(_DWORD **)(a1 + 24);
  v2 = **(void ***)(a1 + 16);
  FullFilePath = AutoFindFile::getFullFilePath(a2, v7);
  v4 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)FullFilePath);
  if ( !SetFileSecurityW(v4, 5u, v2) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xAD7,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v5);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v7);
  return 1;
}
