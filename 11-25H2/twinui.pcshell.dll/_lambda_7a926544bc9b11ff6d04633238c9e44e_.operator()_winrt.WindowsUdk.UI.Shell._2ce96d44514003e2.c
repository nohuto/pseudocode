/*
 * XREFs of _lambda_7a926544bc9b11ff6d04633238c9e44e_::operator()_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection_const_&_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoChangedEventArgs_const_&_
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoChangedEventArgs___lambda_7a926544bc9b11ff6d04633238c9e44e___::Invoke
 * Callees:
 *     ??0Point@Foundation@Windows@@QEAA@MM@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63673472@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?DisplayMonitorInfoUpdate_@XamlSwitcherTelemetry@@QEAAXMMN@Z
 *     ?DynamicSafeWorkArea@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo@UIDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?get@?$static_lazy@VXamlSwitcherTelemetry@@@details@wil@@QEAAPEAVXamlSwitcherTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@XamlSwitcherTelemetry@@SA_NE_K@Z
 *     ?MonitorId@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo@UIDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?OnDisplayMonitorInfoChanged@__ITaskViewTimelinePublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAXN@Z
 *     ?ScreenPointToImmersiveMonitorClient@@YA?AVPoint@Foundation@Windows@@PEAUIImmersiveMonitor@@V123@@Z
 *     ?StaticSafeWorkArea@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo@UIDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?WindowPosition@?$consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult@UIWindowDragHitTestResult@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_7a926544bc9b11ff6d04633238c9e44e_::operator()_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection_const___winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoChangedEventArgs_const___(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  int v4; // eax
  __int64 v5; // rax
  float *v6; // rbx
  float v7; // xmm6_4
  float *v8; // rbx
  float *v9; // rax
  Windows::Foundation::Point *v10; // rax
  float *v11; // rbx
  float *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  XamlSwitcherTelemetry *v16; // rcx
  __int128 v17; // [rsp+20h] [rbp-50h] BYREF
  __int128 v18; // [rsp+30h] [rbp-40h] BYREF
  __int128 v19; // [rsp+40h] [rbp-30h] BYREF
  __int128 v20; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v22; // [rsp+90h] [rbp+20h] BYREF
  __int64 v23; // [rsp+98h] [rbp+28h] BYREF
  float v24; // [rsp+A8h] [rbp+38h] BYREF

  v23 = a2;
  if ( *(_QWORD *)a1 )
  {
    winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
      a3,
      &v23);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63673472>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63673472>::GetImpl'::`2'::impl) )
    {
      v22 = 0LL;
      v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 8) + 40LL))(*(_QWORD *)(a1 + 8), &v22);
      if ( v4 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          604LL,
          (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewframe.cpp",
          (const char *)(unsigned int)v4);
LABEL_9:
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
        return;
      }
      v5 = winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfo>::MonitorId(&v23);
      if ( v5 != v22 )
      {
        goto LABEL_9;
      }
    }
    v6 = (float *)winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult<winrt::WindowsUdk::UI::Shell::IWindowDragHitTestResult>::WindowPosition(
                    &v23,
                    &v17);
    v7 = *((float *)winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult<winrt::WindowsUdk::UI::Shell::IWindowDragHitTestResult>::WindowPosition(
                      &v23,
                      &v18)
         + 1)
       + v6[3];
    v8 = (float *)winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfo>::StaticSafeWorkArea(
                    &v23,
                    &v19);
    v9 = (float *)winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfo>::StaticSafeWorkArea(
                    &v23,
                    &v20);
    v10 = Windows::Foundation::Point::Point(
            (Windows::Foundation::Point *)&v22,
            0.0,
            (float)(v7 - (float)(v9[1] + v8[3])) - *(double *)(a1 + 16));
    ScreenPointToImmersiveMonitorClient(
      &v24,
      *(__int64 **)(a1 + 8),
      _mm_unpacklo_ps((__m128)*(unsigned int *)v10, (__m128)*((unsigned int *)v10 + 1)).m128_i64[0]);
    v11 = (float *)winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfo>::DynamicSafeWorkArea(
                     &v23,
                     &v20);
    v12 = (float *)winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult<winrt::WindowsUdk::UI::Shell::IWindowDragHitTestResult>::WindowPosition(
                     &v23,
                     &v19);
    if ( XamlSwitcherTelemetry::IsEnabled(v13) )
    {
      wil::details::static_lazy<XamlSwitcherTelemetry>::get(
        v15,
        (void (__cdecl *)())_lambda_2520381e1860fe6008a618d103f3de1f_::_lambda_invoker_cdecl_);
      XamlSwitcherTelemetry::DisplayMonitorInfoUpdate_(v16, v12[3], v11[3], *(double *)(a1 + 16));
    }
    WindowsInternal::ComposableShell::Experiences::Switcher::__ITaskViewTimelinePublicNonVirtuals::OnDisplayMonitorInfoChanged(
      *(_QWORD *)a1,
      v14);
    goto LABEL_9;
  }
}
