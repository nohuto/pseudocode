/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_2__void_unsigned_long_::_Do_call @ 0x18013D4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x18013D530 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013DB3C (-CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_2__void_unsigned_long_::_Do_call(
        __int64 a1,
        unsigned int *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  _QWORD *UserSidForSession; // rax
  _QWORD *v5; // rdx
  _QWORD v6[2]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v7[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(v2 + 424);
  if ( v3 )
  {
    UserSidForSession = (_QWORD *)Microsoft::Diagnostics::UserManager::GetUserSidForSession(v2, v7, *a2);
    v5 = UserSidForSession;
    if ( UserSidForSession[3] > 7uLL )
      v5 = (_QWORD *)*UserSidForSession;
    v6[0] = v5;
    v6[1] = UserSidForSession[2];
    Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners(v3, v6);
    std::wstring::_Tidy_deallocate((__int64)v7);
  }
}
