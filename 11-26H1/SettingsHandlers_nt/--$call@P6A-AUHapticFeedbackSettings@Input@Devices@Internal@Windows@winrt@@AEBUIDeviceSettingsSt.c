/*
 * XREFs of ??$call@P6A?AUHapticFeedbackSettings@Input@Devices@Internal@Windows@winrt@@AEBUIDeviceSettingsStatics@23456@@Z@?$factory_cache_entry@UDeviceSettings@Input@Devices@Internal@Windows@winrt@@UIDeviceSettingsStatics@23456@@impl@winrt@@QEAA?A_P$$QEAP6A?AUHapticFeedbackSettings@Input@Devices@Internal@Windows@2@AEBUIDeviceSettingsStatics@45672@@Z@Z @ 0x1801C3E84
 * Callers:
 *     ??0CInputTouchPadSingleton@Input@SystemSettings@@QEAA@XZ @ 0x1801C40E0 (--0CInputTouchPadSingleton@Input@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180011A3A (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1800E3E04 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800E5390 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18010C11C (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x180118530 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::Devices::Input::DeviceSettings,winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics>::call<winrt::Windows::Internal::Devices::Input::HapticFeedbackSettings (*)(winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics const &)>(
        __int64 a1,
        __int64 a2,
        void (__fastcall **a3)(__int64, __int64 *))
{
  void (__fastcall ***v5)(_QWORD, __int64 *, __int64 *); // rcx
  __int64 v6; // rax
  char v7; // di
  int v9; // [rsp+20h] [rbp-29h] BYREF
  signed __int64 v10[2]; // [rsp+28h] [rbp-21h] BYREF
  int v11; // [rsp+38h] [rbp-11h] BYREF
  __int128 v12; // [rsp+40h] [rbp-9h]
  _QWORD v13[4]; // [rsp+50h] [rbp+7h] BYREF
  __int64 v14[2]; // [rsp+70h] [rbp+27h] BYREF

  v14[0] = (__int64)L"Windows.Internal.Devices.Input.DeviceSettings";
  v14[1] = 45LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v13, (__int64)v14);
  v14[0] = 0LL;
  v11 = 0;
  v12 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v9,
    v13,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics>,
    (__int64)v14);
  winrt::check_hresult(&v9, v9, (__int64)&v11);
  v5 = (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))v14[0];
  v10[0] = v14[0];
  v14[0] = 0LL;
  if ( !v10[0] )
  {
    v6 = 0LL;
LABEL_3:
    v7 = 0;
    goto LABEL_4;
  }
  (**v5)(v5, &winrt::impl::guid_v<winrt::impl::IAgileObject>, v14);
  v6 = v14[0];
  if ( !v14[0] )
    goto LABEL_3;
  v7 = 1;
LABEL_4:
  if ( v6 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v14);
  if ( v7 )
  {
    v14[0] = (__int64)&qword_1803B4938;
    _InterlockedIncrement64(&qword_1803B4938);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Devices::Input::DeviceSettings,winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics>,
            v10[0],
            0LL) )
    {
      v10[0] = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_1803B4940);
    }
    (*a3)(
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Devices::Input::DeviceSettings,winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics>);
    _InterlockedDecrement64(&qword_1803B4938);
  }
  else
  {
    (*a3)(a2, v10);
  }
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)v10);
  return a2;
}
