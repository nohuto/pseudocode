/*
 * XREFs of ?reset@?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAAXPEAVCDrawListBrush@@@Z
 * Callers:
 *     ??$?4VCSurfaceDrawListBrush@@U?$default_delete@VCSurfaceDrawListBrush@@@std@@$0A@@?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAAAEAV01@$$QEAV?$unique_ptr@VCSurfaceDrawListBrush@@U?$default_delete@VCSurfaceDrawListBrush@@@std@@@1@@Z
 *     ?CreateShadowOpacityBrush@ShadowIntermediates@CDropShadow@@QEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@MPEAPEAVCDrawListBrush@@@Z
 *     ?GenerateDrawList@CCompositionSurfaceBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CProjectedShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GetBrushParameters@CNineGridBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?GetCasterShadowInputBrush@CProjectedShadow@@AEBAJPEAVCDrawingContext@@PEAPEAVCDrawListBrush@@@Z
 *     ?GetInputBrushParameters@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@IIPEAUEffectInput@@@Z
 *     ?Initialize@CEmptyRegionDrawListBrush@@AEAAJPEAVCDrawingContext@@AEBUD2D_RECT_F@@@Z
 * Callees:
 *     ??_ECMultiPrimitiveDrawListBrush@@UEAAPEAXI@Z
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ??_GCDrawListPrimitive0@@UEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CSurfaceDrawListBrush *__fastcall std::unique_ptr<CDrawListBrush>::reset(CSurfaceDrawListBrush **a1, __int64 a2)
{
  CSurfaceDrawListBrush *result; // rax
  CSurfaceDrawListBrush *v3; // rcx
  CDrawListPrimitive0 *(__fastcall *v4)(CDrawListPrimitive0 *, char); // rax

  result = (CSurfaceDrawListBrush *)a1;
  v3 = *a1;
  *(_QWORD *)result = a2;
  if ( v3 )
  {
    v4 = **(CDrawListPrimitive0 *(__fastcall ***)(CDrawListPrimitive0 *, char))v3;
    if ( v4 == CSurfaceDrawListBrush::`vector deleting destructor' )
    {
      return CSurfaceDrawListBrush::`vector deleting destructor'(v3, 1);
    }
    else if ( v4 == CMultiPrimitiveDrawListBrush::`vector deleting destructor' )
    {
      return CMultiPrimitiveDrawListBrush::`vector deleting destructor'(v3, 1);
    }
    else if ( v4 == CDrawListPrimitive0::`scalar deleting destructor' )
    {
      return CDrawListPrimitive0::`scalar deleting destructor'(v3, 1);
    }
    else
    {
      return v4(v3, 1);
    }
  }
  return result;
}
