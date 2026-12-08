/*
 * XREFs of ?GetDisplayMonitorInfoForMonitors@@YA?AV?$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@AEBV?$unordered_set@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@V?$allocator@PEAUHMONITOR__@@@3@@2@@Z
 * Callers:
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ
 * Callees:
 *     ??$_Emplace_reallocate@AEBUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@?$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@AEAAPEAUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@QEAU23456@AEBU23456@@Z
 *     ??$_Reallocate@$0A@@?$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@AEAAXAEA_K@Z
 *     ??$call@P6A?AU?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@AEBUIDisplayMonitorInfoCollectionStatics@Shell@UI@WindowsUdk@4@@Z@?$factory_cache_entry@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@UIDisplayMonitorInfoCollectionStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AU?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@2@AEBUIDisplayMonitorInfoCollectionStatics@Shell@UI@WindowsUdk@2@@Z@Z
 *     ??$wait_for_completed@U?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@1@I@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z
 *     ?GetDisplayMonitorInfoForMonitor@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection@UIDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?GetForCurrentView@?$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@4@@impl@winrt@@QEBA@XZ
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall GetDisplayMonitorInfoForMonitors(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  unsigned int v6; // eax
  enum AsyncStatus v7; // edx
  __int64 *v8; // r15
  void (__fastcall *v9)(__int64, __int64 *); // rax
  _QWORD *v10; // rdi
  _QWORD *v11; // rbx
  __int64 *v12; // rsi
  __int64 (__fastcall ***v14[3])(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-50h] BYREF
  __int64 v15; // [rsp+38h] [rbp-38h] BYREF
  __int64 *v16; // [rsp+40h] [rbp-30h] BYREF
  const struct winrt::Windows::System::IDispatcherQueueControllerStatics *(__fastcall *v17)(const struct winrt::Windows::System::IDispatcherQueueControllerStatics *, __int64 *); // [rsp+48h] [rbp-28h] BYREF
  __int128 v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 *v19; // [rsp+60h] [rbp-10h]

  v14[2] = (__int64 (__fastcall ***)(_QWORD, __int64 *, __int64 *))&qword_180762398;
  _InterlockedIncrement64(&qword_180762398);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection,winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollectionStatics> )
  {
    winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilitiesStatics<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::GetForCurrentView(
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection,winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollectionStatics>,
      v14);
    _InterlockedDecrement64(&qword_180762398);
  }
  else
  {
    _InterlockedDecrement64(&qword_180762398);
    v17 = _lambda_e9bebc7f8c018e57c97e4fe07c36625e_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection,winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollectionStatics>::call<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection> (*)(winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollectionStatics const &)>(
      (__int64)a1,
      (__int64)v14,
      (void (__fastcall **)(__int64, __int64 *))&v17);
  }
  v6 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection>>::Status(
         v14,
         v4,
         v5);
  if ( !v6 )
  {
    v6 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection>>((__int64 *)v14);
  }
  winrt::impl::check_status_canceled((winrt::impl *)v6, v7);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection>,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection>::GetResults(
    (__int64 *)v14,
    (winrt *)&v16);
  if ( v14[0] )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)v14);
  }
  v18 = 0LL;
  v8 = 0LL;
  v19 = 0LL;
  v9 = *(void (__fastcall **)(__int64, __int64 *))(a2 + 16);
  v17 = (const struct winrt::Windows::System::IDispatcherQueueControllerStatics *(__fastcall *)(const struct winrt::Windows::System::IDispatcherQueueControllerStatics *, __int64 *))v9;
  if ( v9 )
  {
    if ( (unsigned __int64)v9 > 0x1FFFFFFFFFFFFFFFLL )
    {
      std::_Xlength_error((__int64)"vector too long");
    }
    std::vector<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo>::_Reallocate<0>(
      (__int64 **)&v18,
      (unsigned __int64 *)&v17);
    v8 = v19;
  }
  v10 = *(_QWORD **)(a2 + 8);
  v11 = (_QWORD *)*v10;
  v12 = (__int64 *)*((_QWORD *)&v18 + 1);
  while ( v11 != v10 )
  {
    winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>::GetDisplayMonitorInfoForMonitor(
      &v16,
      &v15,
      v11[2]);
    if ( v12 == v8 )
    {
      std::vector<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo>::_Emplace_reallocate<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo const &>(
        (__int64 **)&v18,
        v12,
        &v15);
      v8 = v19;
      v12 = (__int64 *)*((_QWORD *)&v18 + 1);
    }
    else
    {
      *v12 = v15;
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(v12++);
      *((_QWORD *)&v18 + 1) = v12;
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v15);
    v11 = (_QWORD *)*v11;
  }
  *a1 = v18;
  a1[1] = v12;
  a1[2] = v8;
  if ( v16 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v16);
  }
  return a1;
}
