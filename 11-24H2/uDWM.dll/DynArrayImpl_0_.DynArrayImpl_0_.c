/*
 * XREFs of ??0?$DynArrayImpl@$0A@@@IEAA@PEAXIII@Z
 * Callers:
 *     ??0CAnimationClockCoordinator@@QEAA@XZ
 *     ??0CAnimationEngine@@AEAA@XZ
 *     ??0CAnimationResource@@IEAA@XZ
 *     ??0CAnimationScheduler@@QEAA@XZ
 *     ??0CAtlasedRectsVisual@@IEAA@XZ
 *     ??0CBitmapSourceArray@@QEAA@XZ
 *     ??0CContactManager@@QEAA@XZ
 *     ??0CDesktopManager@@AEAA@XZ
 *     ??0CDesktopThumbnailBase@@IEAA@XZ
 *     ??0CDWMDisplaySet@@QEAA@XZ
 *     ??0CDWMDXGIAdapter@@AEAA@IPEAUIDXGIAdapter@@@Z
 *     ??0CDWMDXGIEnumeration@@AEAA@XZ
 *     ??0CIconicBitmapRegistry@@QEAA@XZ
 *     ??0CImmersiveIconicBitmapRegistry@@QEAA@XZ
 *     ??0CImmersiveState@@AEAA@XZ
 *     ??0CLivePreview@@IEAA@XZ
 *     ??0CRenderDataVisual@@IEAA@XZ
 *     ??0CTransitionVisualController@@QEAA@XZ
 *     ??0CWindowList@@QEAA@XZ
 *     ??0Mesh2D@@QEAA@PEBUtagRECT@@@Z
 *     ??0VisualCollection@@QEAA@XZ
 *     ?_AnimateOpaqueVisuals@CLivePreview@@AEAAJXZ
 *     ?_CollectWindows@CLivePreview@@AEAAJXZ
 *     ?_EnsureRecordExists@CWindowPropertyTracker@@AEAAJPEBVCStoryboard@@PEBVCWindowData@@PEAH@Z
 *     ?_StartAnimateOpaqueVisuals@CLivePreview@@AEAAJAEBV?$DynArray@PEAVCWindowData@@$0A@@@_N@Z
 *     ?Create@CapturedWindowRepresentation@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 *     ?Create@CDesktopThumbnail@@KAJPEAPEAV1@@Z
 *     ?Create@CStoryboardFactory@@SAJHPEAVCStoryboard@@PEAPEAV2@@Z
 *     ?FireTimeEvents@CDesktopManager@@AEAAJPEA_N@Z
 *     ?Initialize@CDesktopManager@@AEAAJPEAUIUnknown@@@Z
 *     ?IsEquivalentRotated@CDWMDisplaySet@@QEBA_NPEBV1@@Z
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 *     ?ReleaseMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     ?ScheduleStartAnimation@CStoryboard@@QEAAJXZ
 *     ?StartAnimation@AnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@QEAAXHH@Z
 *     ?StartAnimation@CLoginTransition@@QEAAJHPEAVCVisual@@0_K@Z
 *     ?TriangulatePathGeometry@CTouchDragVisualHelper@@SAJMPEBV?$DynArray@UTOUCH_DRAG_POINT@@$0A@@@PEBUtagRECT@@PEAV?$DynArray@UD2D_POINT_3F@@$0A@@@PEAV?$DynArray@UD2D_POINT_2F@@$0A@@@PEAV?$DynArray@I$0A@@@@Z
 *     ?UpdateVisual@CTouchDragVisual@@AEAAJXZ
 *     ?Validate@CAtlasedImage@@QEAAJXZ
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 *     _dynamic_initializer_for__CTopLevelWindow::s_rgpwfWindowFrames__
 *     _dynamic_initializer_for__CWindowIconic::s_rgpBitmapPendingImages__
 * Callees:
 *     <none>
 */

__int64 __fastcall DynArrayImpl<0>::DynArrayImpl<0>(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax

  *(_QWORD *)a1 = a2;
  result = a1;
  *(_QWORD *)(a1 + 8) = a2;
  *(_DWORD *)(a1 + 16) = a3;
  *(_DWORD *)(a1 + 20) = a3;
  *(_DWORD *)(a1 + 24) = 0;
  return result;
}
