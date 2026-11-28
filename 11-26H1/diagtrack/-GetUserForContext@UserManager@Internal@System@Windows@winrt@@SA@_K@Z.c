/*
 * XREFs of ?GetUserForContext@UserManager@Internal@System@Windows@winrt@@SA@_K@Z @ 0x180250A64
 * Callers:
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180184524 (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@_WU-$char_tr.c)
 * Callees:
 *     ??$call@AEAV_lambda_1_@?1??GetUserForContext@UserManager@Internal@System@Windows@winrt@@SA@_K@Z@@?$factory_cache_entry@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??GetUserForContext@UserManager@Internal@System@Windows@2@SA@_K@Z@@Z @ 0x18024F27C (--$call@AEAV_lambda_1_@-1--GetUserForContext@UserManager@Internal@System@Windows@winrt@@SA@_K@Z@.c)
 *     ??R_lambda_1_@?1??GetUserForContext@UserManager@Internal@System@Windows@winrt@@SA@_K@Z@QEBA@AEBUISignInStateManager@3456@@Z @ 0x18024FCE4 (--R_lambda_1_@-1--GetUserForContext@UserManager@Internal@System@Windows@winrt@@SA@_K@Z@QEBA@AEBU.c)
 */

// Hidden C++ exception states: #wind=1
void (__fastcall ***__fastcall winrt::Windows::System::Internal::UserManager::GetUserForContext(
        void (__fastcall ***a1)(_QWORD, __int64 *, __int64 **),
        __int64 a2))(_QWORD, __int64 *, __int64 **)
{
  __int64 *v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v6; // [rsp+50h] [rbp+18h]

  v5 = a2;
  v4 = &v5;
  v6 = &qword_180486BC8;
  _InterlockedIncrement64(&qword_180486BC8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager> )
  {
    `winrt::Windows::System::Internal::UserManager::GetUserForContext'::`2'::_lambda_1_::operator()(
      &v4,
      (__int64)a1,
      (__int64)&winrt::impl::factory_cache_entry_v<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>);
    _InterlockedDecrement64(&qword_180486BC8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180486BC8);
    ___call_AEAV_lambda_1___1__GetUserForContext_UserManager_Internal_System_Windows_winrt__SA__K_Z____factory_cache_entry_UUserManager_Internal_System_Windows_winrt__UISignInStateManager_2345__impl_winrt__QEAA_A_PAEAV_lambda_1___1__GetUserForContext_UserManager_Internal_System_Windows_2_SA__K_Z__Z(
      a1,
      (__int64)a1,
      (__int64)&v4);
  }
  return a1;
}
