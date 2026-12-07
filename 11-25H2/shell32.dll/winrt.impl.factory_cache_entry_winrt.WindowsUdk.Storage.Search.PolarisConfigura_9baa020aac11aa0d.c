/*
 * XREFs of ??$call@P6A?AW4PolarisStatus@Search@Storage@WindowsUdk@winrt@@AEBUIPolarisConfigurationStatics@2345@@Z@?$factory_cache_entry@UPolarisConfiguration@Search@Storage@WindowsUdk@winrt@@UIPolarisConfigurationStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AW4PolarisStatus@Search@Storage@WindowsUdk@2@AEBUIPolarisConfigurationStatics@4562@@Z@Z
 * Callers:
 *     ??$call_factory_cast@P6A?AW4PolarisStatus@Search@Storage@WindowsUdk@winrt@@AEBUIPolarisConfigurationStatics@2345@@ZUPolarisConfiguration@2345@U62345@V_lambda_1ad2a55ed438d8ada51841d07c3ba71d_@@@impl@winrt@@YA?A_P$$QEAV_lambda_1ad2a55ed438d8ada51841d07c3ba71d_@@@Z
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics>::call<enum winrt::WindowsUdk::Storage::Search::PolarisStatus (*)(winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics const &)>(
        __int64 a1,
        __int64 (__fastcall **a2)(__int64 *))
{
  unsigned int v3; // ebx
  signed int v5; // [rsp+20h] [rbp-39h] BYREF
  __int64 v6; // [rsp+28h] [rbp-31h] BYREF
  signed int v7; // [rsp+30h] [rbp-29h] BYREF
  _QWORD v8[3]; // [rsp+38h] [rbp-21h] BYREF
  unsigned int v9; // [rsp+50h] [rbp-9h] BYREF
  __int128 v10; // [rsp+58h] [rbp-1h]
  __int64 v11[4]; // [rsp+68h] [rbp+Fh] BYREF
  void (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // [rsp+88h] [rbp+2Fh] BYREF
  void (__fastcall ***v13)(_QWORD, __int64 *, __int64 *); // [rsp+90h] [rbp+37h] BYREF
  __int64 v14; // [rsp+98h] [rbp+3Fh] BYREF

  v8[0] = L"WindowsUdk.Storage.Search.PolarisConfiguration";
  v8[1] = 46LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v11, (__int64)v8);
  v13 = 0LL;
  v9 = 0;
  v10 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v5,
    v11,
    (__int64)&winrt::impl::guid_v<winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics>,
    (__int64)&v13);
  winrt::check_hresult(&v7, v5, &v9);
  v12 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v13;
  if ( v13 && (v14 = 0LL, (**v13)(v13, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v14), (v6 = v14) != 0) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v6);
    v8[2] = &qword_180762E08;
    _InterlockedIncrement64(&qword_180762E08);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics>,
            (signed __int64)v12,
            0LL) )
    {
      v12 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180762E10);
    }
    v3 = (*a2)(&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics>);
    _InterlockedDecrement64(&qword_180762E08);
  }
  else
  {
    v3 = (*a2)((__int64 *)&v12);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v12);
  return v3;
}
