/*
 * XREFs of ??$call@AEAV_lambda_1_@?1??GetHandleForUser@UserManager@Internal@System@Windows@winrt@@SA@AEBUUser@567@@Z@@?$factory_cache_entry@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??GetHandleForUser@UserManager@Internal@System@Windows@2@SA@AEBUUser@782@@Z@@Z @ 0x18024F15C
 * Callers:
 *     ?GetHandleForUser@UserManager@Internal@System@Windows@winrt@@SA@AEBUUser@345@@Z @ 0x18025067C (-GetHandleForUser@UserManager@Internal@System@Windows@winrt@@SA@AEBUUser@345@@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800CE908 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x1800CEF9C (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801731E0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180229578 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??$get_activation_factory@UISignInStateManager@Internal@System@Windows@winrt@@@winrt@@YA?AUISignInStateManager@Internal@System@Windows@0@AEBUhstring@param@0@@Z @ 0x18024F708 (--$get_activation_factory@UISignInStateManager@Internal@System@Windows@winrt@@@winrt@@YA-AUISign.c)
 *     ?GetHandleForUser@?$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@Internal@System@Windows@winrt@@@impl@winrt@@QEBA@AEBUUser@System@Windows@3@@Z @ 0x180250620 (-GetHandleForUser@-$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@Int.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ___call_AEAV_lambda_1___1__GetHandleForUser_UserManager_Internal_System_Windows_winrt__SA_AEBUUser_567__Z____factory_cache_entry_UUserManager_Internal_System_Windows_winrt__UISignInStateManager_2345__impl_winrt__QEAA_A_PAEAV_lambda_1___1__GetHandleForUser_UserManager_Internal_System_Windows_2_SA_AEBUUser_782__Z__Z(
        void (__fastcall ***a1)(_QWORD, __int64 *, __int64 **),
        _QWORD *a2)
{
  signed __int64 v3; // rbx
  __int64 *v4; // rax
  char v5; // di
  __int64 HandleForUser; // rax
  __int64 v7; // rbx
  _QWORD v9[2]; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v10[32]; // [rsp+30h] [rbp-20h] BYREF
  void (__fastcall ***v11)(_QWORD, __int64 *, __int64 **); // [rsp+70h] [rbp+20h] BYREF
  __int64 *v12; // [rsp+80h] [rbp+30h] BYREF

  v11 = a1;
  v9[0] = L"Windows.System.Internal.UserManager";
  v9[1] = 35LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, (__int64)v9);
  winrt::get_activation_factory<winrt::Windows::System::Internal::ISignInStateManager>(&v11, v10);
  v3 = (signed __int64)v11;
  v12 = 0LL;
  if ( !v11 )
  {
    v4 = 0LL;
LABEL_3:
    v5 = 0;
    goto LABEL_4;
  }
  (**v11)(v11, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v12);
  v4 = v12;
  if ( !v12 )
    goto LABEL_3;
  v5 = 1;
LABEL_4:
  if ( v4 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v12);
  if ( v5 )
  {
    v12 = &qword_180486BC8;
    _InterlockedIncrement64(&qword_180486BC8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>,
            v3,
            0LL) )
    {
      v11 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180486BD0);
    }
    HandleForUser = winrt::impl::consume_Windows_System_Internal_ISignInStateManager<winrt::Windows::System::Internal::ISignInStateManager>::GetHandleForUser(
                      &winrt::impl::factory_cache_entry_v<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>,
                      *a2);
    _InterlockedDecrement64(&qword_180486BC8);
  }
  else
  {
    HandleForUser = winrt::impl::consume_Windows_System_Internal_ISignInStateManager<winrt::Windows::System::Internal::ISignInStateManager>::GetHandleForUser(
                      &v11,
                      *a2);
  }
  v7 = HandleForUser;
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v11);
  return v7;
}
