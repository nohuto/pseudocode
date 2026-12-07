/*
 * XREFs of ?MoveSizeAttempted@TabletModeViewManager@@UEAAJPEAUIApplicationView@@W4MOVE_SIZE_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?IsViewFullScreen@TabletModeViewManager@@AEAA_NPEAUIApplicationView@@@Z
 *     ?ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUtagRECT@@PEAUtagPOINT@@2W4SHOW_WINDOW_ARRANGEMENT_VIEW_MODE@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAUITabletModeInputSource@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall TabletModeViewManager::MoveSizeAttempted(__int64 a1, struct IApplicationView *a2, unsigned int a3)
{
  TabletModeHelpers *v6; // rcx
  struct IApplicationView *v7; // rdx
  bool IsViewFullScreen; // al
  tagPOINT Point; // [rsp+78h] [rbp+20h] BYREF

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
    && TabletModeHelpers::IsTabletMode(v6)
    && TabletModePositionerHelpers::IsOperableView(
         (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a2,
         v7) )
  {
    if ( a3 == 2 )
    {
      goto LABEL_9;
    }
    if ( a3 == 3 || a3 == 4 )
    {
      Point = 0LL;
      GetPhysicalCursorPos(&Point);
      (*(void (__fastcall **)(__int64, struct IApplicationView *, _QWORD, tagPOINT))(*(_QWORD *)a1 + 72LL))(
        a1,
        a2,
        a3,
        Point);
      return 0LL;
    }
    if ( a3 == 5 || a3 - 6 <= 1 )
    {
LABEL_9:
      IsViewFullScreen = TabletModeViewManager::IsViewFullScreen((IUnknown **)(a1 - 88), a2);
      TabletModeViewManager::ShowWindowArrangementView(
        a1 - 88,
        (__int64)a2,
        0LL,
        0LL,
        0LL,
        0LL,
        IsViewFullScreen,
        1,
        0LL);
    }
  }
  return 0LL;
}
