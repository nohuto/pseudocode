/*
 * XREFs of ?GetDisplayMonitorInfoForMonitors@@YA?AV?$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@AEBV?$unordered_set@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@V?$allocator@PEAUHMONITOR__@@@3@@2@@Z @ 0x180201590
 * Callers:
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ @ 0x1802008A4 (-SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800DD610 (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     ?GetForCurrentView@?$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800DDD0C (-GetForCurrentView@-$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositio.c)
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z @ 0x180201750 (-check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z.c)
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18020179C (-Status@-$consume_Windows_Foundation_IAsyncInfo@U-$IAsyncOperation@UDisplayMonitorInfoCollection.c)
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@4@@impl@winrt@@QEBA@XZ @ 0x180201868 (-GetResults@-$consume_Windows_Foundation_IAsyncOperation@U-$IAsyncOperation@UDisplayMonitorInfoC.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@AEBUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@?$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@AEAAPEAUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@QEAU23456@AEBU23456@@Z @ 0x1804C5708 (--$_Emplace_reallocate@AEBUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@-$vector@UDisplayMonit.c)
 *     ??$_Reallocate@$0A@@?$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@AEAAXAEA_K@Z @ 0x1804C5A54 (--$_Reallocate@$0A@@-$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V-$allocator@UDispla.c)
 *     ??$call@P6A?AU?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@AEBUIDisplayMonitorInfoCollectionStatics@Shell@UI@WindowsUdk@4@@Z@?$factory_cache_entry@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@UIDisplayMonitorInfoCollectionStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AU?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@2@AEBUIDisplayMonitorInfoCollectionStatics@Shell@UI@WindowsUdk@2@@Z@Z @ 0x1804C6738 (--$call@P6A-AU-$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Founda.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@1@I@Z @ 0x1804C7654 (--$wait_for_completed@U-$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt.c)
 *     ?GetDisplayMonitorInfoForMonitor@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection@UIDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K@Z @ 0x1804CA998 (-GetDisplayMonitorInfoForMonitor@-$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection@UID.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall GetDisplayMonitorInfoForMonitors(_QWORD *a1, __int64 a2)
{
  unsigned int v4; // eax
  enum AsyncStatus v5; // edx
  __int64 *v6; // r15
  unsigned __int64 v7; // rax
  _QWORD *v8; // rdi
  _QWORD *v9; // rbx
  __int64 *v10; // rsi
  __int64 v12[3]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  __int64 (__fastcall *v15)(const struct winrt::Windows::System::IDispatcherQueueControllerStatics *); // [rsp+48h] [rbp-28h] BYREF
  __int128 v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 *v17; // [rsp+60h] [rbp-10h]

  v12[2] = (__int64)&qword_180762398;
  _InterlockedIncrement64(&qword_180762398);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection,winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollectionStatics> )
  {
    winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilitiesStatics<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::GetForCurrentView(
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection,winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollectionStatics>,
      v12);
    _InterlockedDecrement64(&qword_180762398);
  }
  else
  {
    _InterlockedDecrement64(&qword_180762398);
    v15 = _lambda_e9bebc7f8c018e57c97e4fe07c36625e_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection,winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollectionStatics>::call<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection> (*)(winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollectionStatics const &)>(
      a1,
      v12,
      &v15);
  }
  v4 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection>>::Status(v12);
  if ( !v4 )
    v4 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection>>(v12);
  winrt::impl::check_status_canceled((winrt::impl *)v4, v5);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection>,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection>::GetResults(
    v12,
    &v14);
  if ( v12[0] )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v12);
  v16 = 0LL;
  v6 = 0LL;
  v17 = 0LL;
  v7 = *(_QWORD *)(a2 + 16);
  v15 = (__int64 (__fastcall *)(const struct winrt::Windows::System::IDispatcherQueueControllerStatics *))v7;
  if ( v7 )
  {
    if ( v7 > 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector too long");
    std::vector<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo>::_Reallocate<0>(&v16, &v15);
    v6 = v17;
  }
  v8 = *(_QWORD **)(a2 + 8);
  v9 = (_QWORD *)*v8;
  v10 = (__int64 *)*((_QWORD *)&v16 + 1);
  while ( v9 != v8 )
  {
    winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>::GetDisplayMonitorInfoForMonitor(
      &v14,
      &v13,
      v9[2]);
    if ( v10 == v6 )
    {
      std::vector<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo>::_Emplace_reallocate<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo const &>(
        &v16,
        v10,
        &v13);
      v6 = v17;
      v10 = (__int64 *)*((_QWORD *)&v16 + 1);
    }
    else
    {
      *v10 = v13;
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(v10++);
      *((_QWORD *)&v16 + 1) = v10;
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v13);
    v9 = (_QWORD *)*v9;
  }
  *a1 = v16;
  a1[1] = v10;
  a1[2] = v6;
  if ( v14 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v14);
  return a1;
}
