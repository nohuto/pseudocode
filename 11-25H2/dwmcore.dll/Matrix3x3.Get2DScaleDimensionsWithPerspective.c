/*
 * XREFs of ?Get2DScaleDimensionsWithPerspective@Matrix3x3@@QEBA_NPEAM0PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?ConfigureIntermediateFromBackdropInput@CBrushRenderingGraph@@KAXAEBUIntermediateConfigurationInputs@1@PEAUIntermediateConfigurationOutputs@1@@Z
 *     ?ConfigureIntermediateFromInput@CBrushRenderingGraph@@IEBAXAEBUIntermediateConfigurationInputs@1@PEAUIntermediateConfigurationOutputs@1@@Z
 *     ?EnumerateBrushes@CNineGridDrawListBrush@@UEBAJPEBVCDrawingContext@@P6AJPEBVCDrawListBrush@@PEAX@Z2@Z
 *     ?FillRectanglesWithDrawListBrush@CDrawingContext@@AEAAJ$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@AEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?GenerateDrawList@CPrimitiveGroupDrawListGenerator@@QEAAJPEAVCDrawingContext@@PEAVCDrawListCache@@@Z
 *     ?Get2DScaleDimensionsWithPerspective@CMILMatrix@@QEBA_NPEAM0PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?Render@CDrawListEntryBuilder@@QEAAJPEAVCDrawingContext@@@Z
 *     ?RenderSubgraphs@CBrushRenderingGraph@@QEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEBVCDrawListBrush@@IPEAVCDrawListCache@@@Z
 *     ?Update@CDrawListCache@@QEAAXPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 *     ?Update@CpuClipRealization@CCpuClippingData@@QEAAJPEAVCVisual@@PEBVCShape@@AEBVCMILMatrix@@1W4D2D1_ANTIALIAS_MODE@@PEA_N@Z
 * Callees:
 *     __security_check_cookie
 *     sqrtf_0
 */

char __fastcall Matrix3x3::Get2DScaleDimensionsWithPerspective(__int64 a1, struct D2D_SIZE_F *a2, float *a3, float *a4)
{
  float *v4; // rax
  char result; // al
  float v9; // xmm4_4
  float v10; // xmm6_4
  float v11; // xmm0_4
  float *v12; // rcx
  __int64 v13; // rdx
  float v14; // xmm1_4
  float v15; // xmm2_4
  float v16; // xmm5_4
  float v17; // xmm7_4
  float v18; // xmm6_4
  float v19; // xmm8_4
  float v20; // xmm1_4
  __int128 v21; // [rsp+20h] [rbp-50h] BYREF
  float v22; // [rsp+30h] [rbp-40h]
  float v23; // [rsp+34h] [rbp-3Ch]

  v4 = (float *)(a1 + 20);
  if ( COERCE_FLOAT(*(_DWORD *)(a1 + 8) & _xmm) >= 0.0000011920929
    || COERCE_FLOAT(*(_DWORD *)v4 & _xmm) >= 0.0000011920929 )
  {
    if ( !a4 )
    {
      result = 0;
      a2->width = 1.0;
      *a3 = 1.0;
      return result;
    }
    v9 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    v20 = (float)((float)(a4[3] - a4[1]) * 0.5) + a4[1];
    *(float *)&v21 = (float)((float)(a4[2] - *a4) * 0.5) + *a4;
    v22 = *(float *)&v21;
    *((float *)&v21 + 1) = v20;
    *((float *)&v21 + 3) = v20;
    *((float *)&v21 + 2) = *(float *)&v21 + 1.0;
    v23 = v20 + 1.0;
    goto LABEL_9;
  }
  v9 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 32) - 1.0) & _xmm) >= 0.0000011920929 )
  {
    v22 = 0.0;
    v21 = _xmm;
    v23 = 1.0;
LABEL_9:
    v12 = (float *)&v21;
    v13 = 3LL;
    do
    {
      v14 = (float)((float)(*(float *)a1 * *v12) + (float)(*(float *)(a1 + 12) * v12[1])) + *(float *)(a1 + 24);
      v15 = (float)((float)(*(float *)(a1 + 4) * *v12) + (float)(*(float *)(a1 + 16) * v12[1])) + *(float *)(a1 + 28);
      v16 = (float)((float)(*v4 * v12[1]) + (float)(*(float *)(a1 + 8) * *v12)) + *(float *)(a1 + 32);
      if ( COERCE_FLOAT(LODWORD(v16) & _xmm) >= 0.000081380211
        && COERCE_FLOAT(COERCE_UNSIGNED_INT(v16 - v9) & _xmm) >= 0.000081380211 )
      {
        v14 = v14 / v16;
        v15 = v15 / v16;
      }
      *v12 = v14;
      v12[1] = v15;
      v12 += 2;
      --v13;
    }
    while ( v13 );
    v17 = v22 - *(float *)&v21;
    v18 = v23 - *((float *)&v21 + 1);
    v19 = sqrtf_0(
            (float)((float)(*((float *)&v21 + 2) - *(float *)&v21) * (float)(*((float *)&v21 + 2) - *(float *)&v21))
          + (float)((float)(*((float *)&v21 + 3) - *((float *)&v21 + 1))
                  * (float)(*((float *)&v21 + 3) - *((float *)&v21 + 1))));
    v11 = sqrtf_0((float)(v18 * v18) + (float)(v17 * v17));
    a2->width = v19;
    goto LABEL_7;
  }
  v10 = sqrtf_0((float)(*(float *)a1 * *(float *)a1) + (float)(*(float *)(a1 + 4) * *(float *)(a1 + 4)));
  v11 = sqrtf_0((float)(*(float *)(a1 + 12) * *(float *)(a1 + 12)) + (float)(*(float *)(a1 + 16) * *(float *)(a1 + 16)));
  a2->width = v10;
LABEL_7:
  *a3 = v11;
  return 1;
}
