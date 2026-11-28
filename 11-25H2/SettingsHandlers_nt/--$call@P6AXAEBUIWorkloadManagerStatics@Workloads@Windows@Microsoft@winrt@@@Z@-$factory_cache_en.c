/*
 * XREFs of ??$call@P6AXAEBUIWorkloadManagerStatics@Workloads@Windows@Microsoft@winrt@@@Z@?$factory_cache_entry@UWorkloadManager@Workloads@Windows@Microsoft@winrt@@UIWorkloadManagerStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6AXAEBUIWorkloadManagerStatics@Workloads@Windows@Microsoft@2@@Z@Z @ 0x180126FD8
 * Callers:
 *     ??$call_factory_cast@P6AXAEBUIWorkloadManagerStatics@Workloads@Windows@Microsoft@winrt@@@ZUWorkloadManager@2345@U12345@V_lambda_9c7b9a15a6c0fa0ef4a186a43afb0906_@@@impl@winrt@@YA?A_P$$QEAV_lambda_9c7b9a15a6c0fa0ef4a186a43afb0906_@@@Z @ 0x1801272F4 (--$call_factory_cast@P6AXAEBUIWorkloadManagerStatics@Workloads@Windows@Microsoft@winrt@@@ZUWorkl.c)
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
void __fastcall winrt::impl::factory_cache_entry<winrt::Microsoft::Windows::Workloads::WorkloadManager,winrt::Microsoft::Windows::Workloads::IWorkloadManagerStatics>::call<void (*)(winrt::Microsoft::Windows::Workloads::IWorkloadManagerStatics const &)>(
        __int64 a1,
        void (__fastcall **a2)(__int64 *))
{
  int v3; // [rsp+20h] [rbp-39h] BYREF
  __int64 v4; // [rsp+28h] [rbp-31h] BYREF
  int v5; // [rsp+30h] [rbp-29h] BYREF
  __int64 v6[3]; // [rsp+38h] [rbp-21h] BYREF
  int v7; // [rsp+50h] [rbp-9h] BYREF
  __int128 v8; // [rsp+58h] [rbp-1h]
  _QWORD v9[4]; // [rsp+68h] [rbp+Fh] BYREF
  void (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // [rsp+88h] [rbp+2Fh] BYREF
  void (__fastcall ***v11)(_QWORD, __int64 *, __int64 *); // [rsp+90h] [rbp+37h] BYREF
  __int64 v12; // [rsp+98h] [rbp+3Fh] BYREF

  v6[0] = (__int64)L"Microsoft.Windows.Workloads.WorkloadManager";
  v6[1] = 43LL;
  winrt::param::hstring::hstring((__int64)v9, v6);
  v11 = 0LL;
  v7 = 0;
  v8 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v3,
    v9,
    (__int64)&winrt::impl::guid_v<winrt::Microsoft::Windows::Workloads::IWorkloadManagerStatics>,
    (__int64)&v11);
  winrt::check_hresult(&v5, v3, (__int64)&v7);
  v10 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v11;
  if ( v11 && (v12 = 0LL, (**v11)(v11, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v12), (v4 = v12) != 0) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v4);
    v6[2] = (__int64)&qword_18042D2E8;
    _InterlockedIncrement64(&qword_18042D2E8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Microsoft::Windows::Workloads::WorkloadManager,winrt::Microsoft::Windows::Workloads::IWorkloadManagerStatics>,
            (signed __int64)v10,
            0LL) )
    {
      v10 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_18042D2F0);
    }
    (*a2)(&winrt::impl::factory_cache_entry_v<winrt::Microsoft::Windows::Workloads::WorkloadManager,winrt::Microsoft::Windows::Workloads::IWorkloadManagerStatics>);
    _InterlockedDecrement64(&qword_18042D2E8);
  }
  else
  {
    (*a2)((__int64 *)&v10);
  }
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v10);
}
