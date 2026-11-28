/*
 * XREFs of ??$call@P6A?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@AEBUIActivationFactory@Foundation@Windows@5@@Z@?$factory_cache_entry@UUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@UIActivationFactory@Foundation@Windows@5@@impl@winrt@@QEAA?A_P$$QEAP6A?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@2@AEBUIActivationFactory@Foundation@Windows@2@@Z@Z @ 0x1800E207C
 * Callers:
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x1800E0B28 (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 *     ??$call_factory_cast@P6A?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@AEBUIActivationFactory@Foundation@Windows@5@@ZU12345@U6785@V_lambda_7fe111c4dc7982516f208967a081df07_@@@impl@winrt@@YA?A_P$$QEAV_lambda_7fe111c4dc7982516f208967a081df07_@@@Z @ 0x1800E21E4 (--$call_factory_cast@P6A-AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winr.c)
 *     IsDesktopSpotlightUDKEnabled_0 @ 0x1802112B4 (IsDesktopSpotlightUDKEnabled_0.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA?AUIActivationFactory@Foundation@Windows@0@AEBUhstring@param@0@@Z @ 0x18021DC80 (--$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA-AUIActivation.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180235984 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings,winrt::Windows::Foundation::IActivationFactory>::call<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
        __int64 a1,
        __int64 a2,
        void (__fastcall **a3)(__int64, __int64 *))
{
  __int64 v6; // [rsp+20h] [rbp-50h] BYREF
  _DWORD *v7; // [rsp+30h] [rbp-40h] BYREF
  _DWORD v8[4]; // [rsp+38h] [rbp-38h] BYREF
  const wchar_t *v9; // [rsp+48h] [rbp-28h]
  __int64 *v10; // [rsp+50h] [rbp-20h]
  void (__fastcall ***v11)(_QWORD, __int64 *, __int64 *); // [rsp+58h] [rbp-18h] BYREF
  __int64 v12; // [rsp+60h] [rbp-10h] BYREF

  v6 = a2;
  if ( aWindowsudkSyst[64] )
    abort();
  v8[0] = 1;
  v8[1] = 64;
  v9 = L"WindowsUdk.System.UserProfile.UserProfilePersonalizationSettings";
  v7 = v8;
  winrt::get_activation_factory<winrt::Windows::Foundation::IActivationFactory>(&v11, &v7);
  if ( v11 && (v12 = 0LL, (**v11)(v11, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v12), (v6 = v12) != 0) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v6);
    v10 = &qword_180762E28;
    _InterlockedIncrement64(&qword_180762E28);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings,winrt::Windows::Foundation::IActivationFactory>,
            (signed __int64)v11,
            0LL) )
    {
      v11 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &ListEntry);
    }
    (*a3)(
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings,winrt::Windows::Foundation::IActivationFactory>);
    _InterlockedDecrement64(&qword_180762E28);
  }
  else
  {
    (*a3)(a2, (__int64 *)&v11);
  }
  if ( v11 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v11);
  return a2;
}
