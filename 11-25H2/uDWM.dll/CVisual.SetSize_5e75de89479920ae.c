/*
 * XREFs of ?SetSize@CVisual@@UEAAXPEBUtagSIZE@@@Z
 * Callers:
 *     ?Initialize@CDirectTouchVisual@@MEAAJXZ
 *     ?Initialize@CIndirectTouchVisual@@MEAAJXZ
 *     ?Initialize@CPenBarrelKeyVisual@@MEAAJXZ
 *     ?Initialize@CPressTapVisual@@MEAAJXZ
 *     ?LoadCentralImage@CWindowIconic@@AEAAJXZ
 *     ?LoadIconW@CImmersiveWindowIconic@@AEAAJXZ
 *     ?OnWindowSizeUpdated@CTopLevelWindow@@QEAAJXZ
 *     ?SetBitmap@UserResizeVisual@implementation@Transitions@Udwm@winrt@@UEAAXPEAVCBitmapSource@@@Z
 *     ?SetSize@CSpriteVisual@@UEAAXPEBUtagSIZE@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     ?Start@CContactStationaryVisual@@QEAAJW4STATIONARY_ANIMATION_TYPE@1@PEBUtagPOINT@@PEBUtagRECT@@_N@Z
 *     ?Start@CFlickVisual@@QEAAJPEBUtagPOINT@@W4FLICK_TYPE@@I@Z
 *     ?Start@CPenPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?Start@CPressTapVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@0@Z
 *     ?UpdateLayout@CTopLevelWindow@@UEAAJ_N@Z
 *     ?UpdateLayout@CVisual@@UEAAJ_N@Z
 *     ?UpdateLocationWithScalar@CDirectTouchVisual@@IEAAJPEBUtagPOINT@@PEBUtagRECT@@M@Z
 *     ?UpdateTransition@CContactStationaryVisual@@MEAAJXZ
 *     ?UpdateTransition@CPressTapVisual@@MEAAJXZ
 * Callees:
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::SetSize(CVisual *this, const struct tagSIZE *a2)
{
  bool v3; // zf
  void (__fastcall *v4)(CVisual *, int); // rax

  if ( *((_DWORD *)this + 18) != a2->cx || *((_DWORD *)this + 19) != a2->cy )
  {
    v3 = (*((_BYTE *)this + 36) & 1) == 0;
    *((struct tagSIZE *)this + 9) = *a2;
    if ( !v3 )
    {
      (*(void (__fastcall **)(CVisual *, __int64))(*(_QWORD *)this + 24LL))(this, 16LL);
    }
    v4 = *(void (__fastcall **)(CVisual *, int))(*(_QWORD *)this + 24LL);
    if ( v4 == CVisual::SetDirtyFlags )
    {
      CVisual::SetDirtyFlags(this, 2);
    }
    else if ( (char *)v4 == (char *)CVisual::PropagateDirtyChildren )
    {
      CVisual::PropagateDirtyChildren(this);
    }
    else
    {
      v4(this, 2);
    }
  }
}
