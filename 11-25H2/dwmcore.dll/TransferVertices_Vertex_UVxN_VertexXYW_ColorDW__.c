/*
 * XREFs of ??$TransferVertices@U?$Vertex_UVxN@UVertexXYW_ColorDW@@@@@@YAXAEBV?$CCommonTransferParameters@U?$Vertex_UVxN@UVertexXYW_ColorDW@@@@@@AEBVCMILMatrix@@1_N@Z
 * Callers:
 *     _lambda_c999fdf24c795b566dd8f666e1ef8213_::operator()
 * Callees:
 *     ?ComputeAdjointIgnoreZ@CMILMatrix@@SA?AV1@AEBV1@@Z
 *     __security_check_cookie
 *     sqrtf_0
 *     VertexTransfer::SimdTransfer_VertexTransfer::CSimdNonScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___
 *     VertexTransfer::SimdTransfer_VertexTransfer::CSimdScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____1_Vertex_UVxN_VertexXYW_ColorDW___
 *     VertexTransfer::SimdTransfer_VertexTransfer::CSimdScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___
 *     VertexTransfer::Transfer_VertexTransfer::CGeneral3DOperator_Vertex_UVxN_VertexXYW_ColorDW____1_Vertex_UVxN_VertexXYW_ColorDW___
 *     VertexTransfer::Transfer_VertexTransfer::CGeneral3DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___
 *     VertexTransfer::Transfer_VertexTransfer::CNonScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____0_Vertex_UVxN_VertexXYW_ColorDW___
 *     VertexTransfer::Transfer_VertexTransfer::CNonScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____1_Vertex_UVxN_VertexXYW_ColorDW___
 *     VertexTransfer::Transfer_VertexTransfer::CNonScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___
 *     VertexTransfer::Transfer_VertexTransfer::CScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____0_Vertex_UVxN_VertexXYW_ColorDW___
 *     VertexTransfer::Transfer_VertexTransfer::CScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____1_Vertex_UVxN_VertexXYW_ColorDW___
 *     VertexTransfer::Transfer_VertexTransfer::CScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___
 */

__int64 __fastcall TransferVertices<Vertex_UVxN<VertexXYW_ColorDW>>(__int64 a1, __int64 a2, unsigned int *a3)
{
  bool v5; // dl
  char v6; // cl
  float v7; // xmm11_4
  float v8; // xmm12_4
  char v9; // r8
  char v10; // al
  __m128 v11; // xmm5
  __m128 v12; // xmm3
  __m128 v13; // xmm2
  __m128 v14; // xmm4
  char v15; // al
  __int64 result; // rax
  __m128 v17; // xmm6
  unsigned int v18; // ebx
  __m128 v19; // xmm4
  unsigned int v20; // r15d
  __m128 v21; // xmm5
  unsigned int v22; // esi
  __m128 v23; // xmm4
  __m128 j; // xmm6
  __m128 *v25; // r10
  __m128 *v26; // r9
  int v27; // eax
  __m128 *v28; // r8
  __m128 *v29; // r11
  _OWORD *v30; // rax
  __int64 v31; // rcx
  signed __int64 v32; // r10
  _OWORD *v33; // rax
  __int64 v34; // rcx
  signed __int64 v35; // r9
  char v36; // al
  unsigned int v37; // esi
  unsigned int v38; // r15d
  __m128 v39; // xmm6
  unsigned int v40; // r9d
  __m128 v41; // xmm5
  __m128 v42; // xmm7
  __m128 i; // xmm8
  __m128 *v44; // r11
  __m128 *v45; // r10
  int v46; // eax
  __m128 *v47; // r8
  __m128 *v48; // rbx
  __m128i v49; // xmm3
  __m128i v50; // xmm3
  _OWORD *m128_f32; // rax
  __int64 v52; // rcx
  signed __int64 v53; // r11
  __m128i v54; // xmm3
  __m128i v55; // xmm3
  _OWORD *v56; // rax
  __int64 v57; // rcx
  signed __int64 v58; // r10
  __int64 v59; // rax
  unsigned int v60; // r11d
  unsigned int v61; // r15d
  float v62; // xmm4_4
  float v63; // xmm5_4
  char v64; // r12
  char v65; // cl
  unsigned int v66; // r13d
  __int64 v67; // rbp
  float v68; // xmm3_4
  float v69; // xmm2_4
  __int64 v70; // r14
  float *v71; // rsi
  float v72; // xmm6_4
  float v73; // xmm7_4
  float v74; // xmm3_4
  float v75; // xmm10_4
  float v76; // xmm2_4
  __m128 v77; // xmm8
  __m128 v78; // xmm9
  float v79; // xmm10_4
  float v80; // xmm6_4
  float v81; // xmm7_4
  float v82; // xmm1_4
  float v83; // xmm0_4
  float v84; // xmm14_4
  float v85; // xmm6_4
  float v86; // xmm7_4
  __m128 v87; // xmm2
  float v88; // xmm1_4
  char v89; // cl
  float v90; // xmm3_4
  __m128 v91; // xmm4
  __m128 v92; // xmm5
  float v93; // xmm2_4
  unsigned int v94; // edx
  __int64 v95; // rax
  float *v96; // rax
  __int64 v97; // rcx
  char *v98; // rsi
  float v99; // xmm3_4
  __int64 v100; // rdx
  float v101; // xmm1_4
  unsigned int v102; // r15d
  unsigned int v103; // r14d
  __m128 v104; // xmm8
  unsigned int v105; // r9d
  __m128 v106; // xmm5
  __m128 v107; // xmm6
  __m128 v108; // xmm5
  __m128 v109; // xmm6
  __m128 v110; // xmm2
  __m128 *v111; // rbx
  __m128 *v112; // rsi
  __m128 *v113; // r11
  __m128 *v114; // rbp
  __m128 *v115; // rcx
  __m128 *v116; // r10
  __m128 v117; // xmm3
  __m128 v118; // xmm0
  __m128 v119; // xmm4
  __int64 v120; // rdx
  signed __int64 v121; // r10
  __m128 v122; // xmm3
  signed __int64 v123; // r11
  __m128 *v124; // rax
  __m128 v125; // xmm2
  __m128 v126; // xmm0
  __m128 v127; // xmm3
  __m128 v128; // xmm1
  __m128 v129; // xmm0
  __m128 v130; // xmm4
  __int64 v131; // rdx
  signed __int64 v132; // rcx
  __m128 v133; // xmm2
  signed __int64 v134; // rbp
  __m128 *v135; // rax
  __m128 v136; // xmm1
  float v137; // xmm4_4
  float *v138; // r8
  char *v139; // r9
  __int64 v140; // r10
  unsigned int v141; // edx
  __int64 v142; // rcx
  float v143; // xmm1_4
  float v144; // xmm1_4
  float v145; // xmm1_4
  unsigned int v146; // [rsp+20h] [rbp-198h]
  __int128 v147; // [rsp+30h] [rbp-188h]
  float v148[8]; // [rsp+40h] [rbp-178h]
  __int128 v149; // [rsp+60h] [rbp-158h]
  _BYTE v150[88]; // [rsp+80h] [rbp-138h] BYREF

  v5 = (*(_BYTE *)(a1 + 40) & 1) == 0 && (*(_BYTE *)(a1 + 56) & 0xF) == 0;
  v6 = *((_BYTE *)a3 + 65);
  v7 = FLOAT_61440_0;
  v8 = FLOAT_0_000081380211;
  if ( (char)(4 * (v6 & 0xF0)) > 0
    || (v6 & 0x20) == 0
    && (COERCE_FLOAT(COERCE_UNSIGNED_INT(
                       (float)((float)((float)(COERCE_FLOAT(a3[3] & _xmm) * 61440.0)
                                     + (float)(COERCE_FLOAT(a3[7] & _xmm) * 61440.0))
                             + COERCE_FLOAT(a3[15] & _xmm))
                     - 1.0) & _xmm) < 0.000081380211
      ? (v9 = 1, v10 = 48)
      : (v9 = 0, v10 = 16),
        *((_BYTE *)a3 + 65) = v10 | v6 & 0xCF,
        !v9) )
  {
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 44) - 1.0) & _xmm) >= 0.0000011920929 )
    {
      if ( *(_BYTE *)(a1 + 48) )
      {
        VertexTransfer::Transfer_VertexTransfer::CGeneral3DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___(
          a1,
          (float *)a3);
      }
      else
      {
        VertexTransfer::Transfer_VertexTransfer::CGeneral3DOperator_Vertex_UVxN_VertexXYW_ColorDW____1_Vertex_UVxN_VertexXYW_ColorDW___(
          a1,
          (float *)a3);
      }
    }
    else
    {
      v59 = CMILMatrix::ComputeAdjointIgnoreZ((__int64)v150, (float *)a3);
      v60 = *(_DWORD *)(a1 + 20);
      v146 = v60;
      v61 = 0;
      *(_OWORD *)v148 = *(_OWORD *)(v59 + 16);
      v147 = *(_OWORD *)v59;
      v149 = *(_OWORD *)(v59 + 48);
      if ( v60 )
      {
        LODWORD(v62) = HIDWORD(*(_QWORD *)(v59 + 48));
        LODWORD(v63) = *(_OWORD *)(v59 + 48);
        v64 = BYTE1(*(_DWORD *)(v59 + 64));
        do
        {
          v65 = *((_BYTE *)a3 + 65);
          v66 = *(_DWORD *)(a1 + 40);
          v67 = *(_QWORD *)(a1 + 8) + (int)(*(_DWORD *)(a1 + 16) * v61);
          v68 = *(float *)v67;
          v69 = *(float *)(v67 + 4);
          v70 = *(_QWORD *)(a1 + 56) + (int)(*(_DWORD *)(a1 + 64) * v61);
          v71 = (float *)(*(_QWORD *)(a1 + 24) + (int)(*(_DWORD *)(a1 + 32) * v61));
          v72 = (float)((float)(*(float *)v67 * *(float *)a3) + (float)(v69 * *((float *)a3 + 4))) + *((float *)a3 + 12);
          v73 = (float)((float)(v69 * *((float *)a3 + 5)) + (float)(*(float *)v67 * *((float *)a3 + 1)))
              + *((float *)a3 + 13);
          if ( (char)(4 * v65) >> 6 != 1 )
          {
            if ( (char)(4 * v65) >> 6 < 0 )
            {
              goto LABEL_45;
            }
            if ( v8 > COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                     (float)((float)((float)(COERCE_FLOAT(a3[3] & _xmm) * v7)
                                                   + (float)(COERCE_FLOAT(a3[7] & _xmm) * v7))
                                           + COERCE_FLOAT(a3[15] & _xmm))
                                   - 1.0) & _xmm) )
            {
              v65 |= 0x30u;
              *((_BYTE *)a3 + 65) = v65;
LABEL_45:
              v74 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
              goto LABEL_46;
            }
            v65 = v65 & 0xCF | 0x10;
            *((_BYTE *)a3 + 65) = v65;
          }
          v74 = (float)((float)(v68 * *((float *)a3 + 3)) + (float)(v69 * *((float *)a3 + 7))) + *((float *)a3 + 15);
LABEL_46:
          v75 = *v71;
          v76 = v71[1];
          v77 = (__m128)LODWORD(v76);
          v78 = (__m128)LODWORD(v76);
          v77.m128_f32[0] = (float)((float)(v76 * *((float *)a3 + 4)) + (float)(*v71 * *(float *)a3))
                          + *((float *)a3 + 12);
          v78.m128_f32[0] = (float)((float)(v76 * *((float *)a3 + 5)) + (float)(*v71 * *((float *)a3 + 1)))
                          + *((float *)a3 + 13);
          if ( (char)(4 * v65) >> 6 != 1 )
          {
            if ( (char)(4 * v65) >> 6 < 0 )
            {
              goto LABEL_48;
            }
            if ( v8 > COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                     (float)((float)((float)(COERCE_FLOAT(a3[7] & _xmm) * v7)
                                                   + (float)(COERCE_FLOAT(a3[3] & _xmm) * v7))
                                           + COERCE_FLOAT(a3[15] & _xmm))
                                   - 1.0) & _xmm) )
            {
              *((_BYTE *)a3 + 65) = v65 | 0x30;
LABEL_48:
              v79 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
              goto LABEL_49;
            }
            *((_BYTE *)a3 + 65) = v65 & 0xCF | 0x10;
          }
          v79 = (float)((float)(v75 * *((float *)a3 + 3)) + (float)(v76 * *((float *)a3 + 7))) + *((float *)a3 + 15);
LABEL_49:
          v80 = (float)(v72 / v74) - (float)(v77.m128_f32[0] / v79);
          v81 = (float)(v73 / v74) - (float)(v78.m128_f32[0] / v79);
          v82 = (float)(v81 * v81) + (float)(v80 * v80);
          if ( v82 < 0.0 )
          {
            v83 = sqrtf_0(v82);
            v62 = *((float *)&v149 + 1);
            v63 = *(float *)&v149;
            v60 = v146;
          }
          else
          {
            v83 = fsqrt(v82);
          }
          v84 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
          if ( v83 > 0.0 )
          {
            v84 = v71[2] / v83;
          }
          v87 = (__m128)DWORD1(v147);
          v85 = (float)(v80 * v84) + (float)(v77.m128_f32[0] / v79);
          v86 = (float)(v81 * v84) + (float)(v78.m128_f32[0] / v79);
          v87.m128_f32[0] = (float)((float)(*((float *)&v147 + 1) * v85) + (float)(v148[1] * v86)) + v62;
          if ( (char)(4 * v64) >> 6 != 1 )
          {
            if ( (char)(4 * v64) >> 6 < 0 )
            {
              goto LABEL_55;
            }
            if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                (float)((float)((float)(COERCE_FLOAT(HIDWORD(v147) & _xmm) * 61440.0)
                                              + (float)(COERCE_FLOAT(LODWORD(v148[3]) & _xmm) * 61440.0))
                                      + COERCE_FLOAT(HIDWORD(v149) & _xmm))
                              - 1.0) & _xmm) < 0.000081380211 )
            {
              v64 |= 0x30u;
LABEL_55:
              v88 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
              goto LABEL_56;
            }
            v64 = v64 & 0xCF | 0x10;
          }
          v88 = (float)((float)(*((float *)&v147 + 3) * v85) + (float)(v148[3] * v86)) + *((float *)&v149 + 3);
LABEL_56:
          v89 = *((_BYTE *)a3 + 65);
          v90 = (float)((float)((float)(*(float *)&v147 * v85) + (float)(v148[0] * v86)) + v63) / v88;
          v87.m128_f32[0] = v87.m128_f32[0] / v88;
          v91 = v87;
          v92 = v87;
          v91.m128_f32[0] = (float)((float)(v87.m128_f32[0] * *((float *)a3 + 4)) + (float)(v90 * *(float *)a3))
                          + *((float *)a3 + 12);
          v92.m128_f32[0] = (float)((float)(v87.m128_f32[0] * *((float *)a3 + 5)) + (float)(v90 * *((float *)a3 + 1)))
                          + *((float *)a3 + 13);
          if ( (char)(4 * v89) >> 6 != 1 )
          {
            if ( (char)(4 * v89) >> 6 < 0 )
            {
              goto LABEL_58;
            }
            if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                (float)((float)((float)(COERCE_FLOAT(a3[3] & _xmm) * 61440.0)
                                              + (float)(COERCE_FLOAT(a3[7] & _xmm) * 61440.0))
                                      + COERCE_FLOAT(a3[15] & _xmm))
                              - 1.0) & _xmm) < 0.000081380211 )
            {
              *((_BYTE *)a3 + 65) = v89 | 0x30;
LABEL_58:
              v93 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
              goto LABEL_59;
            }
            *((_BYTE *)a3 + 65) = v89 & 0xCF | 0x10;
          }
          v93 = (float)((float)(v87.m128_f32[0] * *((float *)a3 + 7)) + (float)(v90 * *((float *)a3 + 3)))
              + *((float *)a3 + 15);
LABEL_59:
          if ( v93 <= 0.0 )
          {
            *(_QWORD *)v70 = _mm_unpacklo_ps(v77, v78).m128_u64[0];
            *(float *)(v70 + 8) = v79;
          }
          else
          {
            *(_QWORD *)v70 = _mm_unpacklo_ps(v91, v92).m128_u64[0];
            *(float *)(v70 + 8) = v93;
          }
          if ( v84 > 1.0 && v71[3] == 0.0 )
          {
            v84 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
          }
          v94 = 0;
          if ( v66 >= 3 )
          {
            v137 = 1.0 - v84;
            v138 = (float *)(v67 + 20);
            v139 = (char *)v71 - v67;
            v140 = v70 - v67;
            v141 = (v66 - 3) / 3 + 1;
            v142 = v141;
            v95 = 3LL * v141;
            v94 = 3 * v141;
            do
            {
              v143 = (float)(v137 * *(float *)((char *)v138 + (_QWORD)v139)) + (float)(v84 * *v138);
              *(float *)((char *)v138 + v140 - 4) = (float)(v137 * *(float *)((char *)v138 + (_QWORD)v139 - 4))
                                                  + (float)(v84 * *(v138 - 1));
              *(float *)((char *)v138 + v140) = v143;
              v144 = (float)(v137 * *(float *)((char *)v138 + (_QWORD)v139 + 8)) + (float)(v84 * v138[2]);
              *(float *)((char *)v138 + v140 + 4) = (float)(v137 * *(float *)((char *)v138 + (_QWORD)v139 + 4))
                                                  + (float)(v84 * v138[1]);
              *(float *)((char *)v138 + v140 + 8) = v144;
              v145 = (float)(v137 * *(float *)((char *)v138 + (_QWORD)v139 + 16)) + (float)(v84 * v138[4]);
              *(float *)((char *)v138 + v140 + 12) = (float)(v137 * *(float *)((char *)v138 + (_QWORD)v139 + 12))
                                                   + (float)(v84 * v138[3]);
              *(float *)((char *)v138 + v140 + 16) = v145;
              v138 += 6;
              --v142;
            }
            while ( v142 );
            if ( v94 >= v66 )
            {
              goto LABEL_67;
            }
            goto LABEL_65;
          }
          if ( v66 )
          {
            v95 = 0LL;
LABEL_65:
            v96 = (float *)(v67 + 8 * v95 + 20);
            v97 = v70 - v67;
            v98 = (char *)v71 - v67;
            v99 = 1.0 - v84;
            v100 = v66 - v94;
            do
            {
              v101 = (float)(v99 * *(float *)&v98[(_QWORD)v96]) + (float)(v84 * *v96);
              *(float *)((char *)v96 + v97 - 4) = (float)(v99 * *(float *)&v98[(_QWORD)v96 - 4])
                                                + (float)(v84 * *(v96 - 1));
              *(float *)((char *)v96 + v97) = v101;
              v96 += 2;
              --v100;
            }
            while ( v100 );
          }
LABEL_67:
          ++v61;
          v7 = FLOAT_61440_0;
          v8 = FLOAT_0_000081380211;
          v62 = *((float *)&v149 + 1);
          v63 = *(float *)&v149;
          *(_DWORD *)(v70 + 12) = *(_DWORD *)(v67 + 12);
        }
        while ( v61 < v60 );
      }
    }
    result = *(unsigned int *)(a1 + 20);
    dword_18044CD5C += result;
    return result;
  }
  v11 = (__m128)*a3;
  v12 = (__m128)a3[5];
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)a3 - v12.m128_f32[0]) & _xmm) > 0.000081380211
    || (v13 = (__m128)a3[4],
        v14 = (__m128)a3[1],
        COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a3 + 1) - COERCE_FLOAT(a3[4] ^ _xmm)) & _xmm) > 0.000081380211)
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(
                      (float)((float)(v13.m128_f32[0] * v13.m128_f32[0]) + (float)(v11.m128_f32[0] * v11.m128_f32[0]))
                    - 1.0) & _xmm) >= 0.000081380211 )
  {
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 44) - 1.0) & _xmm) < 0.0000011920929 )
    {
      if ( !v5 )
      {
        VertexTransfer::Transfer_VertexTransfer::CScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____0_Vertex_UVxN_VertexXYW_ColorDW___(
          a1,
          (float *)a3);
        result = *(unsigned int *)(a1 + 20);
        dword_18044CD58 += result;
        return result;
      }
      v102 = 0;
      v103 = *(_DWORD *)(a1 + 20);
      v104 = (__m128)*((unsigned __int64 *)a3 + 6);
      v105 = *(_DWORD *)(a1 + 40) >> 1;
      v106 = _mm_unpacklo_ps(v11, (__m128)a3[1]);
      v107 = _mm_unpacklo_ps((__m128)a3[4], v12);
      v108 = _mm_movelh_ps(v106, v106);
      v109 = _mm_movelh_ps(v107, v107);
      if ( v103 )
      {
        do
        {
          v110 = (__m128)DirectX::g_XMOne;
          v111 = (__m128 *)(*(_QWORD *)(a1 + 8) + (int)(*(_DWORD *)(a1 + 16) * v102));
          v112 = (__m128 *)(*(_QWORD *)(a1 + 8) + (int)(*(_DWORD *)(a1 + 16) * (v102 + 1)));
          v113 = (__m128 *)(*(_QWORD *)(a1 + 56) + (int)(*(_DWORD *)(a1 + 64) * v102));
          v114 = (__m128 *)(*(_QWORD *)(a1 + 56) + (int)(*(_DWORD *)(a1 + 64) * (v102 + 1)));
          v115 = (__m128 *)(*(_QWORD *)(a1 + 24) + (int)(*(_DWORD *)(a1 + 32) * (v102 + 1)));
          v116 = (__m128 *)(*(_QWORD *)(a1 + 24) + (int)(*(_DWORD *)(a1 + 32) * v102));
          v117 = *v116;
          v118 = _mm_sub_ps(_mm_shuffle_ps(*v111, DirectX::g_XMOne, 228), *v116);
          v119 = _mm_add_ps(
                   _mm_mul_ps(_mm_shuffle_ps(v118, v118, 85), v109),
                   _mm_mul_ps(_mm_shuffle_ps(v118, v118, 0), v108));
          if ( (_mm_movemask_ps(_mm_cmpeq_ps(v119, DirectX::g_XMZero)) & 3) != 3 )
          {
            v136 = _mm_mul_ps(v119, v119);
            v110.m128_f32[0] = 1.0 / fsqrt(v136.m128_f32[0] + _mm_shuffle_ps(v136, v136, 85).m128_f32[0]);
            v110 = _mm_mul_ps(_mm_shuffle_ps(v110, v110, 0), _mm_shuffle_ps(v117, v117, 170));
          }
          *v113 = _mm_shuffle_ps(
                    _mm_add_ps(
                      _mm_add_ps(
                        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v117, v117, 85), v109), v104),
                        _mm_mul_ps(_mm_shuffle_ps(v117, v117, 0), v108)),
                      _mm_mul_ps(v110, v119)),
                    _mm_or_ps(
                      _mm_and_ps(
                        *v111,
                        (__m128)`DirectX::MathInternal::PermuteHelper<228,0,0,0,1>::Permute'::`2'::selectMask),
                      _mm_andnot_ps(
                        (__m128)`DirectX::MathInternal::PermuteHelper<228,0,0,0,1>::Permute'::`2'::selectMask,
                        DirectX::g_XMOne)),
                    228);
          if ( v110.m128_f32[0] > 1.0 && v116->m128_f32[3] == 0.0 )
          {
            v110 = (__m128)(unsigned int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
          }
          if ( v105 )
          {
            v120 = v105;
            v121 = (char *)v116 - (char *)v111;
            v122 = _mm_shuffle_ps(v110, v110, 0);
            v123 = (char *)v113 - (char *)v111;
            v124 = v111 + 1;
            do
            {
              *(__m128 *)((char *)v124 + v123) = _mm_add_ps(
                                                   _mm_mul_ps(_mm_sub_ps(*v124, *(__m128 *)((char *)v124 + v121)), v122),
                                                   *(__m128 *)((char *)v124 + v121));
              ++v124;
              --v120;
            }
            while ( v120 );
          }
          v125 = *v115;
          v126 = _mm_sub_ps(_mm_shuffle_ps(*v112, DirectX::g_XMOne, 228), *v115);
          v127 = _mm_add_ps(
                   _mm_mul_ps(_mm_shuffle_ps(v126, v126, 85), v109),
                   _mm_mul_ps(_mm_shuffle_ps(v126, v126, 0), v108));
          if ( (_mm_movemask_ps(_mm_cmpeq_ps(v127, DirectX::g_XMZero)) & 3) == 3 )
          {
            v130 = (__m128)DirectX::g_XMOne;
          }
          else
          {
            v128 = _mm_mul_ps(v127, v127);
            v129 = (__m128)DirectX::g_XMOne;
            v129.m128_f32[0] = 1.0 / fsqrt(v128.m128_f32[0] + _mm_shuffle_ps(v128, v128, 85).m128_f32[0]);
            v130 = _mm_mul_ps(_mm_shuffle_ps(v125, v125, 170), _mm_shuffle_ps(v129, v129, 0));
          }
          *v114 = _mm_shuffle_ps(
                    _mm_add_ps(
                      _mm_add_ps(
                        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v125, v125, 85), v109), v104),
                        _mm_mul_ps(_mm_shuffle_ps(v125, v125, 0), v108)),
                      _mm_mul_ps(v130, v127)),
                    _mm_or_ps(
                      _mm_and_ps(
                        *v112,
                        (__m128)`DirectX::MathInternal::PermuteHelper<228,0,0,0,1>::Permute'::`2'::selectMask),
                      _mm_andnot_ps(
                        (__m128)`DirectX::MathInternal::PermuteHelper<228,0,0,0,1>::Permute'::`2'::selectMask,
                        DirectX::g_XMOne)),
                    228);
          if ( v130.m128_f32[0] > 1.0 && v115->m128_f32[3] == 0.0 )
          {
            v130 = (__m128)(unsigned int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
          }
          if ( v105 )
          {
            v131 = v105;
            v132 = (char *)v115 - (char *)v112;
            v133 = _mm_shuffle_ps(v130, v130, 0);
            v134 = (char *)v114 - (char *)v112;
            v135 = v112 + 1;
            do
            {
              *(__m128 *)((char *)v135 + v134) = _mm_add_ps(
                                                   _mm_mul_ps(_mm_sub_ps(*v135, *(__m128 *)((char *)v135 + v132)), v133),
                                                   *(__m128 *)((char *)v135 + v132));
              ++v135;
              --v131;
            }
            while ( v131 );
          }
          v102 += 2;
        }
        while ( v102 < v103 );
      }
    }
    else
    {
      v15 = *(_BYTE *)(a1 + 48);
      if ( v5 )
      {
        if ( v15 )
        {
          VertexTransfer::SimdTransfer_VertexTransfer::CSimdScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___(
            a1,
            (unsigned __int64 *)a3);
        }
        else
        {
          VertexTransfer::SimdTransfer_VertexTransfer::CSimdScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____1_Vertex_UVxN_VertexXYW_ColorDW___(
            a1,
            (unsigned __int64 *)a3);
        }
        result = *(unsigned int *)(a1 + 20);
        dword_18044CD58 += result;
        return result;
      }
      if ( v15 )
      {
        VertexTransfer::Transfer_VertexTransfer::CScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___(
          a1,
          (float *)a3);
        result = *(unsigned int *)(a1 + 20);
        dword_18044CD58 += result;
        return result;
      }
      VertexTransfer::Transfer_VertexTransfer::CScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____1_Vertex_UVxN_VertexXYW_ColorDW___(
        a1,
        (float *)a3);
    }
    result = *(unsigned int *)(a1 + 20);
    dword_18044CD58 += result;
    return result;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 44) - 1.0) & _xmm) >= 0.0000011920929 )
  {
    v36 = *(_BYTE *)(a1 + 48);
    if ( v5 )
    {
      if ( v36 )
      {
        VertexTransfer::SimdTransfer_VertexTransfer::CSimdNonScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___(
          a1,
          (unsigned __int64 *)a3);
      }
      else
      {
        v37 = *(_DWORD *)(a1 + 20);
        v38 = 0;
        v39 = _mm_movelh_ps(_mm_unpacklo_ps(v13, v12), (__m128)0LL);
        v40 = *(_DWORD *)(a1 + 40) >> 1;
        v41 = _mm_movelh_ps(_mm_unpacklo_ps(v11, v14), (__m128)0LL);
        v42 = _mm_movelh_ps((__m128)*((unsigned __int64 *)a3 + 6), (__m128)_xmm);
        for ( i = _mm_shuffle_ps((__m128)*(unsigned int *)(a1 + 44), (__m128)*(unsigned int *)(a1 + 44), 0);
              v38 < v37;
              v38 += 2 )
        {
          v44 = (__m128 *)(*(_QWORD *)(a1 + 8) + (int)(v38 * *(_DWORD *)(a1 + 16)));
          v45 = (__m128 *)(*(_QWORD *)(a1 + 8) + (int)(*(_DWORD *)(a1 + 16) * (v38 + 1)));
          v46 = *(_DWORD *)(a1 + 64);
          v47 = (__m128 *)(*(_QWORD *)(a1 + 56) + (int)((v38 + 1) * v46));
          v48 = (__m128 *)(*(_QWORD *)(a1 + 56) + (int)(v38 * v46));
          v49 = _mm_cvttps_epi32(
                  _mm_mul_ps(
                    _mm_mul_ps(
                      _mm_add_ps(
                        _mm_cvtepi32_ps((__m128i)_mm_xor_ps(
                                                   _mm_and_ps(_mm_shuffle_ps(*v44, *v44, 255), g_MaskA8B8G8R8),
                                                   g_FlipA8R8G8B8)),
                        g_FixAA8R8G8B8),
                      g_NormalizeA8R8G8B8),
                    i));
          v50 = _mm_packs_epi32(v49, v49);
          *v48 = _mm_or_ps(
                   _mm_andnot_ps(
                     (__m128)`DirectX::MathInternal::PermuteHelper<228,0,0,0,1>::Permute'::`2'::selectMask,
                     _mm_add_ps(
                       _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(*v44, *v44, 85), v39), v42),
                       _mm_mul_ps(_mm_shuffle_ps(*v44, *v44, 0), v41))),
                   _mm_and_ps(
                     (__m128)_mm_packus_epi16(v50, v50),
                     (__m128)`DirectX::MathInternal::PermuteHelper<228,0,0,0,1>::Permute'::`2'::selectMask));
          if ( v40 )
          {
            m128_f32 = (_OWORD *)v48[1].m128_f32;
            v52 = v40;
            v53 = (char *)v44 - (char *)v48;
            do
            {
              *m128_f32 = *(_OWORD *)((char *)m128_f32 + v53);
              ++m128_f32;
              --v52;
            }
            while ( v52 );
          }
          v54 = _mm_cvttps_epi32(
                  _mm_mul_ps(
                    _mm_mul_ps(
                      _mm_add_ps(
                        _mm_cvtepi32_ps((__m128i)_mm_xor_ps(
                                                   _mm_and_ps(_mm_shuffle_ps(*v45, *v45, 255), g_MaskA8B8G8R8),
                                                   g_FlipA8R8G8B8)),
                        g_FixAA8R8G8B8),
                      g_NormalizeA8R8G8B8),
                    i));
          v55 = _mm_packs_epi32(v54, v54);
          *v47 = _mm_or_ps(
                   _mm_andnot_ps(
                     (__m128)`DirectX::MathInternal::PermuteHelper<228,0,0,0,1>::Permute'::`2'::selectMask,
                     _mm_add_ps(
                       _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(*v45, *v45, 85), v39), v42),
                       _mm_mul_ps(_mm_shuffle_ps(*v45, *v45, 0), v41))),
                   _mm_and_ps(
                     (__m128)_mm_packus_epi16(v55, v55),
                     (__m128)`DirectX::MathInternal::PermuteHelper<228,0,0,0,1>::Permute'::`2'::selectMask));
          if ( v40 )
          {
            v56 = (_OWORD *)v47[1].m128_f32;
            v57 = v40;
            v58 = (char *)v45 - (char *)v47;
            do
            {
              *v56 = *(_OWORD *)((char *)v56 + v58);
              ++v56;
              --v57;
            }
            while ( v57 );
          }
        }
      }
    }
    else if ( v36 )
    {
      VertexTransfer::Transfer_VertexTransfer::CNonScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___(
        a1,
        (float *)a3);
    }
    else
    {
      VertexTransfer::Transfer_VertexTransfer::CNonScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____1_Vertex_UVxN_VertexXYW_ColorDW___(
        a1,
        (float *)a3);
    }
  }
  else if ( v5 )
  {
    v17 = (__m128)*((unsigned __int64 *)a3 + 6);
    v18 = *(_DWORD *)(a1 + 20);
    v19 = _mm_unpacklo_ps(v11, v14);
    v20 = 0;
    v21 = _mm_movelh_ps(_mm_unpacklo_ps(v13, v12), (__m128)0LL);
    v22 = *(_DWORD *)(a1 + 40) >> 1;
    v23 = _mm_movelh_ps(v19, (__m128)0LL);
    for ( j = _mm_movelh_ps(v17, (__m128)_xmm); v20 < v18; v20 += 2 )
    {
      v25 = (__m128 *)(*(_QWORD *)(a1 + 8) + (int)(v20 * *(_DWORD *)(a1 + 16)));
      v26 = (__m128 *)(*(_QWORD *)(a1 + 8) + (int)(*(_DWORD *)(a1 + 16) * (v20 + 1)));
      v27 = *(_DWORD *)(a1 + 64);
      v28 = (__m128 *)(*(_QWORD *)(a1 + 56) + (int)((v20 + 1) * v27));
      v29 = (__m128 *)(*(_QWORD *)(a1 + 56) + (int)(v20 * v27));
      *v29 = _mm_or_ps(
               _mm_andnot_ps(
                 (__m128)`DirectX::MathInternal::PermuteHelper<228,0,0,0,1>::Permute'::`2'::selectMask,
                 _mm_add_ps(
                   _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(*v25, *v25, 85), v21), j),
                   _mm_mul_ps(_mm_shuffle_ps(*v25, *v25, 0), v23))),
               _mm_and_ps(*v25, (__m128)`DirectX::MathInternal::PermuteHelper<228,0,0,0,1>::Permute'::`2'::selectMask));
      if ( v22 )
      {
        v30 = (_OWORD *)v29[1].m128_f32;
        v31 = v22;
        v32 = (char *)v25 - (char *)v29;
        do
        {
          *v30 = *(_OWORD *)((char *)v30 + v32);
          ++v30;
          --v31;
        }
        while ( v31 );
      }
      *v28 = _mm_or_ps(
               _mm_andnot_ps(
                 (__m128)`DirectX::MathInternal::PermuteHelper<228,0,0,0,1>::Permute'::`2'::selectMask,
                 _mm_add_ps(
                   _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(*v26, *v26, 85), v21), j),
                   _mm_mul_ps(_mm_shuffle_ps(*v26, *v26, 0), v23))),
               _mm_and_ps(*v26, (__m128)`DirectX::MathInternal::PermuteHelper<228,0,0,0,1>::Permute'::`2'::selectMask));
      if ( v22 )
      {
        v33 = (_OWORD *)v28[1].m128_f32;
        v34 = v22;
        v35 = (char *)v26 - (char *)v28;
        do
        {
          *v33 = *(_OWORD *)((char *)v33 + v35);
          ++v33;
          --v34;
        }
        while ( v34 );
      }
    }
  }
  else
  {
    VertexTransfer::Transfer_VertexTransfer::CNonScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____0_Vertex_UVxN_VertexXYW_ColorDW___(
      a1,
      (float *)a3);
  }
  result = *(unsigned int *)(a1 + 20);
  dword_18044CD54 += result;
  return result;
}
