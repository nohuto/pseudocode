/*
 * XREFs of ??0TouchEdgeGripperWindow@@QEAA@W4TouchEdgeGestureType@@PEAUIImmersiveMonitor@@_NAEBV?$function@$$A6AXIAEBUPoint@Foundation@Windows@winrt@@@Z@std@@@Z
 * Callers:
 *     winrt::impl::create_and_initialize_TouchEdgeGripperWindow_enum_TouchEdgeGestureType_&_IImmersiveMonitor___bool_&__lambda_c23e8e667a3c4ca3ee30dd3b90606dcd___
 * Callees:
 *     ??$ActivateInstance@UAccessibilitySettings@ViewManagement@UI@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUAccessibilitySettings@ViewManagement@UI@23@XZ
 *     ??$call@P6A?AUAccessibilitySettings@ViewManagement@UI@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@Z@?$factory_cache_entry@UAccessibilitySettings@ViewManagement@UI@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?A_P$$QEAP6A?AUAccessibilitySettings@ViewManagement@UI@Windows@2@AEBUIActivationFactory@Foundation@62@@Z@Z
 *     ??0?$function@$$A6AJPEBG@Z@std@@QEAA@AEBV01@@Z
 *     ??0?$producers_base@VTouchEdgeGripperHost@@V?$tuple@UIInspectable@Foundation@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 *     ??0XamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@IAEBURect@Foundation@45@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?CreateXamlContent@TouchEdgeGripperWindow@@AEAAXW4TouchEdgeGestureType@@@Z
 *     ?GetMonitorDisplayInfo@TouchEdgeGripperWindow@@AEAAJPEAUIImmersiveMonitor@@PEAUCRect@Geometry@@PEAI2@Z
 *     ?IsCloaked@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow@UIXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?PositionXamlWindow@TouchEdgeGripperWindow@@AEAAXW4TouchEdgeGestureType@@UCRect@Geometry@@II@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?TintOpacity@?$consume_Windows_UI_Xaml_Media_IAcrylicBrush@UIAcrylicBrush@Media@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@N@Z
 *     ?XamlWindowCreated@TouchEdgeGestureTelemetry@@SAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall TouchEdgeGripperWindow::TouchEdgeGripperWindow(
        __int64 a1,
        int a2,
        struct IImmersiveMonitor *a3,
        char a4,
        __int64 a5)
{
  __int64 v9; // r8
  __int64 (__fastcall ***v10)(__int64, __int64 *, __int64 *); // rcx
  struct IUnknown *v11; // rdx
  __int64 v12; // r9
  TouchEdgeGripperWindow *v13; // rcx
  __int64 v14; // r9
  struct IUnknown *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned int v21; // [rsp+30h] [rbp-41h] BYREF
  unsigned int v22; // [rsp+34h] [rbp-3Dh] BYREF
  void (__fastcall *v23[3])(__int64, __int64 *); // [rsp+38h] [rbp-39h] BYREF
  __int128 v24; // [rsp+50h] [rbp-21h] BYREF
  __int64 *v25; // [rsp+60h] [rbp-11h]
  __int64 v26; // [rsp+68h] [rbp-9h]
  __int128 v27; // [rsp+70h] [rbp-1h] BYREF

  v26 = a1;
  winrt::impl::producers_base<TouchEdgeGripperHost,std::tuple<winrt::Windows::Foundation::IInspectable>>::producers_base<TouchEdgeGripperHost,std::tuple<winrt::Windows::Foundation::IInspectable>>((_QWORD *)(a1 + 16));
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)(a1 + 8) = 1LL;
  *(_QWORD *)a1 = &TouchEdgeGripperWindow::`vftable';
  std::function<long (unsigned short const *)>::function<long (unsigned short const *)>(a1 + 24, v9);
  *(_BYTE *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  v11 = (struct IUnknown *)(a1 + 128);
  v25 = &qword_180948268;
  _InterlockedIncrement64(&qword_180948268);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::ViewManagement::AccessibilitySettings,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::UI::ViewManagement::AccessibilitySettings>(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::ViewManagement::AccessibilitySettings,winrt::Windows::Foundation::IActivationFactory>,
      v11);
    _InterlockedDecrement64(&qword_180948268);
  }
  else
  {
    _InterlockedDecrement64(&qword_180948268);
    v23[0] = (void (__fastcall *)(__int64, __int64 *))_lambda_90a9149a8a4e88288c64e9163af60b52_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::UI::ViewManagement::AccessibilitySettings,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::UI::ViewManagement::AccessibilitySettings (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      v10,
      (__int64)v11,
      v23);
  }
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_BYTE *)(a1 + 160) = a4;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    0,
    v12);
  v27 = 0LL;
  v21 = 0;
  v22 = 0;
  if ( (int)TouchEdgeGripperWindow::GetMonitorDisplayInfo(v13, a3, (struct Geometry::CRect *)&v27, &v21, &v22) >= 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
      1u,
      0,
      v14);
    *(_OWORD *)v23 = 0LL;
    v15 = (struct IUnknown *)winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow::XamlExplorerHostWindow(
                               (winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow *)&v24,
                               7,
                               (const struct winrt::Windows::Foundation::Rect *)v23);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)(a1 + 96), v15);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
    winrt::impl::consume_Windows_UI_Xaml_Media_IAcrylicBrush<winrt::Windows::UI::Xaml::Media::IAcrylicBrush>::TintOpacity(
      (__int64 *)(a1 + 96),
      0LL);
    LOBYTE(v16) = 1;
    winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindow>::IsCloaked(
      (__int64 *)(a1 + 96),
      v16);
    TouchEdgeGestureTelemetry::XamlWindowCreated(v17);
    TouchEdgeGripperWindow::CreateXamlContent((__int64 *)a1, a2, v18, v19);
    v24 = v27;
    TouchEdgeGripperWindow::PositionXamlWindow(a1, a2, (int *)&v24, v21, v22);
  }
  return a1;
}
