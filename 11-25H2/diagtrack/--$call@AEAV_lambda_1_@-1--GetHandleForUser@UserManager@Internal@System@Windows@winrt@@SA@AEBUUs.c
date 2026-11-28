/*
 * XREFs of ??$call@AEAV_lambda_1_@?1??GetHandleForUser@UserManager@Internal@System@Windows@winrt@@SA@AEBUUser@567@@Z@@?$factory_cache_entry@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??GetHandleForUser@UserManager@Internal@System@Windows@2@SA@AEBUUser@782@@Z@@Z @ 0x1801F9C88
 * Callers:
 *     ?GetHandleForUser@UserManager@Internal@System@Windows@winrt@@SA@AEBUUser@345@@Z @ 0x1801FBDB4 (-GetHandleForUser@UserManager@Internal@System@Windows@winrt@@SA@AEBUUser@345@@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18001B8D0 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x18001BB04 (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012A3F4 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x1801C656C (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??$get_activation_factory@UISignInStateManager@Internal@System@Windows@winrt@@@winrt@@YA?AUISignInStateManager@Internal@System@Windows@0@AEBUhstring@param@0@@Z @ 0x1801FA260 (--$get_activation_factory@UISignInStateManager@Internal@System@Windows@winrt@@@winrt@@YA-AUISign.c)
 *     ?GetHandleForUser@?$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@Internal@System@Windows@winrt@@@impl@winrt@@QEBA@AEBUUser@System@Windows@3@@Z @ 0x1801FBD60 (-GetHandleForUser@-$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@Int.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ___call_AEAV_lambda_1___1__GetHandleForUser_UserManager_Internal_System_Windows_winrt__SA_AEBUUser_567__Z____factory_cache_entry_UUserManager_Internal_System_Windows_winrt__UISignInStateManager_2345__impl_winrt__QEAA_A_PAEAV_lambda_1___1__GetHandleForUser_UserManager_Internal_System_Windows_2_SA_AEBUUser_782__Z__Z(
        void (__fastcall ***a1)(_QWORD, __int64 *, __int64 *),
        _QWORD *a2)
{
  __int64 HandleForUser; // rbx
  _QWORD v5[2]; // [rsp+28h] [rbp-38h] BYREF
  _BYTE v6[40]; // [rsp+38h] [rbp-28h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64 *, __int64 *); // [rsp+70h] [rbp+10h] BYREF
  __int64 v8; // [rsp+80h] [rbp+20h] BYREF
  __int64 v9; // [rsp+88h] [rbp+28h] BYREF

  v7 = a1;
  v5[0] = L"Windows.System.Internal.UserManager";
  v5[1] = 35LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v6, (__int64)v5);
  winrt::get_activation_factory<winrt::Windows::System::Internal::ISignInStateManager>(&v7, v6);
  if ( v7 && (v8 = 0LL, (**v7)(v7, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v8), (v9 = v8) != 0) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v9);
    _InterlockedIncrement64(&qword_180471E98);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>,
            (signed __int64)v7,
            0LL) )
    {
      v7 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180471EA0);
    }
    HandleForUser = winrt::impl::consume_Windows_System_Internal_ISignInStateManager<winrt::Windows::System::Internal::ISignInStateManager>::GetHandleForUser(
                      &winrt::impl::factory_cache_entry_v<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>,
                      *a2);
    _InterlockedDecrement64(&qword_180471E98);
  }
  else
  {
    HandleForUser = winrt::impl::consume_Windows_System_Internal_ISignInStateManager<winrt::Windows::System::Internal::ISignInStateManager>::GetHandleForUser(
                      &v7,
                      *a2);
  }
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v7);
  return HandleForUser;
}
