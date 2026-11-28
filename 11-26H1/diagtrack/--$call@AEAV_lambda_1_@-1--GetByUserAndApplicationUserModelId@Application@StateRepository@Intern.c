/*
 * XREFs of ??$call@AEAV_lambda_1_@?1??GetByUserAndApplicationUserModelId@Application@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@4567@AEBUhstring@param@7@@Z@@?$factory_cache_entry@UApplication@StateRepository@Internal@Windows@winrt@@UIApplicationStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??GetByUserAndApplicationUserModelId@Application@StateRepository@Internal@Windows@2@SA@AEBUUser@6782@AEBUhstring@param@2@@Z@@Z @ 0x18031D9C0
 * Callers:
 *     ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1800CF22C (-DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_s.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800CE908 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x1800CEF9C (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801731E0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ??R_lambda_1_@?1??GetByUserAndApplicationUserModelId@Application@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@3456@AEBUhstring@param@6@@Z@QEBA@AEBUIApplicationStatics@3456@@Z @ 0x1801E37A8 (--R_lambda_1_@-1--GetByUserAndApplicationUserModelId@Application@StateRepository@Internal@Window.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180229578 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??$get_activation_factory@UIApplicationStatics@StateRepository@Internal@Windows@winrt@@@winrt@@YA?AUIApplicationStatics@StateRepository@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x18031E198 (--$get_activation_factory@UIApplicationStatics@StateRepository@Internal@Windows@winrt@@@winrt@@Y.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ___call_AEAV_lambda_1___1__GetByUserAndApplicationUserModelId_Application_StateRepository_Internal_Windows_winrt__SA_AEBUUser_4567_AEBUhstring_param_7__Z____factory_cache_entry_UApplication_StateRepository_Internal_Windows_winrt__UIApplicationStatics_2345__impl_winrt__QEAA_A_PAEAV_lambda_1___1__GetByUserAndApplicationUserModelId_Application_StateRepository_Internal_Windows_2_SA_AEBUUser_6782_AEBUhstring_param_2__Z__Z(
        void (__fastcall ***a1)(_QWORD, __int64 *, __int64 **),
        __int64 a2,
        _QWORD *a3)
{
  signed __int64 v5; // rbx
  __int64 *v6; // rax
  char v7; // si
  _QWORD v9[2]; // [rsp+28h] [rbp-38h] BYREF
  _BYTE v10[40]; // [rsp+38h] [rbp-28h] BYREF
  void (__fastcall ***v11)(_QWORD, __int64 *, __int64 **); // [rsp+80h] [rbp+20h] BYREF
  __int64 *v12; // [rsp+98h] [rbp+38h] BYREF

  v11 = a1;
  v9[0] = L"Windows.Internal.StateRepository.Application";
  v9[1] = 44LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, (__int64)v9);
  winrt::get_activation_factory<winrt::Windows::Internal::StateRepository::IApplicationStatics>(&v11, v10);
  v5 = (signed __int64)v11;
  v12 = 0LL;
  if ( !v11 )
  {
    v6 = 0LL;
LABEL_3:
    v7 = 0;
    goto LABEL_4;
  }
  (**v11)(v11, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v12);
  v6 = v12;
  if ( !v12 )
    goto LABEL_3;
  v7 = 1;
LABEL_4:
  if ( v6 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v12);
  if ( v7 )
  {
    v12 = &qword_180486C08;
    _InterlockedIncrement64(&qword_180486C08);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::Application,winrt::Windows::Internal::StateRepository::IApplicationStatics>,
            v5,
            0LL) )
    {
      v11 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180486C10);
    }
    `winrt::Windows::Internal::StateRepository::Application::GetByUserAndApplicationUserModelId'::`2'::_lambda_1_::operator()(
      a3,
      a2,
      (__int64)&winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::Application,winrt::Windows::Internal::StateRepository::IApplicationStatics>);
    _InterlockedDecrement64(&qword_180486C08);
  }
  else
  {
    `winrt::Windows::Internal::StateRepository::Application::GetByUserAndApplicationUserModelId'::`2'::_lambda_1_::operator()(
      a3,
      a2,
      (__int64)&v11);
  }
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v11);
  return a2;
}
