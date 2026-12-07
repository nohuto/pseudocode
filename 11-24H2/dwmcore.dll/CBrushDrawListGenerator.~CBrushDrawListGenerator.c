/*
 * XREFs of ??1CBrushDrawListGenerator@@QEAA@XZ
 * Callers:
 *     ?Draw@CLinearGradientLegacyMilBrush@@QEAAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@AEBUD2D_RECT_F@@@Z
 *     ?DrawImageResource_FillMode@CRenderData@@CAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@PEAVCImageSource@@PEBUD2D_RECT_F@@3M@Z
 *     ?DrawSolidColorRectangle@CRenderData@@CAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@AEBUD2D_RECT_F@@AEBU_D3DCOLORVALUE@@@Z
 *     ?GenerateDrawList@CBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CCompositionSurfaceBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CDropShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CProjectedShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CShapeTree@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CVisualBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawListForOverlayColor@CDrawingContext@@QEAAJAEBU_D3DCOLORVALUE@@AEBUD2D_RECT_F@@PEBUD2D_MATRIX_3X2_F@@PEAVCDrawListEntryBuilder@@@Z
 *     ?GetBrushParameters@CMaskBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?GetBrushParameters@CNineGridBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?GetInputBrushParameters@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@IIPEAUEffectInput@@@Z
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?GetReceiverMaskInputBrush@CProjectedShadowReceiver@@QEAAJPEAVCDrawingContext@@PEAPEAVCDrawListBrush@@@Z
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 *     ?UpdateDrawListCache@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@PEBVCDrawListBrush@@PEAUEffectStage@@IPEAVCDrawListCache@@@Z
 * Callees:
 *     ??1?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??_ECMultiPrimitiveDrawListBrush@@UEAAPEAXI@Z
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ??_GCDrawListPrimitive0@@UEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CBrushDrawListGenerator::~CBrushDrawListGenerator(CBrushDrawListGenerator *this)
{
  unsigned int v2; // edi
  CSurfaceDrawListBrush *v3; // rcx
  CDrawListPrimitive0 *(__fastcall *v4)(CDrawListPrimitive0 *, char); // rax

  *((_DWORD *)this + 14) = 1065353216;
  *((_DWORD *)this + 15) = 1065353216;
  *((_DWORD *)this + 16) = 1065353216;
  v2 = 0;
  *((_DWORD *)this + 17) = 1065353216;
  for ( *((_DWORD *)this + 13) = 0; v2 < *((_DWORD *)this + 10); ++v2 )
  {
    v3 = (CSurfaceDrawListBrush *)*((_QWORD *)this + v2 + 1);
    *((_QWORD *)this + v2 + 1) = 0LL;
    if ( v3 )
    {
      v4 = **(CDrawListPrimitive0 *(__fastcall ***)(CDrawListPrimitive0 *, char))v3;
      if ( v4 == CSurfaceDrawListBrush::`vector deleting destructor' )
      {
        CSurfaceDrawListBrush::`vector deleting destructor'(v3, 1);
      }
      else if ( v4 == CMultiPrimitiveDrawListBrush::`vector deleting destructor' )
      {
        CMultiPrimitiveDrawListBrush::`vector deleting destructor'(v3, 1);
      }
      else if ( v4 == CDrawListPrimitive0::`scalar deleting destructor' )
      {
        CDrawListPrimitive0::`scalar deleting destructor'(v3, 1);
      }
      else
      {
        v4(v3, 1);
      }
    }
  }
  *((_DWORD *)this + 10) = 0;
  std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>((CSurfaceDrawListBrush **)this + 4);
  std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>((CSurfaceDrawListBrush **)this + 3);
  std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>((CSurfaceDrawListBrush **)this + 2);
  std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>((CSurfaceDrawListBrush **)this + 1);
}
