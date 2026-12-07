/*
 * XREFs of ?AlignRectFToPointAndSizeL@@YAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUD2D_POINTANDSIZE_L@@@Z
 * Callers:
 *     ?CalcDeviceTransformDelta@CExternalLayer@@MEAAJPEAVCDrawingContext@@PEAVCMILMatrix@@@Z
 *     ?ComputeExternalLayerOffsetAndBounds@CDrawingContext@@AEBAJPEAUD2D_POINTANDSIZE_L@@@Z
 *     ?Draw@CGenericInk@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?PushColorTransformLayer@CDrawingContext@@QEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCColorTransformResource@@@Z
 *     ?PushColorTransformLayerForNode@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCColorTransformResource@@@Z
 *     ?PushValueColorTransformLayer@CDrawingContext@@QEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBUMilColorTransform@@@Z
 * Callees:
 *     ?IsWellOrdered@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PixelAlign@@YAHMW4Enum@PixelAlignMode@@@Z
 */

__int64 __fastcall AlignRectFToPointAndSizeL(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // ebp
  float *v5; // rcx
  double v6; // xmm0_8
  double v7; // xmm6_8
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  double v11; // xmm0_8
  int v12; // edi
  int v13; // eax
  double v14; // xmm0_8

  v4 = 0;
  if ( TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsWellOrdered((float *)a1)
    && (*(_QWORD *)&v6 = *(unsigned int *)v5, *(float *)&v6 >= -2147483600.0)
    && *(float *)&v6 <= 2147483600.0
    && (*(_QWORD *)&v7 = *((unsigned int *)v5 + 1), *(float *)&v7 >= -2147483600.0)
    && *(float *)&v7 <= 2147483600.0
    && v5[2] <= 2147483600.0
    && v5[3] <= 2147483600.0 )
  {
    v8 = PixelAlign(v6, 0, COERCE_DOUBLE((unsigned __int64)LODWORD(FLOAT_N2_1474836e9)));
    *a2 = v8;
    v9 = v8;
    v10 = PixelAlign(v7, 0, COERCE_DOUBLE((unsigned __int64)LODWORD(FLOAT_N2_1474836e9)));
    *(_QWORD *)&v11 = *(unsigned int *)(a1 + 8);
    v12 = v10;
    a2[1] = v10;
    v13 = PixelAlign(v11, 1, COERCE_DOUBLE((unsigned __int64)LODWORD(FLOAT_N2_1474836e9)));
    *(_QWORD *)&v14 = *(unsigned int *)(a1 + 12);
    a2[2] = v13 - v9;
    a2[3] = PixelAlign(v14, 1, COERCE_DOUBLE((unsigned __int64)LODWORD(FLOAT_N2_1474836e9))) - v12;
  }
  else
  {
    v4 = -2003304438;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898000A, 0x47u, 0LL);
  }
  return v4;
}
