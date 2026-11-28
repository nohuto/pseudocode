/*
 * XREFs of wistd::function_void___cdecl(enum_wil::RegistryChangeKind)_::function_void___cdecl(enum_wil::RegistryChangeKind)___Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners_::_13_::_lambda_2__void_ @ 0x18013E38C
 * Callers:
 *     ?CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013DB3C (-CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall wistd::function_void___cdecl_enum_wil::RegistryChangeKind__::function_void___cdecl_enum_wil::RegistryChangeKind____Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners_::_13_::_lambda_2__void_(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v3; // rdi
  __int64 v4; // rbx

  a1[14] = 0LL;
  v3 = a1 + 1;
  a1[1] = &off_180394168;
  a1[2] = *a2;
  v4 = (__int64)(a2 + 1);
  std::wstring::wstring((__int64)(a1 + 3), a2 + 1);
  a1[14] = v3;
  std::wstring::_Tidy_deallocate(v4);
  return a1;
}
