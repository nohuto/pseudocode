/*
 * XREFs of ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 * Callers:
 *     ?_AddRectInstruction@CProjectionBorderVisual@@IEAAJAEBUtagRECT@@AEBU_D3DCOLORVALUE@@@Z
 *     ?_Ensure3DRenderData@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?_UpdateInstructions@CSolidRectangleVisual@@IEAAJXZ
 *     ?_UpdateSolidFill@CAccent@@IEAAJPEAVCRenderDataVisual@@KPEBV?$TMilRect_@MUD2D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@M@Z
 *     ?_UpdateSolidFill@CImmersiveWindowIconic@@AEAAJXZ
 *     ?_ValidateDCompVisual@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?AddDrawSolidBackgroundInstructions@CDesktopWindowReplacement@@QEAAJK@Z
 *     ?AddIconPlate@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?AddInstructionsForBackgroundInNewVirtualScreen@CDisplayAnimatedVisual@@IEAAJXZ
 *     ?AddSolidBrushInstruction@CThumbnailAnimatedVisual@@QEAAJPEAVCRectangleGeometryProxy@@KM@Z
 *     ?CreateDrawMesh2DInstruction@CTouchDragVisual@@AEAAJPEBUMesh2D@@PEAPEAVCGeometry2dGroupProxy@@PEAPEAVCMeshGeometry2dProxy@@@Z
 *     ?DrawBackground@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?EnsureBackgroundEffects@CAcrylicSheet@@AEAAJXZ
 *     ?EnsureRenderData@CTopLevelWindow3D@@AEAAJXZ
 *     ?EnsureVisualBrush@CThumbnailVisual@@QEAAJXZ
 *     ?InitializeVisualTreeClone@CRenderDataVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 *     ?SetupInstructions@CIconicAnimatedVisual@@AEAAJXZ
 *     ?SetVisual@CDesktopThumbnailCVIVisual@@QEAAJPEAVCDesktopThumbnailCVI@@AEBUtagRECT@@@Z
 *     ?UpdateBackgroundWithClip@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateBitmap@CImage@@QEAAJXZ
 *     ?UpdateClientArea@CWindowIconic@@AEAAJXZ
 *     ?UpdateClientBlur@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateGeometry2DAndOpacity@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateGeometry2DWithClip@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateInstructions@CTetherVisual@@IEAAJXZ
 *     ?UpdateOpacityAndLocation@CTouchPressHoldVisual@@IEAAJXZ
 *     ?UpdateOwnedWindowVisualTreeRootVisual@CSecondaryWindowRepresentation@@AEAAJXZ
 *     ?UpdateRectInternal@CAcrylicSheet@@AEAAJAEBUtagRECT@@@Z
 *     ?ValidateVisual@CLegacyNonClientBackground@@UEAAJXZ
 *     ?ValidateVisual@CTransitionWindowSnapshot@@UEAAJXZ
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRenderDataVisual::AddInstruction(CRenderDataVisual *this, struct CRenderDataInstruction *a2)
{
  DWORD v2; // ebx
  unsigned int v4; // eax
  unsigned int v5; // r8d
  signed __int32 v6; // edi
  void (__fastcall *v7)(CVisual *); // rax
  unsigned int v9; // eax
  struct CRenderDataInstruction *v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  v2 = 0;
  if ( a2 )
  {
    CMILRefCountBase::AddRef(a2);
    v4 = *((_DWORD *)this + 58);
    v5 = v4 + 1;
    if ( v4 + 1 < v4 )
    {
      v2 = -2147024362;
      v9 = 179;
      v6 = -2147024362;
    }
    else
    {
      v6 = 0;
      if ( v5 <= *((_DWORD *)this + 57) )
      {
        *(_QWORD *)(*((_QWORD *)this + 26) + 8LL * *((unsigned int *)this + 58)) = v10;
        *((_DWORD *)this + 58) = v5;
LABEL_5:
        v2 = v6;
        v7 = *(void (__fastcall **)(CVisual *))(*(_QWORD *)this + 24LL);
        if ( v7 == CVisual::PropagateDirtyChildren )
        {
          CVisual::PropagateDirtyChildren(this);
        }
        else
        {
          ((void (__fastcall *)(CRenderDataVisual *, __int64))v7)(this, 4LL);
        }
        return v2;
      }
      v6 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 208, 8u, 1, &v10);
      v2 = v6;
      if ( v6 >= 0 )
      {
        goto LABEL_5;
      }
      v9 = 190;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, v9, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x2Cu, 0LL);
  }
  return v2;
}
