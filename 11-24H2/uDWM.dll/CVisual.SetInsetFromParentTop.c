/*
 * XREFs of ?SetInsetFromParentTop@CVisual@@QEAAXH@Z
 * Callers:
 *     ?PlaceVisuals@CPenBarrelKeyVisual@@IEAAJXZ
 *     ?ResizeVisualToTitlebar@CTopLevelWindow@@AEAAJPEAVCVisual@@@Z
 *     ?Start@CContactStationaryVisual@@QEAAJW4STATIONARY_ANIMATION_TYPE@1@PEBUtagPOINT@@PEBUtagRECT@@_N@Z
 *     ?Start@CFlickVisual@@QEAAJPEBUtagPOINT@@W4FLICK_TYPE@@I@Z
 *     ?Start@CPenPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?Start@CPressTapVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@0@Z
 *     ?UpdateClientArea@CWindowIconic@@AEAAJXZ
 *     ?UpdateLocation@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?UpdateLocationWithScalar@CDirectTouchVisual@@IEAAJPEBUtagPOINT@@PEBUtagRECT@@M@Z
 *     ?UpdateNCAreaButton@CTopLevelWindow@@AEAAJW4ButtonType@1@HHPEAH@Z
 *     ?UpdateNCAreaPositionsAndSizes@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateTransition@CContactStationaryVisual@@MEAAJXZ
 *     ?UpdateTransition@CPressTapVisual@@MEAAJXZ
 * Callees:
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::SetInsetFromParentTop(CVisual *this, int a2)
{
  __int64 v2; // rax
  void (__fastcall *v3)(CVisual *, int); // rax

  if ( *((_DWORD *)this + 22) != a2 )
  {
    v2 = *(_QWORD *)this;
    *((_DWORD *)this + 22) = a2;
    v3 = *(void (__fastcall **)(CVisual *, int))(v2 + 24);
    if ( v3 == CVisual::SetDirtyFlags )
    {
      CVisual::SetDirtyFlags(this, 2);
    }
    else if ( (char *)v3 == (char *)CVisual::PropagateDirtyChildren )
    {
      CVisual::PropagateDirtyChildren(this);
    }
    else
    {
      v3(this, 2);
    }
  }
}
