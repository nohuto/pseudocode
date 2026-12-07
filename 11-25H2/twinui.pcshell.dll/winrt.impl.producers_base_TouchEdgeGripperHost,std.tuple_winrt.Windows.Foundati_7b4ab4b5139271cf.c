/*
 * XREFs of ??0?$producers_base@VTouchEdgeGripperHost@@V?$tuple@UIInspectable@Foundation@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??0?$implements@USnapMigrationHandler@@UIInspectable@Foundation@Windows@winrt@@@winrt@@QEAA@XZ
 *     ??0MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??0SnapAnimationTag@implementation@WindowSnapping@Shell@Internal@Windows@winrt@@QEAA@_KAEBURect@Foundation@56@PEAUIPrivilegedPresentationOperations@@@Z
 *     ??0SnapFlyoutHost@@QEAA@PEAUIPrivilegedArrangementOperations@@@Z
 *     ??0TouchEdgeGripperHost@@QEAA@AEBV?$function@$$A6AXIAEBUPoint@Foundation@Windows@winrt@@@Z@std@@AEBV?$function@$$A6AXXZ@2@@Z
 *     ??0TouchEdgeGripperWindow@@QEAA@W4TouchEdgeGestureType@@PEAUIImmersiveMonitor@@_NAEBV?$function@$$A6AXIAEBUPoint@Foundation@Windows@winrt@@@Z@std@@@Z
 *     ??0WindowDragInputProvider@@QEAA@PEAUIPrivilegedArrangementOperations@@@Z
 * Callees:
 *     ??0?$producer_convert@USnapMigrationHandler@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 */

__int64 __fastcall winrt::impl::producers_base<TouchEdgeGripperHost,std::tuple<winrt::Windows::Foundation::IInspectable>>::producers_base<TouchEdgeGripperHost,std::tuple<winrt::Windows::Foundation::IInspectable>>(
        _QWORD *a1)
{
  __int64 v1; // rcx

  winrt::impl::producer_convert<SnapMigrationHandler,winrt::Windows::Foundation::IInspectable,void>::producer_convert<SnapMigrationHandler,winrt::Windows::Foundation::IInspectable,void>(a1);
  return v1;
}
