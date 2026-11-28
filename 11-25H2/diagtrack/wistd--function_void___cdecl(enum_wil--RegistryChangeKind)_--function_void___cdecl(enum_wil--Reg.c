/*
 * XREFs of wistd::function_void___cdecl(enum_wil::RegistryChangeKind)_::function_void___cdecl(enum_wil::RegistryChangeKind)___Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners_::_13_::_lambda_2__void_ @ 0x1800B4230
 * Callers:
 *     ?CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B3548 (-CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall wistd::function_void___cdecl_enum_wil::RegistryChangeKind__::function_void___cdecl_enum_wil::RegistryChangeKind____Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners_::_13_::_lambda_2__void_(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v3; // rdi
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v4; // rbx

  a1[14] = 0LL;
  v3 = a1 + 1;
  a1[1] = &off_180385878;
  a1[2] = *a2;
  v4 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a2 + 1);
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)(a1 + 3), (__int64)(a2 + 1));
  a1[14] = v3;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v4);
  return a1;
}
