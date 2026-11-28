/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_2__void_unsigned_long_::_Do_call @ 0x1801FE0A0
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B3508 (-CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1800E9DA0 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_2__void_unsigned_long_::_Do_call(
        __int64 a1,
        int *a2)
{
  _QWORD *v2; // rcx
  __int64 v3; // rbx
  _QWORD *UserSidForSession; // rax
  __int128 v5; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v6[4]; // [rsp+40h] [rbp-38h] BYREF

  v2 = *(_QWORD **)(a1 + 8);
  v3 = v2[35];
  if ( v3 )
  {
    UserSidForSession = Microsoft::Diagnostics::UserManager::GetUserSidForSession(v2, v6, *a2);
    v5 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)UserSidForSession);
    Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners(v3, (__int64)&v5);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v6);
  }
}
