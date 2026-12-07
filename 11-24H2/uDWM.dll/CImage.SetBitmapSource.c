/*
 * XREFs of ?SetBitmapSource@CImage@@QEAAXPEAVCBitmapSource@@@Z
 * Callers:
 *     ?LoadCentralImage@CWindowIconic@@AEAAJXZ
 *     ?LoadIconW@CImmersiveWindowIconic@@AEAAJXZ
 *     ?SetBitmap@UserResizeVisual@implementation@Transitions@Udwm@winrt@@UEAAXPEAVCBitmapSource@@@Z
 *     ?Start@CContactStationaryVisual@@QEAAJW4STATIONARY_ANIMATION_TYPE@1@PEBUtagPOINT@@PEBUtagRECT@@_N@Z
 *     ?Start@CFlickVisual@@QEAAJPEBUtagPOINT@@W4FLICK_TYPE@@I@Z
 *     ?Start@CPenBarrelKeyVisual@@QEAAJPEBUtagPOINT@@KI@Z
 *     ?Start@CPenPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?Start@CPressTapVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@0@Z
 *     ?StartDown@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StartHold@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 *     ?UpdateIcon@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateOpacityAndSource@CIndirectTouchVisual@@IEAAXXZ
 *     ?UpdateTransition@CContactStationaryVisual@@MEAAJXZ
 *     ?UpdateTransition@CPenPressHoldVisual@@MEAAJXZ
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 */

void __fastcall CImage::SetBitmapSource(CImage *this, struct CBitmapSource *a2)
{
  CBaseObject *v4; // rcx

  v4 = (CBaseObject *)*((_QWORD *)this + 30);
  if ( v4 != a2 )
  {
    if ( v4 )
    {
      CBaseObject::Release(v4);
    }
    *((_QWORD *)this + 30) = a2;
    if ( a2 )
    {
      CMILRefCountBase::AddRef(a2);
    }
    CVisual::SetDirtyFlags(this, 4096);
  }
}
