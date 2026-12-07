/*
 * XREFs of ?SetScale@CMILMatrix@@QEAAXMMMMMM@Z
 * Callers:
 *     ?AddOcclusionInformation@CCompositionSurfaceBitmap@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?CalcImageTransform@CCompositionSurfaceBitmap@@QEBA_NAEBUD2D_SIZE_F@@PEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Draw@CSceneWorld@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GetDirtyRegion@CCompositionSurfaceBitmap@@UEBA_NAEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 *     ?GetRealization@CScaleTransform3D@@MEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 *     ?GetRealization@CScaleTransform@@MEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 *     ?Initialize@CCpuClipAntialiasSink@@AEAAJGPEBV?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@PEBVCShape@@AEBVCMILMatrix@@@Z
 *     ?PreSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?make_float4x4_scale@Numerics@Foundation@Windows@@YA?AUfloat4x4@123@AEBUfloat3@123@0@Z
 */

void __fastcall CMILMatrix::SetScale(CMILMatrix *this, float a2, float a3, float a4, float a5, float a6, float a7)
{
  CMILMatrix *v7; // r9
  char v8; // cl
  char v9; // cl
  _OWORD *float4x4_scale; // rax
  char v11; // cl
  __int128 v12; // xmm1
  float v13[3]; // [rsp+20h] [rbp-78h] BYREF
  float v14[3]; // [rsp+2Ch] [rbp-6Ch] BYREF
  _BYTE v15[72]; // [rsp+38h] [rbp-60h] BYREF

  v7 = this;
  if ( a4 == 1.0 && a5 == 0.0 && a6 == 0.0 && a7 == 0.0 )
  {
    *(float *)this = a2;
    *(_QWORD *)((char *)this + 4) = 0LL;
    *(_QWORD *)((char *)this + 12) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    *((_DWORD *)this + 14) = 0;
    *(_QWORD *)((char *)this + 60) = 1065353216LL;
    v8 = *((_BYTE *)this + 65) & 0xFB;
    *((float *)v7 + 5) = a3;
    *((_QWORD *)v7 + 5) = 1065353216LL;
    *((_BYTE *)v7 + 64) = -120;
    v9 = v8 & 0xC4 | 0x29;
  }
  else
  {
    v13[0] = a5;
    v13[1] = a6;
    v13[2] = a7;
    v14[0] = a2;
    v14[1] = a3;
    v14[2] = a4;
    float4x4_scale = (_OWORD *)Windows::Foundation::Numerics::make_float4x4_scale((__int64)v15, v14, v13);
    v11 = *((_BYTE *)v7 + 65) & 0xF0 | 9;
    *(_OWORD *)v7 = *float4x4_scale;
    *((_OWORD *)v7 + 1) = float4x4_scale[1];
    *((_OWORD *)v7 + 2) = float4x4_scale[2];
    v12 = float4x4_scale[3];
    *((_BYTE *)v7 + 64) = -120;
    v9 = v11 & 0xCF | 0x20;
    *((_OWORD *)v7 + 3) = v12;
  }
  *((_BYTE *)v7 + 65) = v9;
}
