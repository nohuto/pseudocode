/*
 * XREFs of ?GetHandleForUser@UserManager@Internal@System@Windows@winrt@@SA@AEBUUser@345@@Z @ 0x1801FC944
 * Callers:
 *     ?OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x1801FD3B0 (-OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@win.c)
 *     ?OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x1801FD7D0 (-OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserC.c)
 * Callees:
 *     ??$call@AEAV_lambda_1_@?1??GetHandleForUser@UserManager@Internal@System@Windows@winrt@@SA@AEBUUser@567@@Z@@?$factory_cache_entry@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??GetHandleForUser@UserManager@Internal@System@Windows@2@SA@AEBUUser@782@@Z@@Z @ 0x1801FA818 (--$call@AEAV_lambda_1_@-1--GetHandleForUser@UserManager@Internal@System@Windows@winrt@@SA@AEBUUs.c)
 *     ?GetHandleForUser@?$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@Internal@System@Windows@winrt@@@impl@winrt@@QEBA@AEBUUser@System@Windows@3@@Z @ 0x1801FC8F0 (-GetHandleForUser@-$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@Int.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::Windows::System::Internal::UserManager::GetHandleForUser(
        const struct winrt::Windows::System::User *a1)
{
  __int64 result; // rax
  const struct winrt::Windows::System::User *v2; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v3; // [rsp+38h] [rbp+10h]

  v2 = a1;
  v3 = &qword_180473EA8;
  _InterlockedIncrement64(&qword_180473EA8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager> )
  {
    result = winrt::impl::consume_Windows_System_Internal_ISignInStateManager<winrt::Windows::System::Internal::ISignInStateManager>::GetHandleForUser(
               (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>,
               (__int64 *)a1);
    _InterlockedDecrement64(&qword_180473EA8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180473EA8);
    return ___call_AEAV_lambda_1___1__GetHandleForUser_UserManager_Internal_System_Windows_winrt__SA_AEBUUser_567__Z____factory_cache_entry_UUserManager_Internal_System_Windows_winrt__UISignInStateManager_2345__impl_winrt__QEAA_A_PAEAV_lambda_1___1__GetHandleForUser_UserManager_Internal_System_Windows_2_SA_AEBUUser_782__Z__Z(
             (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))a1,
             &v2);
  }
  return result;
}
