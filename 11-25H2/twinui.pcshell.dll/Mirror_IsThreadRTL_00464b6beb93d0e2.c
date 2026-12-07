/*
 * XREFs of Mirror_IsThreadRTL
 * Callers:
 *     ?_GetLayoutRects@CSwitchItemElement@@IEAAXPEAUCRect@Geometry@@00@Z
 *     ?AddRegionToViewModel@SnapAssistState@@AEAAXPE$AAVSnapAssistViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@AEBUSnapAssistRegion@WindowSnapping@Shell@Internal@Windows@winrt@@@Z
 *     ?CreateTaskViewTimelineControl@TaskViewFrame@@AEAAXXZ
 *     ?GetOtherColumns@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@KAEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 *     ?GetOtherQuadrants@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 *     ?IImmersiveApplication_GetNormalDisplayNameWithSubtitle@@YAJPEAUIImmersiveApplication@@PEBGPEAPEAG@Z
 *     ?IImmersiveApplication_GetNormalDisplayNameWithTitleSafe@@YAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAPEAG@Z
 *     ?IsBottomGesture@TouchEdgeGestureProcessor@@AEBA_NAEBUPoint@Foundation@Windows@winrt@@@Z
 *     ?LayoutRow@GridRow@@QEAAXAEBUCRect@Geometry@@@Z
 *     ?MapToChildNavDir@ElementHelpers@@YAII@Z
 *     ?PositionXamlWindow@TouchEdgeGripperWindow@@AEAAXW4TouchEdgeGestureType@@UCRect@Geometry@@II@Z
 *     ?ReportTouchEdgePerformed_@TouchEdgeGestureTelemetry@@QEAAXIAEBU?$com_ptr@UIImmersiveMonitor@@@winrt@@@Z
 *     ?ReportTouchSwipePerformed_@TouchGestureTelemetry@@QEAAXIIMM_NU?$com_ptr@UIServiceProvider@@@winrt@@@Z
 *     ?RuntimeClassInitialize@CScrollViewerHost@@QEAAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@IPEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ
 *     ?Scroll@AccessibleElementBase@@UEAAJW4ScrollAmount@@0@Z
 *     ?SetConfig@CSwitchItemElementFactory@@UEAAJAEBUMultitaskingViewConfig@@@Z
 *     ?SetSite@CLauncherTipContextMenu@@UEAAJPEAUIUnknown@@@Z
 *     ?ShowContextMenu@SwitchItemThumbnailElement@@IEAAJAEBVContextMenuArgs@@@Z
 *     ?v_LayoutChildren@CScrollButtonContainer@@MEAAXXZ
 *     ?v_LayoutChildren@CVirtualDesktopBarElement@@MEAAXXZ
 *     ?v_LayoutChildren@CVirtualDesktopContainerElement@@MEAAXXZ
 *     ?v_NavigateFromChildIndex@CSwitchItemGrid@@MEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KIW4NavigationType@@@Z
 *     ?v_NavigateFromChildIndex@CVirtualDesktopBarElement@@MEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KIW4NavigationType@@@Z
 *     _anonymous_namespace_::TouchEdgeGestureTypeToEdgeLocation
 *     _lambda_3f3d9ba04ec2c8622cba6a99ff36500b_::operator()
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z
 *     GetThreadUILanguage_0
 */

__int64 Mirror_IsThreadRTL()
{
  LANGID ThreadUILanguage_0; // ax

  ThreadUILanguage_0 = GetThreadUILanguage_0();
  return IsBiDiLocale(ThreadUILanguage_0);
}
