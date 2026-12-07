/*
 * XREFs of ?FillLightingData@CCpuClipAntialiasDrawListEntry@@QEBAXAEBUBounds@CCpuClipAntialiasSink@@_NAEBVCMILMatrix@@AEBV?$StridedSpan@U?$Vertex_UVxN@UVertexXYW_ColorDW_WorldXYZ_Tangent@@@@@@@Z
 * Callers:
 *     ?EmitGeometry@CCpuClipAntialiasBatchCommand@@QEBAJPEAVCD3DBatchExecutionContext@@_N@Z
 * Callees:
 *     ??A?$span@$$CBVCMilPoint2F@@$0?0@gsl@@QEBAAEBVCMilPoint2F@@_K@Z
 *     ?CalculateTBNFrameFrom3Vertices@@YA?AUD2DQuaternion@@PEAPEBUD2D_POINT_2F@@0AEBVCMILMatrix@@1@Z
 *     ?GetAntialiasTemplateGeometry@CCpuClipAntialiasSink@@QEBAXW4TemplateID@1@AEBUBounds@1@PEAUTemplateGeometryDesc@1@@Z
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?TransformIgnoreZW@CMILMatrix@@QEBAXPEBUD2D_POINT_2F@@PEAUD2D_POINT_4F@@I@Z
 *     ?Transpose@CMILMatrix@@QEAAXXZ
 *     __security_check_cookie
 */

void __fastcall CCpuClipAntialiasDrawListEntry::FillLightingData(
        __int64 a1,
        __int64 a2,
        char a3,
        CMILMatrix *a4,
        __int64 *a5)
{
  __int64 v5; // rcx
  unsigned int v6; // edi
  __int64 v7; // rbx
  float v8; // xmm0_4
  unsigned int v9; // r12d
  unsigned int v10; // r14d
  float v11; // xmm0_4
  float v12; // xmm6_4
  unsigned int v13; // r15d
  float *v14; // rbx
  float *v15; // rax
  float v16; // xmm2_4
  float v17; // xmm1_4
  __int64 v18; // rcx
  __int64 v19; // rax
  float v20; // xmm1_4
  float v21; // xmm0_4
  __int64 v22; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v23; // r8
  float v24; // xmm0_4
  float v25; // xmm7_4
  unsigned int v26; // eax
  unsigned int v27; // r15d
  float v28; // xmm6_4
  float *v29; // rbx
  float *v30; // rax
  float v31; // xmm0_4
  float v32; // xmm1_4
  float v33; // xmm2_4
  float v34; // xmm0_4
  __int64 v35; // rcx
  __int64 v36; // rax
  __m128 v37; // xmm6
  __int64 v38; // rax
  __m128 v39; // xmm1
  __int64 v40; // rcx
  __int64 v41; // rax
  unsigned int i; // edx
  int v43; // eax
  __int64 v44; // rcx
  __int64 v45; // rax
  float *v46; // r15
  __m128 v47; // xmm0
  __m128 v48; // xmm1
  __m128 v49; // xmm0
  __m128 v50; // xmm1
  __int64 v51; // r8
  __int64 v52; // rdx
  __int64 v53; // rcx
  int v54; // xmm6_4
  int v55; // xmm7_4
  int v56; // xmm8_4
  int v57; // xmm9_4
  int v58; // eax
  __int64 v59; // rbx
  float v60; // xmm2_4
  float v61; // xmm3_4
  float v62; // xmm0_4
  float Y; // [rsp+3Ch] [rbp-CCh] BYREF
  __m128 v65[4]; // [rsp+48h] [rbp-C0h] BYREF
  int v66; // [rsp+88h] [rbp-80h]
  __int64 v67; // [rsp+98h] [rbp-70h]
  _QWORD v68[3]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v69[3]; // [rsp+B8h] [rbp-50h] BYREF
  CMILMatrix *v70[2]; // [rsp+D0h] [rbp-38h] BYREF

  v5 = *(_QWORD *)(a1 + 88);
  v6 = 0;
  v7 = a2;
  v70[0] = a4;
  v67 = a2;
  memset(v65, 0, sizeof(v65));
  CCpuClipAntialiasSink::GetAntialiasTemplateGeometry(v5, 0, a2, (__int64)v65);
  v8 = *(float *)(v7 + 4);
  v9 = *((_DWORD *)a5 + 3);
  v10 = 0;
  Y = 0.0;
  v11 = modff(v8, &Y);
  if ( v11 > 0.000081380211 )
  {
    v10 = 2;
    v12 = 1.0 - v11;
    v13 = 0;
    do
    {
      v14 = (float *)gsl::span<CMilPoint2F const,-1>::operator[]((unsigned __int64 *)v65, v13 + 2);
      v15 = (float *)gsl::span<CMilPoint2F const,-1>::operator[]((unsigned __int64 *)v65, v13);
      v16 = v12 * *v15;
      v17 = v12 * v15[1];
      LODWORD(v15) = v13++;
      v18 = *((_DWORD *)a5 + 2) * (int)v15;
      v19 = *a5;
      v20 = v17 + (float)(v11 * v14[1]);
      *(float *)(v18 + v19 + 16) = v16 + (float)(v11 * *v14);
      *(float *)(v18 + v19 + 20) = v20;
      *(_DWORD *)(v18 + v19 + 24) = 0;
    }
    while ( v13 < 2 );
    v7 = v67;
  }
  v21 = *(float *)(v7 + 8);
  Y = 0.0;
  v24 = modff(v21, &Y);
  v25 = v24;
  if ( v24 > 0.000081380211 )
  {
    v26 = *((_DWORD *)a5 + 3);
    v27 = v26 - 2;
    if ( v26 >= 2 )
    {
      v28 = 1.0 - v24;
      do
      {
        v29 = (float *)gsl::span<CMilPoint2F const,-1>::operator[]((unsigned __int64 *)v65, v27);
        v30 = (float *)gsl::span<CMilPoint2F const,-1>::operator[]((unsigned __int64 *)v65, v27 - 2);
        v31 = v28 * *v30;
        v32 = v28 * v30[1];
        LODWORD(v30) = v27++;
        v33 = (float)(v25 * *v29) + v31;
        v34 = v25 * v29[1];
        v35 = *((_DWORD *)a5 + 2) * (int)v30;
        v36 = *a5;
        *(float *)(v35 + v36 + 16) = v33;
        *(float *)(v35 + v36 + 20) = v32 + v34;
        *(_DWORD *)(v35 + v36 + 24) = 0;
      }
      while ( v27 < *((_DWORD *)a5 + 3) );
    }
    v9 -= 2;
  }
  while ( v10 < v9 )
  {
    v37 = (__m128)*(unsigned int *)gsl::span<CMilPoint2F const,-1>::operator[]((unsigned __int64 *)v65, v10);
    v38 = gsl::span<CMilPoint2F const,-1>::operator[]((unsigned __int64 *)v65, v10);
    v22 = 0LL;
    v39 = (__m128)*(unsigned int *)(v38 + 4);
    LODWORD(v38) = *((_DWORD *)a5 + 2) * v10++;
    v40 = (int)v38;
    v41 = *a5;
    *(_QWORD *)(v40 + v41 + 16) = _mm_unpacklo_ps(v37, v39).m128_u64[0];
    *(_DWORD *)(v40 + v41 + 24) = 0;
  }
  if ( a3 )
  {
    for ( i = 0; i < *((_DWORD *)a5 + 3); *(_DWORD *)(v44 + v45 + 44) = 1065353216 )
    {
      v43 = i++;
      v44 = *((_DWORD *)a5 + 2) * v43;
      v45 = *a5;
      *(_QWORD *)(v44 + v45 + 32) = 0LL;
      *(_DWORD *)(v44 + v45 + 40) = 0;
    }
  }
  else
  {
    v46 = (float *)v70[0];
    v47 = *(__m128 *)v70[0];
    v48 = *((__m128 *)v70[0] + 1);
    v66 = *((_DWORD *)v70[0] + 16);
    v65[0] = v47;
    v49 = *((__m128 *)v70[0] + 2);
    v65[1] = v48;
    v50 = *((__m128 *)v70[0] + 3);
    v65[2] = v49;
    v65[3] = v50;
    CMILMatrix::Invert((CMILMatrix *)v65, v22, v23);
    CMILMatrix::Transpose(v65);
    v51 = *a5;
    v52 = *((int *)a5 + 2);
    v69[0] = v51 + 16;
    v69[1] = v52 + v51 + 16;
    v53 = 2 * (int)v52;
    v69[2] = v53 + v51 + 16;
    v68[0] = v51 + 48;
    v68[1] = v52 + v51 + 48;
    v68[2] = v53 + v51 + 48;
    CalculateTBNFrameFrom3Vertices((struct D2DQuaternion *)v70, v69, v68, v46, v65[0].m128_f32);
    if ( *((_DWORD *)a5 + 3) )
    {
      v54 = (int)v70[0];
      v55 = HIDWORD(v70[0]);
      v56 = (int)v70[1];
      v57 = HIDWORD(v70[1]);
      do
      {
        v58 = *((_DWORD *)a5 + 2) * v6;
        *(_OWORD *)v70 = 0LL;
        v59 = *a5 + v58;
        CMILMatrix::TransformIgnoreZW(
          (CMILMatrix *)v46,
          (const struct D2D_POINT_2F *)(v59 + 16),
          (struct D2D_POINT_4F *)v70);
        v60 = *((float *)v70 + 1);
        v61 = *(float *)&v70[1];
        *(_DWORD *)(v59 + 16) = v70[0];
        *(float *)(v59 + 20) = v60;
        *(float *)(v59 + 24) = v61;
        v62 = *((float *)&v70[1] + 1);
        if ( *((float *)&v70[1] + 1) != 1.0 && *((float *)&v70[1] + 1) != 0.0 )
        {
          *(float *)(v59 + 16) = (float)(1.0 / *((float *)&v70[1] + 1)) * *(float *)(v59 + 16);
          *(float *)(v59 + 20) = v60 * (float)(1.0 / v62);
          *(float *)(v59 + 24) = v61 * (float)(1.0 / v62);
        }
        ++v6;
        *(_DWORD *)(v59 + 32) = v54;
        *(_DWORD *)(v59 + 36) = v55;
        *(_DWORD *)(v59 + 40) = v56;
        *(_DWORD *)(v59 + 44) = v57;
      }
      while ( v6 < *((_DWORD *)a5 + 3) );
    }
  }
}
