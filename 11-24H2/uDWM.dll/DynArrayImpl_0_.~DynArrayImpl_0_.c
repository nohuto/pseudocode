/*
 * XREFs of ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 * Callers:
 *     ??1AtlasedRects@@QEAA@XZ
 *     ??1CAnimationClockCoordinator@@QEAA@XZ
 *     ??1CAnimationEngine@@AEAA@XZ
 *     ??1CAnimationResource@@IEAA@XZ
 *     ??1CAnimationScheduler@@QEAA@XZ
 *     ??1CAppArrangementBase@@UEAA@XZ
 *     ??1CapturedWindowRepresentation@@MEAA@XZ
 *     ??1CAtlasedRectsVisual@@MEAA@XZ
 *     ??1CBitmapSourceArray@@QEAA@XZ
 *     ??1CButton@@MEAA@XZ
 *     ??1CContactManager@@QEAA@XZ
 *     ??1CContactStationaryVisual@@MEAA@XZ
 *     ??1CDCompVirtualDesktopThumbnailData@@UEAA@XZ
 *     ??1CDesktopManager@@EEAA@XZ
 *     ??1CDesktopThumbnail@@MEAA@XZ
 *     ??1CDesktopThumbnailBase@@MEAA@XZ
 *     ??1CDWMDisplaySet@@QEAA@XZ
 *     ??1CDWMDXGIAdapter@@EEAA@XZ
 *     ??1CDWMDXGIEnumeration@@MEAA@XZ
 *     ??1CIconicBitmapRegistry@@UEAA@XZ
 *     ??1CImmersiveIconicBitmapRegistry@@UEAA@XZ
 *     ??1CImmersiveIconicResource@CImmersiveIconicBitmapRegistry@@QEAA@XZ
 *     ??1CImmersiveState@@EEAA@XZ
 *     ??1CIndirectTouchVisual@@MEAA@XZ
 *     ??1CLivePreview@@MEAA@XZ
 *     ??1CPenPressHoldVisual@@MEAA@XZ
 *     ??1CRenderDataVisual@@MEAA@XZ
 *     ??1CSecondaryWindowRepresentation@@MEAA@XZ
 *     ??1CStoryboard@@UEAA@XZ
 *     ??1CTouchDragVisual@@MEAA@XZ
 *     ??1CTransitionVisualController@@QEAA@XZ
 *     ??1CVirtualDesktopSwitch@@UEAA@XZ
 *     ??1CWindowData@@QEAA@XZ
 *     ??1CWindowIconic@@MEAA@XZ
 *     ??1CWindowList@@UEAA@XZ
 *     ??1CWindowPropertyTracker@@QEAA@XZ
 *     ??1DPIImages@WindowFrame@CTopLevelWindow@@QEAA@XZ
 *     ??1Mesh2D@@QEAA@XZ
 *     ??1VisualCollection@@QEAA@XZ
 *     ??1WindowFrame@CTopLevelWindow@@UEAA@XZ
 *     ??_GCPropertyChangeRecord@CWindowPropertyTracker@@QEAAPEAXI@Z
 *     ?_AddProjectionBorderForAllDisplays@CCaptureManager@@AEAAJPEAUCAPTURE_DISPLAY_MAP_ENTRY@1@@Z
 *     ?_AnimateOpaqueVisuals@CLivePreview@@AEAAJXZ
 *     ?_CollectWindows@CLivePreview@@AEAAJXZ
 *     ?_StartAnimateOpaqueVisuals@CLivePreview@@AEAAJAEBV?$DynArray@PEAVCWindowData@@$0A@@@_N@Z
 *     ?CalculateRotationAngles@CDWMDisplaySet@@SAJPEBV1@0PEAH1@Z
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     ?FireTimeEvents@CDesktopManager@@AEAAJPEA_N@Z
 *     ?GetDisplayDPIScale@CDesktopManager@@QEAAJPEAUHMONITOR__@@PEAM@Z
 *     ?GetDisplaySDRWhiteLevel@CDesktopManager@@QEAAJPEAUHMONITOR__@@PEAM@Z
 *     ?IsEquivalentRotated@CDWMDisplaySet@@QEBA_NPEBV1@@Z
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 *     ?ReleaseDCompResources@CDesktopManager@@AEAAXXZ
 *     ?ReleaseMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJAEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAUIAnimationListener@@HHPEAI@Z
 *     ?ScheduleStartAnimation@CStoryboard@@QEAAJXZ
 *     ?StartAnimation@AnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@QEAAXHH@Z
 *     ?StartAnimation@CAccentTransition@@QEAAJPEBUACCENT_POLICY@@PEAVCAccent@@@Z
 *     ?StartAnimation@CLoginTransition@@QEAAJHPEAVCVisual@@0_K@Z
 *     ?StartFirstAnimation@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?StartSecondAnimation@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?TriangulatePathGeometry@CTouchDragVisualHelper@@SAJMPEBV?$DynArray@UTOUCH_DRAG_POINT@@$0A@@@PEBUtagRECT@@PEAV?$DynArray@UD2D_POINT_3F@@$0A@@@PEAV?$DynArray@UD2D_POINT_2F@@$0A@@@PEAV?$DynArray@I$0A@@@@Z
 *     ?UpdateMonitorMagnification@CDesktopManager@@QEAAJPEAUHMONITOR__@@MMM@Z
 *     ?UpdateSDRToHDRBoost@CDesktopManager@@QEAAJPEAUHMONITOR__@@M@Z
 *     ?UpdateVisual@CTouchDragVisual@@AEAAJXZ
 *     ?Validate@CAtlasedImage@@QEAAJXZ
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 *     _dynamic_atexit_destructor_for__CTopLevelWindow::s_rgpwfWindowFrames__
 *     _dynamic_atexit_destructor_for__CWindowIconic::s_rgpBitmapPendingImages__
 * Callees:
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 */

void __fastcall DynArrayImpl<0>::~DynArrayImpl<0>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 != a1[1] )
  {
    DefaultHeap::Free(v2);
    *a1 = 0LL;
  }
}
