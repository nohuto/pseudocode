/*
 * XREFs of ?SetScale@CMILMatrix@@QEAAXMMMMMM@Z
 * Callers:
 *     ?CalcImageTransform@CCompositionSurfaceBitmap@@QEBA_NAEBUD2D_SIZE_F@@PEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2@Z
 *     ?Draw@CSceneWorld@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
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
  _OWORD *float4x4_scale; // rax
  char v9; // al
  float v10[3]; // [rsp+20h] [rbp-78h] BYREF
  float v11[3]; // [rsp+2Ch] [rbp-6Ch] BYREF
  _BYTE v12[72]; // [rsp+38h] [rbp-60h] BYREF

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
    *((float *)this + 5) = a3;
    *((_QWORD *)this + 5) = 1065353216LL;
    *(_QWORD *)((char *)this + 60) = 1065353216LL;
  }
  else
  {
    v10[0] = a5;
    v10[1] = a6;
    v10[2] = a7;
    v11[0] = a2;
    v11[1] = a3;
    v11[2] = a4;
    float4x4_scale = (_OWORD *)Windows::Foundation::Numerics::make_float4x4_scale((__int64)v12, v11, v10);
    *(_OWORD *)v7 = *float4x4_scale;
    *((_OWORD *)v7 + 1) = float4x4_scale[1];
    *((_OWORD *)v7 + 2) = float4x4_scale[2];
    *((_OWORD *)v7 + 3) = float4x4_scale[3];
  }
  v9 = *((_BYTE *)v7 + 65) & 0xC0 | 0x29;
  *((_BYTE *)v7 + 64) = -120;
  *((_BYTE *)v7 + 65) = v9;
}
