/*
 * XREFs of ?Transform@?$CGeneral3DOperator@U?$Vertex_UVxN@UVertexXYW_ColorDW_WorldXYZ_Tangent@@@@@VertexTransfer@@QEAAXAEBU?$Vertex_UVxN@UVertexXYW_ColorDW@@@@AEBUVertexAAFixup_UVxN@@IAEBVCMILMatrix@@PEAU?$Vertex_UVxN@UVertexXYW_ColorDW_WorldXYZ_Tangent@@@@@Z
 * Callers:
 *     VertexTransfer::Transfer_VertexTransfer::CGeneral3DOperator_Vertex_UVxN_VertexXYW_ColorDW_WorldXYZ_Tangent____0_Vertex_UVxN_VertexXYW_ColorDW_WorldXYZ_Tangent___
 *     VertexTransfer::Transfer_VertexTransfer::CGeneral3DOperator_Vertex_UVxN_VertexXYW_ColorDW_WorldXYZ_Tangent____1_Vertex_UVxN_VertexXYW_ColorDW_WorldXYZ_Tangent___
 *     VertexTransfer::Transfer_VertexTransfer::CGeneral3DOperator_Vertex_UVxN_VertexXYW_ColorDW_WorldXYZ_Tangent____2_Vertex_UVxN_VertexXYW_ColorDW_WorldXYZ_Tangent___
 * Callees:
 *     ?Transform@CMILMatrix@@QEBAXPEBUD2D_POINT_2F@@PEAUHomogeneousPoint2D@@I@Z
 *     __security_check_cookie
 *     sqrtf_0
 */

void __fastcall VertexTransfer::CGeneral3DOperator<Vertex_UVxN<VertexXYW_ColorDW_WorldXYZ_Tangent>>::Transform(
        CMILMatrix *this,
        const struct D2D_POINT_2F *a2,
        const struct D2D_POINT_2F *a3,
        unsigned int a4,
        CMILMatrix *a5,
        __int64 a6)
{
  __int64 v8; // r14
  CMILMatrix *v10; // rcx
  float v11; // xmm11_4
  __m128 v12; // xmm12
  float v13; // xmm14_4
  float v14; // xmm13_4
  float v15; // xmm9_4
  float v16; // xmm8_4
  float v17; // xmm0_4
  float v18; // xmm6_4
  FLOAT v19; // xmm0_4
  float v20; // xmm1_4
  __int64 v21; // rbx
  float v22; // xmm7_4
  signed __int64 v23; // rdi
  float *p_y; // rax
  __int64 v25; // rcx
  float v26; // xmm1_4
  struct D2D_POINT_2F v27; // [rsp+28h] [rbp-99h] BYREF
  __int64 v28; // [rsp+30h] [rbp-91h]
  __int64 v29; // [rsp+38h] [rbp-89h] BYREF
  float v30; // [rsp+40h] [rbp-81h]
  __int64 v31; // [rsp+48h] [rbp-79h] BYREF
  float v32; // [rsp+50h] [rbp-71h]

  v8 = a4;
  v27 = 0LL;
  LODWORD(v28) = 0;
  v31 = 0LL;
  v32 = 0.0;
  CMILMatrix::Transform(a5, a2, (struct HomogeneousPoint2D *)&v27);
  CMILMatrix::Transform(v10, a3, (struct HomogeneousPoint2D *)&v31);
  v11 = v32;
  v12 = (__m128)HIDWORD(v31);
  v13 = *((float *)&v31 + 1) / v32;
  v14 = *(float *)&v31 / v32;
  v15 = (float)(v27.y / *(float *)&v28) - (float)(*((float *)&v31 + 1) / v32);
  v16 = (float)(v27.x / *(float *)&v28) - (float)(*(float *)&v31 / v32);
  v17 = sqrtf_0((float)(v15 * v15) + (float)(v16 * v16));
  v18 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  if ( v17 > 0.0 )
  {
    v18 = a3[1].x / v17;
  }
  v29 = 0LL;
  v30 = 0.0;
  v27.x = (float)(v16 * v18) + v14;
  v27.y = (float)(v15 * v18) + v13;
  CMILMatrix::Transform(this, &v27, (struct HomogeneousPoint2D *)&v29);
  v27.x = *(float *)&v29 / v30;
  v19 = *((float *)&v29 + 1) / v30;
  v29 = 0LL;
  v30 = 0.0;
  v27.y = v19;
  CMILMatrix::Transform(a5, &v27, (struct HomogeneousPoint2D *)&v29);
  v20 = v30;
  if ( v30 <= 0.0 )
  {
    *(_QWORD *)a6 = _mm_unpacklo_ps((__m128)(unsigned int)v31, v12).m128_u64[0];
    *(float *)(a6 + 8) = v11;
  }
  else
  {
    *(_QWORD *)a6 = v29;
    *(float *)(a6 + 8) = v20;
  }
  if ( v18 > 1.0 && a3[1].y == 0.0 )
  {
    v18 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  }
  if ( (_DWORD)v8 )
  {
    v21 = a6 - (_QWORD)a2;
    v22 = 1.0 - v18;
    v23 = (char *)a3 - (char *)a2;
    p_y = &a2[2].y;
    v25 = v8;
    do
    {
      v26 = (float)(v22 * *(float *)((char *)p_y + v23)) + (float)(v18 * *p_y);
      *(float *)((char *)p_y + v21 + 28) = (float)(v22 * *(float *)((char *)p_y + v23 - 4)) + (float)(v18 * *(p_y - 1));
      *(float *)((char *)p_y + v21 + 32) = v26;
      p_y += 2;
      --v25;
    }
    while ( v25 );
  }
}
