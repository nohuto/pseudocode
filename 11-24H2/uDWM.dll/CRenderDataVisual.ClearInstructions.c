/*
 * XREFs of ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 * Callers:
 *     ??1CRenderDataVisual@@MEAA@XZ
 *     ?_CleanupClonedVisualTree@CLivePreview@@AEAAJXZ
 *     ?_UpdateAcrylicBlurBehind@CAccent@@IEAAJXZ
 *     ?_UpdateInstructions@CProjectionBorderVisual@@IEAAJXZ
 *     ?_UpdateInstructions@CSolidRectangleVisual@@IEAAJXZ
 *     ?_UpdateSolidFill@CAccent@@IEAAJPEAVCRenderDataVisual@@KPEBV?$TMilRect_@MUD2D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@M@Z
 *     ?_UpdateSolidFill@CImmersiveWindowIconic@@AEAAJXZ
 *     ?_ValidateDCompVisual@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?Complete@TransitionState@implementation@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?DestroyDesktopWindowReplacement@CDesktopManager@@SAX_K@Z
 *     ?DirtyForRebuild@CLegacyNonClientBackground@@AEAAXXZ
 *     ?DrawBackground@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?EnsureVisualBrush@CThumbnailVisual@@QEAAJXZ
 *     ?InitializeVisualTreeClone@CAccent@@IEAAJPEAV1@@Z
 *     ?OnBlurBehindUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnWindowSizeUpdated@CTopLevelWindow3D@@QEAAXXZ
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 *     ?Stop@CTetherVisual@@UEAAXXZ
 *     ?Stop@CTouchPressHoldVisual@@UEAAXXZ
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 *     ?UpdateBitmap@CImage@@QEAAJXZ
 *     ?UpdateClientArea@CWindowIconic@@AEAAJXZ
 *     ?UpdateClientBlur@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateInstructions@CTetherVisual@@IEAAJXZ
 *     ?UpdateOpacityAndLocation@CTouchPressHoldVisual@@IEAAJXZ
 *     ?UpdateOwnedWindowVisualTreeRootVisual@CSecondaryWindowRepresentation@@AEAAJXZ
 *     ?UpdateRectInternal@CAcrylicSheet@@AEAAJAEBUtagRECT@@@Z
 *     ?UpdateVisual@CTouchDragVisual@@AEAAJXZ
 *     ?Validate2DVisual@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?ValidateVisual@CIconicAnimatedVisual@@UEAAJXZ
 *     ?ValidateVisual@CLivePreview@@UEAAJXZ
 *     ?ValidateVisual@CThumbnailVisual@@UEAAJXZ
 * Callees:
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRenderDataVisual::ClearInstructions(CRenderDataVisual *this)
{
  __int64 v3; // rbp
  char *v4; // rdi
  __int64 v5; // rsi
  CBaseObject *v6; // rcx
  void (__fastcall *v7)(CVisual *, int); // rax

  if ( *((int *)this + 58) > 0 )
  {
    v3 = *((int *)this + 58);
    v4 = (char *)this + 208;
    v5 = 0LL;
    do
    {
      v6 = *(CBaseObject **)(*(_QWORD *)v4 + 8 * v5);
      if ( v6 )
      {
        CBaseObject::Release(v6);
        *(_QWORD *)(*(_QWORD *)v4 + 8 * v5) = 0LL;
      }
      ++v5;
    }
    while ( v5 < v3 );
    *((_DWORD *)v4 + 6) = 0;
    DynArrayImpl<0>::ShrinkToSize((__int64)v4, 8u);
    v7 = *(void (__fastcall **)(CVisual *, int))(*(_QWORD *)this + 24LL);
    if ( v7 == CVisual::SetDirtyFlags )
    {
      CVisual::SetDirtyFlags(this, 4);
    }
    else if ( (char *)v7 == (char *)CVisual::PropagateDirtyChildren )
    {
      CVisual::PropagateDirtyChildren(this);
    }
    else
    {
      v7(this, 4);
    }
  }
  return 0LL;
}
