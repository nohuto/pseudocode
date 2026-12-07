/*
 * XREFs of ?Translate@CMILMatrix@@QEAAXMM@Z
 * Callers:
 *     ?ApplyTextureToLocalTransform@CWindowNode@@AEAAJPEAVIBitmapResource@@PEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2@Z
 *     ?CalcDeviceTransformDelta@CResampleLayer@@EEAAJPEAVCDrawingContext@@PEAVCMILMatrix@@@Z
 *     ?CalcDeviceTransformDelta@CTreeEffectLayer@@EEAAJPEAVCDrawingContext@@PEAVCMILMatrix@@@Z
 *     ?CalcHDRConvertUVTransform@CD3DDevice@@SAXAEBUD2D_SIZE_U@@0AEBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@W4DXGI_MODE_ROTATION@@1PEAVCMILMatrix@@@Z
 *     ?CalcRotationTransform@CBitmapRealization@@IEBA_NAEBUD2D_SIZE_U@@PEAVCMILMatrix@@@Z
 *     ?CalcTransform@COffScreenRenderTarget@@IEAAXXZ
 *     ?Display@CDisplayDebugFrameCounter@@QEAAJIIPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4DebugFrameCounterPosition@1@PEAV4@@Z
 *     ?DrawScene3D@CDrawingContext@@QEAAJPEAUISpectreWorld@@PEAVCEnvironmentLight@@AEBVCMILMatrix@@@Z
 *     ?EnsureShapeRectAndTransform@CCursorState@@AEAAX_N@Z
 *     ?GenerateIntermediateSurfaceBrush@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAPEAVCSurfaceDrawListBrush@@@Z
 *     ?GetContentBoundsAndTransform@CDxHandleYUVBitmapRealization@@UEBA_NPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@0PEAVCMILMatrix@@@Z
 *     ?GetEffectiveLayerSizeAndTransform@CTreeEffectLayer@@AEAAXMMMMAEBUD2D_POINT_2F@@PEAVCDrawingContext@@PEAVCMILMatrix@@PEAUD2D_SIZE_F@@@Z
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?GetRealization@CSkewTransform@@MEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 *     ?GetTransform@CDxHandleBitmapRealization@@UEBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetTransform@CDxHandleYUVBitmapRealization@@UEBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetTransform@CGDISectionBitmapRealization@@UEBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetTransform@CGDISubSectionBitmapRealization@@UEBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?RenderForCapture@CaptureBitsResponse@@IEAAJXZ
 *     ?RenderLayer@CTreeEffectLayer@@EEAAJPEAVCDrawingContext@@@Z
 *     ?SetToRotation@CMILMatrix@@QEAAXMMW4DXGI_MODE_ROTATION@@@Z
 *     ?UpdateSize@CMonitorTransform@@QEAAXAEBUD2D_SIZE_U@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CMILMatrix::Translate(CMILMatrix *this, float a2, float a3)
{
  __int32 v3; // xmm5_4
  _BYTE *v6; // r10
  char v7; // r9
  char v8; // al
  float v9; // xmm3_4
  int v10; // xmm0_4
  float v11; // xmm1_4
  float v12; // xmm1_4
  float v13; // xmm2_4
  float v14; // xmm0_4
  float v15; // xmm1_4
  float v16; // xmm0_4
  float v17; // xmm2_4
  float v18; // xmm1_4
  float v19; // xmm2_4
  float v20; // xmm0_4
  float v21; // xmm1_4
  float v22; // xmm0_4
  float v23; // xmm2_4

  COERCE_FLOAT(v3 = _mm_load_si128((const __m128i *)&_xmm).m128i_i32[0]);
  if ( COERCE_FLOAT(LODWORD(a2) & v3) >= 0.000081380211 || COERCE_FLOAT(LODWORD(a3) & v3) >= 0.000081380211 )
  {
    v6 = (char *)this + 65;
    v7 = *((_BYTE *)this + 65);
    if ( (char)(4 * v7) >> 6 == 1
      || ((char)(4 * *((_BYTE *)this + 65)) >> 6 >= 0
        ? (v10 = *((_DWORD *)this + 11) & v3,
           LODWORD(v11) = COERCE_UNSIGNED_INT(
                            (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)this + 7) & v3) * 61440.0)
                                          + (float)(COERCE_FLOAT(*((_DWORD *)this + 3) & v3) * 61440.0))
                                  + COERCE_FLOAT(*((_DWORD *)this + 15) & v3))
                          - 1.0) & v3,
           v7 = (32 * (v11 >= 0.000081380211) - 16) ^ ((32 * (v11 >= 0.000081380211) - 16) ^ v7) & 0xCF,
           *v6 = v7,
           v6 = (char *)this + 65,
           v8 = (v11 < 0.000081380211) & (COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(*(float *)&v10 * 61440.0) - 0.0) & v3) < 0.000081380211))
        : (v8 = COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*((_DWORD *)this + 11) & v3) * 61440.0) - 0.0) & v3) < 0.000081380211),
          !v8) )
    {
      v12 = *((float *)this + 3);
      v13 = *((float *)this + 7);
      v14 = v12 * a2;
      *v6 = v7 & 0xF3;
      v15 = (float)(v12 * a3) + *((float *)this + 1);
      *(float *)this = v14 + *(float *)this;
      v16 = (float)(v13 * a2) + *((float *)this + 4);
      *((float *)this + 1) = v15;
      v17 = (float)(v13 * a3) + *((float *)this + 5);
      v18 = *((float *)this + 11);
      *((float *)this + 4) = v16;
      *((float *)this + 5) = v17;
      v19 = *((float *)this + 15);
      v20 = (float)(v18 * a2) + *((float *)this + 8);
      v21 = (float)(v18 * a3) + *((float *)this + 9);
      *((float *)this + 8) = v20;
      v22 = (float)(v19 * a2) + *((float *)this + 12);
      *((float *)this + 9) = v21;
      v23 = (float)(v19 * a3) + *((float *)this + 13);
      *((float *)this + 12) = v22;
      *((float *)this + 13) = v23;
    }
    else
    {
      v9 = a3 + *((float *)this + 13);
      *((float *)this + 12) = a2 + *((float *)this + 12);
      *((float *)this + 13) = v9;
    }
    *((_BYTE *)this + 64) &= 0xFCu;
  }
}
