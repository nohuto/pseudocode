/*
 * XREFs of ??$?4U?$default_delete@VCDrawListBrush@@@std@@$0A@@?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ?GenerateDrawList@CDropShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CProjectedShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CShapeTree@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GetInputBrushParameters@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@IIPEAUEffectInput@@@Z
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 * Callees:
 *     ??_ECMultiPrimitiveDrawListBrush@@UEAAPEAXI@Z
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ??_GCDrawListPrimitive0@@UEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CSurfaceDrawListBrush **__fastcall std::unique_ptr<CDrawListBrush>::operator=<std::default_delete<CDrawListBrush>,0>(
        CSurfaceDrawListBrush **a1,
        CSurfaceDrawListBrush **a2)
{
  CSurfaceDrawListBrush *v2; // rax
  CSurfaceDrawListBrush *v4; // rcx
  CDrawListPrimitive0 *(__fastcall *v5)(CDrawListPrimitive0 *, char); // rax

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
  {
    v5 = **(CDrawListPrimitive0 *(__fastcall ***)(CDrawListPrimitive0 *, char))v4;
    if ( v5 == CSurfaceDrawListBrush::`vector deleting destructor' )
    {
      CSurfaceDrawListBrush::`vector deleting destructor'(v4, 1);
    }
    else if ( v5 == CMultiPrimitiveDrawListBrush::`vector deleting destructor' )
    {
      CMultiPrimitiveDrawListBrush::`vector deleting destructor'(v4, 1);
    }
    else if ( v5 == CDrawListPrimitive0::`scalar deleting destructor' )
    {
      CDrawListPrimitive0::`scalar deleting destructor'(v4, 1);
    }
    else
    {
      v5(v4, 1);
    }
  }
  return a1;
}
