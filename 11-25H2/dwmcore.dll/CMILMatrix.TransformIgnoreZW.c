/*
 * XREFs of ?TransformIgnoreZW@CMILMatrix@@QEBAXPEBUD2D_POINT_2F@@PEAUD2D_POINT_4F@@I@Z
 * Callers:
 *     ?FillLightingData@CCpuClipAntialiasDrawListEntry@@QEBAXAEBUBounds@CCpuClipAntialiasSink@@_NAEBVCMILMatrix@@AEBV?$StridedSpan@U?$Vertex_UVxN@UVertexXYW_ColorDW_WorldXYZ_Tangent@@@@@@@Z
 *     VertexTransfer::TransformDeviceSpacePositionAndNormal
 * Callees:
 *     ??$IsAffine@$00@CMILMatrix@@AEBA_N_N@Z
 */

void __fastcall CMILMatrix::TransformIgnoreZW(CMILMatrix *this, const struct D2D_POINT_2F *a2, struct D2D_POINT_4F *a3)
{
  float y; // xmm2_4
  float x; // xmm6_4
  float *v5; // r10
  __int64 v6; // r11
  float v7; // xmm5_4
  float v8; // xmm5_4

  y = a2->y;
  x = a2->x;
  *(float *)a3 = (float)((float)(y * *((float *)this + 4)) + (float)(a2->x * *(float *)this)) + *((float *)this + 12);
  *((float *)a3 + 1) = (float)((float)(y * *((float *)this + 5)) + (float)(x * *((float *)this + 1)))
                     + *((float *)this + 13);
  *((float *)a3 + 2) = (float)((float)(y * *((float *)this + 6)) + (float)(x * *((float *)this + 2)))
                     + *((float *)this + 14);
  if ( CMILMatrix::IsAffine<1>((__int64)this, 1) )
  {
    v8 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  }
  else
  {
    v8 = (float)((float)(v7 * v5[7]) + (float)(x * v5[3])) + v5[15];
  }
  *(float *)(v6 + 12) = v8;
}
