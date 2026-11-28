/*
 * XREFs of ??$call@AEAV_lambda_39f0a0e6da629e134f0610ebd6f2e341_@@@?$factory_cache_entry@UPlatformCapability@1AI@Internal@Windows@winrt@@UIPlatformCapabilityStatics@12345@@impl@winrt@@QEAA?A_PAEAV_lambda_39f0a0e6da629e134f0610ebd6f2e341_@@@Z @ 0x180126B7C
 * Callers:
 *     ??$call_factory@UPlatformCapability@1AI@Internal@Windows@winrt@@UIPlatformCapabilityStatics@12345@V_lambda_39f0a0e6da629e134f0610ebd6f2e341_@@@impl@winrt@@YA?A_P$$QEAV_lambda_39f0a0e6da629e134f0610ebd6f2e341_@@@Z @ 0x18012724C (--$call_factory@UPlatformCapability@1AI@Internal@Windows@winrt@@UIPlatformCapabilityStatics@1234.c)
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x180042F58 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E748 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18004E764 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1800520B8 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180059EE0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180061559 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::AI::PlatformCapability::PlatformCapability,winrt::Windows::Internal::AI::PlatformCapability::IPlatformCapabilityStatics>::call<_lambda_39f0a0e6da629e134f0610ebd6f2e341_ &>(
        __int64 a1,
        unsigned int **a2)
{
  void (__fastcall ***v3)(_QWORD, _QWORD, _QWORD); // rbx
  unsigned int *v4; // rdx
  int v5; // eax
  unsigned int *v6; // rdx
  int v7; // eax
  char v8; // bl
  int v10; // [rsp+20h] [rbp-39h] BYREF
  int v11; // [rsp+24h] [rbp-35h] BYREF
  __int64 v12; // [rsp+28h] [rbp-31h] BYREF
  void (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // [rsp+30h] [rbp-29h] BYREF
  int v14; // [rsp+38h] [rbp-21h] BYREF
  __int128 v15; // [rsp+40h] [rbp-19h]
  __int64 v16[3]; // [rsp+50h] [rbp-9h] BYREF
  _QWORD v17[4]; // [rsp+68h] [rbp+Fh] BYREF
  void (__fastcall ***v18)(_QWORD, __int64 *, __int64 *); // [rsp+88h] [rbp+2Fh] BYREF
  __int64 v19; // [rsp+90h] [rbp+37h] BYREF
  _BYTE v20[8]; // [rsp+98h] [rbp+3Fh] BYREF

  v16[0] = (__int64)L"Windows.Internal.AI.PlatformCapability.PlatformCapability";
  v16[1] = 57LL;
  winrt::param::hstring::hstring((__int64)v17, v16);
  v18 = 0LL;
  v14 = 0;
  v15 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v10,
    v17,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Internal::AI::PlatformCapability::IPlatformCapabilityStatics>,
    (__int64)&v18);
  winrt::check_hresult(&v11, v10, (__int64)&v14);
  v3 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v18;
  v13 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v18;
  if ( v18 && (v19 = 0LL, (**v18)(v18, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v19), (v12 = v19) != 0) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v12);
    v16[2] = (__int64)&qword_18042D2A8;
    _InterlockedIncrement64(&qword_18042D2A8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::AI::PlatformCapability::PlatformCapability,winrt::Windows::Internal::AI::PlatformCapability::IPlatformCapabilityStatics>,
            (signed __int64)v18,
            0LL) )
    {
      v13 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_18042D2B0);
    }
    v4 = *a2;
    v20[0] = 0;
    v14 = 0;
    v15 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::AI::PlatformCapability::PlatformCapability,winrt::Windows::Internal::AI::PlatformCapability::IPlatformCapabilityStatics>
                                                             + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::AI::PlatformCapability::PlatformCapability,winrt::Windows::Internal::AI::PlatformCapability::IPlatformCapabilityStatics>,
           *v4,
           v20);
    winrt::check_hresult(&v10, v5, (__int64)&v14);
    _InterlockedDecrement64(&qword_18042D2A8);
  }
  else
  {
    v6 = *a2;
    v20[0] = 0;
    v14 = 0;
    v15 = 0LL;
    v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _BYTE *))(*v3)[6])(v3, *v6, v20);
    winrt::check_hresult(&v11, v7, (__int64)&v14);
  }
  v8 = v20[0];
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v13);
  return v8;
}
