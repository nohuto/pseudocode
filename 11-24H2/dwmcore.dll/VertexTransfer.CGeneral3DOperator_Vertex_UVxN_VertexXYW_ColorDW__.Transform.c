/*
 * XREFs of ?Transform@?$CGeneral3DOperator@U?$Vertex_UVxN@UVertexXYW_ColorDW@@@@@VertexTransfer@@QEAAXAEBU?$Vertex_UVxN@UVertexXYW_ColorDW@@@@AEBUVertexAAFixup_UVxN@@IAEBVCMILMatrix@@PEAU3@@Z
 * Callers:
 *     VertexTransfer::Transfer_VertexTransfer::CGeneral3DOperator_Vertex_UVxN_VertexXYW_ColorDW____1_Vertex_UVxN_VertexXYW_ColorDW___
 *     VertexTransfer::Transfer_VertexTransfer::CGeneral3DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___
 * Callees:
 *     __security_check_cookie
 *     sqrtf_0
 */

char __fastcall VertexTransfer::CGeneral3DOperator<Vertex_UVxN<VertexXYW_ColorDW>>::Transform(
        __int64 a1,
        float *a2,
        float *a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6)
{
  float v6; // xmm1_4
  unsigned int v7; // r14d
  float v8; // xmm2_4
  float v13; // xmm3_4
  float v14; // xmm4_4
  char v15; // cl
  float v16; // xmm5_4
  __m128 v17; // xmm10
  __m128 v18; // xmm11
  __m128 v19; // xmm6
  float v20; // xmm15_4
  __m128 v21; // xmm9
  float v22; // xmm2_4
  float v23; // xmm13_4
  float v24; // xmm13_4
  float v25; // xmm0_4
  float v26; // xmm1_4
  char v27; // cl
  __m128 v28; // xmm3
  __m128 v29; // xmm2
  float v30; // xmm6_4
  char v31; // cl
  float *v32; // rax
  __m128 v33; // xmm4
  __m128 v34; // xmm5
  float v35; // xmm2_4
  float v36; // xmm4_4
  signed __int64 v37; // rsi
  float v38; // xmm8_4
  __int64 v39; // r15
  __int64 v40; // rcx
  __int64 v41; // rcx
  float v42; // xmm1_4
  float *v43; // r8
  unsigned int v44; // edx
  float v45; // xmm1_4
  float v46; // xmm1_4
  float v47; // xmm1_4
  float v49; // [rsp+20h] [rbp-E8h]
  float v50; // [rsp+20h] [rbp-E8h]

  v6 = a2[1];
  v7 = 0;
  v8 = *a2;
  v13 = *(float *)a5;
  v14 = *(float *)(a5 + 20);
  v15 = *(_BYTE *)(a5 + 65);
  v16 = *(float *)(a5 + 48);
  v21 = (__m128)LODWORD(v14);
  v17 = (__m128)*(unsigned int *)(a5 + 16);
  v19 = v17;
  v18 = (__m128)*(unsigned int *)(a5 + 4);
  v19.m128_f32[0] = (float)((float)(v17.m128_f32[0] * v6) + (float)(*(float *)a5 * *a2)) + v16;
  v20 = *(float *)(a5 + 52);
  v21.m128_f32[0] = (float)((float)(v14 * v6) + (float)(v18.m128_f32[0] * *a2)) + v20;
  if ( (char)(4 * v15) >> 6 != 1 )
  {
    if ( (char)(4 * v15) >> 6 < 0 )
    {
LABEL_3:
      v49 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
      goto LABEL_4;
    }
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                        (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a5 + 12) & _xmm) * 61440.0)
                                      + (float)(COERCE_FLOAT(*(_DWORD *)(a5 + 28) & _xmm) * 61440.0))
                              + COERCE_FLOAT(*(_DWORD *)(a5 + 60) & _xmm))
                      - 1.0) & _xmm) < 0.000081380211 )
    {
      v15 |= 0x30u;
      *(_BYTE *)(a5 + 65) = v15;
      goto LABEL_3;
    }
    v6 = a2[1];
    v15 = v15 & 0xCF | 0x10;
    *(_BYTE *)(a5 + 65) = v15;
  }
  v49 = (float)((float)(v6 * *(float *)(a5 + 28)) + (float)(v8 * *(float *)(a5 + 12))) + *(float *)(a5 + 60);
LABEL_4:
  v22 = *a3;
  v23 = a3[1];
  v17.m128_f32[0] = (float)((float)(v17.m128_f32[0] * v23) + (float)(v13 * *a3)) + v16;
  v18.m128_f32[0] = (float)((float)(v18.m128_f32[0] * *a3) + (float)(v14 * v23)) + v20;
  if ( (char)(4 * v15) >> 6 != 1 )
  {
    if ( (char)(4 * v15) >> 6 < 0 )
    {
LABEL_6:
      v24 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
      goto LABEL_7;
    }
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                        (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a5 + 12) & _xmm) * 61440.0)
                                      + (float)(COERCE_FLOAT(*(_DWORD *)(a5 + 28) & _xmm) * 61440.0))
                              + COERCE_FLOAT(*(_DWORD *)(a5 + 60) & _xmm))
                      - 1.0) & _xmm) < 0.000081380211 )
    {
      *(_BYTE *)(a5 + 65) = v15 | 0x30;
      goto LABEL_6;
    }
    *(_BYTE *)(a5 + 65) = v15 & 0xCF | 0x10;
  }
  v24 = (float)((float)(v23 * *(float *)(a5 + 28)) + (float)(v22 * *(float *)(a5 + 12))) + *(float *)(a5 + 60);
LABEL_7:
  v21.m128_f32[0] = (float)(v21.m128_f32[0] / v49) - (float)(v18.m128_f32[0] / v24);
  v19.m128_f32[0] = (float)(v19.m128_f32[0] / v49) - (float)(v17.m128_f32[0] / v24);
  v25 = sqrtf_0((float)(v21.m128_f32[0] * v21.m128_f32[0]) + (float)(v19.m128_f32[0] * v19.m128_f32[0]));
  v26 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  v50 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  if ( v25 > 0.0 )
  {
    v26 = a3[2] / v25;
    v50 = v26;
  }
  v27 = *(_BYTE *)(a1 + 65);
  v19.m128_f32[0] = (float)(v19.m128_f32[0] * v26) + (float)(v17.m128_f32[0] / v24);
  v21.m128_f32[0] = (float)(v21.m128_f32[0] * v26) + (float)(v18.m128_f32[0] / v24);
  v29 = v19;
  v28 = v21;
  v28.m128_f32[0] = (float)((float)(v21.m128_f32[0] * *(float *)(a1 + 16)) + (float)(v19.m128_f32[0] * *(float *)a1))
                  + *(float *)(a1 + 48);
  v29.m128_f32[0] = (float)((float)(v19.m128_f32[0] * *(float *)(a1 + 4))
                          + (float)(v21.m128_f32[0] * *(float *)(a1 + 20)))
                  + *(float *)(a1 + 52);
  if ( (char)(4 * v27) >> 6 != 1 )
  {
    if ( (char)(4 * v27) >> 6 < 0 )
    {
LABEL_11:
      v30 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
      goto LABEL_12;
    }
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                        (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 12) & _xmm) * 61440.0)
                                      + (float)(COERCE_FLOAT(*(_DWORD *)(a1 + 28) & _xmm) * 61440.0))
                              + COERCE_FLOAT(*(_DWORD *)(a1 + 60) & _xmm))
                      - 1.0) & _xmm) < 0.000081380211 )
    {
      *(_BYTE *)(a1 + 65) = v27 | 0x30;
      goto LABEL_11;
    }
    *(_BYTE *)(a1 + 65) = v27 & 0xCF | 0x10;
  }
  v30 = (float)((float)(v19.m128_f32[0] * *(float *)(a1 + 12)) + (float)(v21.m128_f32[0] * *(float *)(a1 + 28)))
      + *(float *)(a1 + 60);
LABEL_12:
  v31 = *(_BYTE *)(a5 + 65);
  v28.m128_f32[0] = v28.m128_f32[0] / v30;
  LOBYTE(v32) = (char)(4 * v31) >> 6;
  v29.m128_f32[0] = v29.m128_f32[0] / v30;
  v33 = v29;
  v34 = v28;
  v33.m128_f32[0] = (float)((float)(v29.m128_f32[0] * *(float *)(a5 + 16)) + (float)(v28.m128_f32[0] * *(float *)a5))
                  + *(float *)(a5 + 48);
  v34.m128_f32[0] = (float)((float)(v28.m128_f32[0] * *(float *)(a5 + 4))
                          + (float)(v29.m128_f32[0] * *(float *)(a5 + 20)))
                  + *(float *)(a5 + 52);
  if ( (_BYTE)v32 != 1 )
  {
    if ( (char)v32 < 0 )
    {
LABEL_14:
      v35 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
      goto LABEL_15;
    }
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                        (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a5 + 12) & _xmm) * 61440.0)
                                      + (float)(COERCE_FLOAT(*(_DWORD *)(a5 + 28) & _xmm) * 61440.0))
                              + COERCE_FLOAT(*(_DWORD *)(a5 + 60) & _xmm))
                      - 1.0) & _xmm) < 0.000081380211 )
    {
      *(_BYTE *)(a5 + 65) = v31 | 0x30;
      goto LABEL_14;
    }
    *(_BYTE *)(a5 + 65) = v31 & 0xCF | 0x10;
  }
  v35 = (float)((float)(v29.m128_f32[0] * *(float *)(a5 + 28)) + (float)(v28.m128_f32[0] * *(float *)(a5 + 12)))
      + *(float *)(a5 + 60);
LABEL_15:
  if ( v35 <= 0.0 )
  {
    *(_QWORD *)a6 = _mm_unpacklo_ps(v17, v18).m128_u64[0];
    *(float *)(a6 + 8) = v24;
  }
  else
  {
    *(_QWORD *)a6 = _mm_unpacklo_ps(v33, v34).m128_u64[0];
    *(float *)(a6 + 8) = v35;
  }
  v36 = v50;
  if ( v50 > 1.0 && a3[3] == 0.0 )
  {
    v36 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  }
  if ( a4 < 3 )
  {
    if ( !a4 )
    {
      return (char)v32;
    }
    v37 = (char *)a3 - (char *)a2;
    v38 = 1.0 - v36;
    v39 = a6 - (_QWORD)a2;
    v40 = 0LL;
    goto LABEL_21;
  }
  v38 = 1.0 - v36;
  v37 = (char *)a3 - (char *)a2;
  v43 = a2 + 5;
  v39 = a6 - (_QWORD)a2;
  v44 = (a4 - 3) / 3 + 1;
  v32 = (float *)v44;
  v7 = 3 * v44;
  v40 = 3LL * v44;
  do
  {
    v45 = (float)(v38 * *(float *)((char *)v43 + v37)) + (float)(v36 * *v43);
    *(float *)((char *)v43 + v39 - 4) = (float)(v38 * *(float *)((char *)v43 + v37 - 4)) + (float)(v36 * *(v43 - 1));
    *(float *)((char *)v43 + v39) = v45;
    v46 = (float)(v38 * *(float *)((char *)v43 + v37 + 8)) + (float)(v36 * v43[2]);
    *(float *)((char *)v43 + v39 + 4) = (float)(v38 * *(float *)((char *)v43 + v37 + 4)) + (float)(v36 * v43[1]);
    *(float *)((char *)v43 + v39 + 8) = v46;
    v47 = (float)(v38 * *(float *)((char *)v43 + v37 + 16)) + (float)(v36 * v43[4]);
    *(float *)((char *)v43 + v39 + 12) = (float)(v38 * *(float *)((char *)v43 + v37 + 12)) + (float)(v36 * v43[3]);
    *(float *)((char *)v43 + v39 + 16) = v47;
    v43 += 6;
    v32 = (float *)((char *)v32 - 1);
  }
  while ( v32 );
  if ( v7 < a4 )
  {
LABEL_21:
    v32 = &a2[2 * v40 + 5];
    v41 = a4 - v7;
    do
    {
      v42 = (float)(v38 * *(float *)((char *)v32 + v37)) + (float)(v36 * *v32);
      *(float *)((char *)v32 + v39 - 4) = (float)(v38 * *(float *)((char *)v32 + v37 - 4)) + (float)(v36 * *(v32 - 1));
      *(float *)((char *)v32 + v39) = v42;
      v32 += 2;
      --v41;
    }
    while ( v41 );
  }
  return (char)v32;
}
