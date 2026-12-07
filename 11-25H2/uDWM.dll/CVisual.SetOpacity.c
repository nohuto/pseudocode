/*
 * XREFs of ?SetOpacity@CVisual@@UEAAXN@Z
 * Callers:
 *     ??1CPenPressHoldVisual@@MEAA@XZ
 *     ?CopyVisual@CAnimatedTransitionVisual@@QEAAJPEAV1@@Z
 *     ?EndTransition@CThumbnailVisual@@UEAAXXZ
 *     ?EnsureSecondaryWindowRepresentation@CTopLevelWindow3D@@QEAAJ_N@Z
 *     ?Hide@CAcrylicSheet@@QEAAXXZ
 *     ?Initialize@CTouchPressHoldVisual@@MEAAJXZ
 *     ?InitializeVisualTreeClone@CVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?OnAlphaChange@CLivePreview@@QEAAXPEBVCWindowData@@E@Z
 *     ?OnAlphaUpdated@CAcrylicSheet@@AEAAXM@Z
 *     ?OnSourceConstantAlphaUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?SetOpacity@CSpriteVisual@@UEAAXN@Z
 *     ?Start@CContactStationaryVisual@@QEAAJW4STATIONARY_ANIMATION_TYPE@1@PEBUtagPOINT@@PEBUtagRECT@@_N@Z
 *     ?Start@CFlickVisual@@QEAAJPEBUtagPOINT@@W4FLICK_TYPE@@I@Z
 *     ?Start@CPenBarrelKeyVisual@@QEAAJPEBUtagPOINT@@KI@Z
 *     ?Start@CPenPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?Start@CPressTapVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@0@Z
 *     ?StartDown@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StartHold@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StartShowAnimation@UserResizeVisual@implementation@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?Stop@CContactStationaryVisual@@UEAAXXZ
 *     ?Stop@CDirectTouchVisual@@UEAAXXZ
 *     ?Stop@CFlickVisual@@UEAAXXZ
 *     ?Stop@CIndirectTouchVisual@@UEAAXXZ
 *     ?Stop@CPenBarrelKeyVisual@@UEAAXXZ
 *     ?Stop@CPenPressHoldVisual@@UEAAXXZ
 *     ?Stop@CPressTapVisual@@UEAAXXZ
 *     ?Stop@CTouchDragVisual@@UEAAXXZ
 *     ?Stop@CTouchPressHoldVisual@@UEAAXXZ
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 *     ?Unload@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?Update@CDesktopThumbnailCVIVisual@@QEAAXAEBUtagRECT@@N@Z
 *     ?UpdateAnimatedResources@CTopLevelWindow3D@@AEAAJXZ
 *     ?UpdateGeometry2DAndOpacity@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateOpacityAndLocation@CTouchPressHoldVisual@@IEAAJXZ
 *     ?UpdateOpacityAndSource@CIndirectTouchVisual@@IEAAXXZ
 *     ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 *     ?UpdateShowContact@CDirectTouchVisual@@QEAAJW4DWM_SHOWCONTACT@@@Z
 *     ?UpdateShowContact@CTouchDragVisual@@QEAAXW4DWM_SHOWCONTACT@@@Z
 *     ?UpdateTransition@CContactStationaryVisual@@MEAAJXZ
 *     ?UpdateTransition@CDirectTouchVisual@@MEAAJXZ
 *     ?UpdateVisualOpacity@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?ValidateVisual@CLivePreview@@UEAAJXZ
 * Callees:
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::SetOpacity(CVisual *this, double a2)
{
  float v2; // xmm0_4
  double v3; // rax
  void (__fastcall *v4)(CVisual *); // rax

  v2 = a2;
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)*((double *)this + 15) - v2) & _xmm) > 0.0000011920929 )
  {
    v3 = *(double *)this;
    *((double *)this + 15) = a2;
    v4 = *(void (__fastcall **)(CVisual *))(*(_QWORD *)&v3 + 24LL);
    if ( v4 == CVisual::PropagateDirtyChildren )
    {
      CVisual::PropagateDirtyChildren(this);
    }
    else
    {
      ((void (__fastcall *)(CVisual *, __int64))v4)(this, 32LL);
    }
  }
}
