/*
 * XREFs of ??0DisplayMonitorInfoSyncComponent@@QEAA@XZ
 * Callers:
 *     ?RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@PEAUIPrivilegedArrangementOperations@@@Z
 * Callees:
 *     ??$call@AEAV_lambda_109c50e3d2f97c8bf633984cc030f960_@@@?$factory_cache_entry@UDisplayMonitorInfoCollectionServer@Shell@UI@WindowsUdk@winrt@@UIDisplayMonitorInfoCollectionServerFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_109c50e3d2f97c8bf633984cc030f960_@@@Z
 *     ??0?$unordered_map@PEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@8@V?$allocator@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@8@@std@@QEAA@XZ
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ??R_lambda_109c50e3d2f97c8bf633984cc030f960_@@QEBA@AEBUIDisplayMonitorInfoCollectionServerFactory@Shell@UI@WindowsUdk@winrt@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BugFix_RailToastAlignment@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

// Hidden C++ exception states: #wind=4
DisplayMonitorInfoSyncComponent *__fastcall DisplayMonitorInfoSyncComponent::DisplayMonitorInfoSyncComponent(
        DisplayMonitorInfoSyncComponent *this)
{
  __int64 v2; // rcx
  __int128 v4; // [rsp+20h] [rbp-48h]
  _OWORD v5[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+50h] [rbp-18h]
  __m128i *v7; // [rsp+88h] [rbp+20h] BYREF
  __int64 v8; // [rsp+90h] [rbp+28h] BYREF
  __int64 *v9; // [rsp+98h] [rbp+30h]

  *(_QWORD *)this = 0LL;
  std::unordered_map<HMONITOR__ *,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>::unordered_map<HMONITOR__ *,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>((__int64)this + 8);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BugFix_RailToastAlignment>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BugFix_RailToastAlignment>::GetImpl'::`2'::impl);
  v5[1] = 0LL;
  v6 = 0LL;
  *(_QWORD *)&v4 = 0LL;
  DWORD2(v4) = 0;
  v5[0] = v4;
  v7 = (__m128i *)v5;
  v9 = &qword_1804D2048;
  _InterlockedIncrement64(&qword_1804D2048);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollectionServer,winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollectionServerFactory> )
  {
    _lambda_109c50e3d2f97c8bf633984cc030f960_::operator()(
      &v7,
      &v8,
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollectionServer,winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollectionServerFactory>);
    _InterlockedDecrement64(&qword_1804D2048);
  }
  else
  {
    _InterlockedDecrement64(&qword_1804D2048);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollectionServer,winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollectionServerFactory>::call<_lambda_109c50e3d2f97c8bf633984cc030f960_ &>(
      v2,
      &v8,
      &v7);
  }
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this, &v8);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v8);
  return this;
}
