/*
 * XREFs of ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 * Callers:
 *     ?_CleanupAnimation@CLoginTransition@@AEAAXXZ
 *     ?_EnsureStagingVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?_StageCloneRelative@CTransitionVisualController@@IEAAJPEAVCTopLevelWindow@@PEAVCContainerVisual@@_NPEAVCVisual@@22PEA_N@Z
 *     ?_ValidateDCompVisual@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 *     ?CreateBorderStructure@CWindowBorder@@AEAAJXZ
 *     ?EndTransition@CThumbnailVisual@@UEAAXXZ
 *     ?EnsureSecondaryWindowVisual@CThumbnailVisual@@QEAAJXZ
 *     ?ForceAtlasInitialize@CContactManager@@QEAAX_K@Z
 *     ?GetLivePreviewVisual@CTopLevelWindow@@SAJPEAVCWindowData@@PEAPEAV1@PEAPEAVCWindowIconic@@@Z
 *     ?Initialize@CAcrylicSheet@@EEAAJXZ
 *     ?InitializeVisualTreeClone@CVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?LoadIconW@CImmersiveWindowIconic@@AEAAJXZ
 *     ?OnIsInWindowMove@CTopLevelWindow@@QEAAX_NAEBUtagRECT@@@Z
 *     ?OnOffsetUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnWindowMove@CTransitionVisualController@@QEAAXPEAVCWindowData@@@Z
 *     ?OnWindowOffsetUpdated@CSecondaryWindowRepresentation@@QEAAXXZ
 *     ?PositionCoordinateSpaceVisual@CGlobalLightSet@@AEAAJXZ
 *     ?Scale2D@CThumbnailAnimatedVisual@@UEAAJPEBUTA_TRANSFORM_2D@@@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetBorderRect@CWindowBorder@@QEAAXAEBUtagRECT@@@Z
 *     ?StartAnimation@CLoginTransition@@QEAAJHPEAVCVisual@@0_K@Z
 *     ?StartSecondAnimation@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?StealStagedVisual@CAnimatedTransitionVisual@@QEAAJPEAVCContainerVisual@@@Z
 *     ?ToggleAutoParenting@CWindowList@@AEAAJPEAVCWindowData@@@Z
 *     ?Update@CDesktopThumbnailCVIVisual@@QEAAXAEBUtagRECT@@N@Z
 *     ?UpdateAngle@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXHH@Z
 *     ?UpdateCursorDecorations@CWindowList@@QEAAJAEBUtagPOINT@@@Z
 *     ?UpdateGeometry2DForClonedStagedVisual@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateIconPosition@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?UpdateLayout@CVisual@@UEAAJ_N@Z
 *     ?UpdateParentVisual@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 *     ?UpdateRectInternal@CAcrylicSheet@@AEAAJAEBUtagRECT@@@Z
 *     ?UpdateSettings@CFullScreenMagnifier@@AEAAJNNN@Z
 *     ?UpdateSourceRect@CThumbnailVisual@@QEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::SetOffset(struct tagPOINT *this, const struct tagPOINT *a2)
{
  if ( a2->x != this[8].x || a2->y != this[8].y )
  {
    this[8] = *a2;
    (*(void (__fastcall **)(struct tagPOINT *, __int64))(*(_QWORD *)this + 24LL))(this, 8LL);
  }
}
