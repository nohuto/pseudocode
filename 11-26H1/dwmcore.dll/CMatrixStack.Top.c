/*
 * XREFs of ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 * Callers:
 *     ?CalcDeviceTransformDelta@CTreeEffectLayer@@EEAAJPEAVCDrawingContext@@PEAVCMILMatrix@@@Z
 *     ?CheckAndRecordOverlayCandidateForContext@COcclusionContext@@QEAAJPEAVCOverlayContext@@PEAVCVisual@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@AEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CGenericInk@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CPrimitiveGroup@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CDropShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CShapeTree@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateIntermediateSurfaceBrush@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAPEAVCSurfaceDrawListBrush@@@Z
 *     ?GetBrushParameters@CVisualSurfaceRenderStrategy@@UEBAJPEBVCSurfaceBrush@@PEAVCBrushDrawListGenerator@@@Z
 *     ?GetEffectiveLayerSizeAndTransform@CTreeEffectLayer@@AEAAXMMMMAEBUD2D_POINT_2F@@PEAVCDrawingContext@@PEAVCMILMatrix@@PEAUD2D_SIZE_F@@@Z
 *     ?IsDirty@CDrawListCache@@QEBA_NPEBVCDrawingContext@@@Z
 *     ?PushDeviceTransform@CDrawingContext@@IEAAJAEBVCMILMatrix@@PEA_N@Z
 *     ?PushEffects@CDrawingContext@@QEAAJAEAUNodeEffects@1@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCFilterEffect@@11PEA_N@Z
 *     ?UpdateBspCurrentPolygonClippingPlanes@CDrawingContext@@AEAAJXZ
 *     TryFillRenderState
 * Callees:
 *     <none>
 */

void __fastcall CMatrixStack::Top(CMatrixStack *this, struct CMILMatrix *a2)
{
  int v2; // eax
  __int64 v4; // rcx
  __int64 v5; // rax

  v2 = *((_DWORD *)this + 2);
  if ( v2 )
  {
    v4 = (unsigned int)(v2 - 1);
    v5 = *(_QWORD *)this;
    *(_OWORD *)a2 = *(_OWORD *)(68 * v4 + *(_QWORD *)this);
    *((_OWORD *)a2 + 1) = *(_OWORD *)(68 * v4 + v5 + 16);
    *((_OWORD *)a2 + 2) = *(_OWORD *)(68 * v4 + v5 + 32);
    *((_OWORD *)a2 + 3) = *(_OWORD *)(68 * v4 + v5 + 48);
    *((_DWORD *)a2 + 16) = *(_DWORD *)(68 * v4 + v5 + 64);
  }
  else
  {
    *(_QWORD *)((char *)a2 + 60) = 1065353216LL;
    *(_QWORD *)a2 = 1065353216LL;
    *((_QWORD *)a2 + 1) = 0LL;
    *((_DWORD *)a2 + 4) = 0;
    *(_QWORD *)((char *)a2 + 20) = 1065353216LL;
    *(_QWORD *)((char *)a2 + 28) = 0LL;
    *((_DWORD *)a2 + 9) = 0;
    *((_QWORD *)a2 + 5) = 1065353216LL;
    *((_QWORD *)a2 + 6) = 0LL;
    *((_DWORD *)a2 + 14) = 0;
    *((_BYTE *)a2 + 65) &= 0xE9u;
    *((_BYTE *)a2 + 65) |= 0x29u;
    *((_BYTE *)a2 + 64) = -86;
  }
}
