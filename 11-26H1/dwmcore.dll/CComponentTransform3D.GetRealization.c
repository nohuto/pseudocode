/*
 * XREFs of ?GetRealization@CComponentTransform3D@@UEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScaleRotationTranslationRealization@CComponentTransform3D@@AEAAXPEAVCMILMatrix@@@Z
 *     ?make_float4x4_from_axis_angle@Numerics@Foundation@Windows@@YA?AUfloat4x4@123@AEBUfloat3@123@M@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 */

void __fastcall CComponentTransform3D::GetRealization(
        CComponentTransform3D *this,
        const struct D2D_SIZE_F *a2,
        struct CMILMatrix *a3,
        __int64 a4)
{
  float v6; // xmm5_4
  float v7; // xmm4_4
  char v8; // si
  __int128 v9; // xmm1
  __int128 v10; // xmm2
  __int128 v11; // xmm3
  unsigned __int32 v12; // xmm12_4
  float v13; // xmm8_4
  float v14; // xmm6_4
  float v15; // xmm4_4
  float v16; // xmm5_4
  float v17; // xmm6_4
  char v18; // cl
  _BYTE *v19; // rdx
  char v20; // al
  float v21; // xmm6_4
  float v22; // xmm5_4
  float v23; // xmm2_4
  float v24; // xmm3_4
  float v25; // xmm4_4
  float v26; // xmm6_4
  float v27; // xmm5_4
  char v28; // cl
  _BYTE *v29; // rdx
  char v30; // al
  float v31; // xmm5_4
  float v32; // xmm6_4
  float v33; // xmm3_4
  float v34; // xmm4_4
  float v35; // xmm7_4
  float v36; // xmm6_4
  float v37; // xmm4_4
  char v38; // cl
  _BYTE *v39; // rdx
  char v40; // al
  float v41; // xmm4_4
  float v42; // xmm7_4
  char v43; // r8
  char v44; // al
  int v45; // xmm0_4
  float v46; // xmm0_4
  float v47; // xmm2_4
  float v48; // xmm7_4
  float v49; // xmm8_4
  float v50; // xmm10_4
  float v51; // xmm9_4
  float v52; // xmm1_4
  float v53; // xmm6_4
  float v54; // xmm4_4
  float v55; // xmm10_4
  float v56; // xmm11_4
  float v57; // xmm5_4
  float v58; // xmm0_4
  float v59; // xmm2_4
  float v60; // xmm3_4
  float v61; // xmm0_4
  float v62; // xmm1_4
  float v63; // xmm2_4
  float v64; // xmm0_4
  float v65; // xmm1_4
  float v66; // xmm3_4
  float v67; // xmm2_4
  float v68; // xmm0_4
  float v69; // xmm1_4
  float v70; // xmm3_4
  float v71; // xmm0_4
  float v72; // xmm1_4
  float v73; // xmm3_4
  char v74; // r8
  char v75; // al
  int v76; // xmm0_4
  float v77; // xmm2_4
  float v78; // xmm3_4
  float v79; // xmm0_4
  float v80; // xmm1_4
  float v81; // xmm2_4
  float v82; // xmm0_4
  float v83; // xmm1_4
  float v84; // xmm3_4
  float v85; // xmm2_4
  float v86; // xmm0_4
  float v87; // xmm1_4
  float v88; // xmm3_4
  float v89; // xmm0_4
  float v90; // xmm1_4
  float v91; // xmm3_4
  char v92; // r8
  char v93; // al
  int v94; // xmm0_4
  float v95; // xmm2_4
  float v96; // xmm3_4
  float v97; // xmm0_4
  float v98; // xmm1_4
  float v99; // xmm2_4
  float v100; // xmm0_4
  float v101; // xmm1_4
  float v102; // xmm3_4
  float v103; // xmm2_4
  float v104; // xmm0_4
  float v105; // xmm1_4
  float v106; // xmm3_4
  float v107; // xmm0_4
  float v108; // xmm1_4
  float v109; // xmm3_4
  __m128 v110; // xmm4
  __m128 v111; // xmm4
  float v112; // xmm2_4
  __m128 v113; // xmm3
  __m128 v114; // xmm1
  __m128 v115; // xmm4
  _OWORD *float4x4_from_axis_angle; // rax
  __int128 v117; // xmm1
  __int128 v118; // xmm0
  __int128 v119; // xmm1
  __int64 v120; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v121; // [rsp+28h] [rbp-D8h]
  float v122[12]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+60h] [rbp-A0h]
  int v124; // [rsp+70h] [rbp-90h]
  _OWORD v125[4]; // [rsp+80h] [rbp-80h] BYREF
  int v126; // [rsp+C0h] [rbp-40h]

  if ( *((_BYTE *)this + 300) )
  {
    CComponentTransform3D::GetScaleRotationTranslationRealization(this, a3, (__int64)a3, a4);
  }
  else
  {
    v6 = 0.0;
    v7 = 0.0;
    if ( a2 )
    {
      v6 = *((float *)this + 40) * a2->width;
      v7 = *((float *)this + 41) * a2->height;
    }
    v8 = 0;
    v9 = *(_OWORD *)((char *)this + 252);
    v10 = *(_OWORD *)((char *)this + 268);
    v11 = *(_OWORD *)((char *)this + 284);
    v12 = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
    v13 = FLOAT_61440_0;
    *(_OWORD *)a3 = *(_OWORD *)((char *)this + 236);
    *((_OWORD *)a3 + 1) = v9;
    *((_OWORD *)a3 + 2) = v10;
    *((_OWORD *)a3 + 3) = v11;
    *((_DWORD *)a3 + 16) = 0;
    v14 = *((float *)this + 42);
    if ( v14 != 0.0 || *((float *)this + 43) != 0.0 || *((float *)this + 44) != 0.0 || v6 != 0.0 || v7 != 0.0 )
    {
      LODWORD(v35) = *((_DWORD *)this + 44) ^ _xmm;
      LODWORD(v36) = COERCE_UNSIGNED_INT(v14 + v6) ^ _xmm;
      LODWORD(v37) = COERCE_UNSIGNED_INT(v7 + *((float *)this + 43)) ^ _xmm;
      if ( COERCE_FLOAT(LODWORD(v36) & v12) >= 0.000081380211
        || COERCE_FLOAT(LODWORD(v37) & v12) >= 0.000081380211
        || COERCE_FLOAT(LODWORD(v35) & v12) >= 0.000081380211 )
      {
        v38 = *((_BYTE *)a3 + 65);
        v39 = (char *)a3 + 65;
        if ( (char)(4 * v38) >> 6 == 1 )
        {
          goto LABEL_68;
        }
        if ( (char)(4 * v38) >> 6 >= 0 )
        {
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                              (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)a3 + 7) & v12) * 61440.0)
                                            + (float)(COERCE_FLOAT(*((_DWORD *)a3 + 3) & v12) * 61440.0))
                                    + COERCE_FLOAT(*((_DWORD *)a3 + 15) & v12))
                            - 1.0) & v12) >= 0.000081380211 )
          {
            v74 = 0;
            v75 = 16;
          }
          else
          {
            v74 = 1;
            v75 = -16;
          }
          v76 = *((_DWORD *)a3 + 11) & v12;
          v38 = v75 ^ (v75 ^ v38) & 0xCF;
          *v39 = v38;
          v39 = (char *)a3 + 65;
          v40 = v74 & (COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(*(float *)&v76 * 61440.0) - 0.0) & v12) < 0.000081380211);
        }
        else
        {
          v40 = COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*((_DWORD *)a3 + 11) & v12) * 61440.0) - 0.0) & v12) < 0.000081380211;
        }
        if ( !v40 )
        {
LABEL_68:
          v77 = *((float *)a3 + 3);
          v78 = *((float *)a3 + 7);
          v79 = v77 * v36;
          *v39 = v38 & 0xF3;
          v80 = (float)(v77 * v37) + *((float *)a3 + 1);
          v81 = (float)(v77 * v35) + *((float *)a3 + 2);
          *(float *)a3 = v79 + *(float *)a3;
          *((float *)a3 + 1) = v80;
          v82 = (float)(v78 * v36) + *((float *)a3 + 4);
          v83 = (float)(v78 * v37) + *((float *)a3 + 5);
          *((float *)a3 + 2) = v81;
          v84 = (float)(v78 * v35) + *((float *)a3 + 6);
          v85 = *((float *)a3 + 11);
          *((float *)a3 + 4) = v82;
          *((float *)a3 + 5) = v83;
          v86 = (float)(v85 * v36) + *((float *)a3 + 8);
          *((float *)a3 + 6) = v84;
          v87 = (float)(v85 * v37) + *((float *)a3 + 9);
          v88 = *((float *)a3 + 15);
          *((float *)a3 + 8) = v86;
          *((float *)a3 + 9) = v87;
          v89 = (float)(v88 * v36) + *((float *)a3 + 12);
          v90 = (float)(v88 * v37) + *((float *)a3 + 13);
          *((float *)a3 + 10) = (float)(v85 * v35) + *((float *)a3 + 10);
          v91 = (float)(v88 * v35) + *((float *)a3 + 14);
          *((float *)a3 + 12) = v89;
          *((float *)a3 + 13) = v90;
          *((float *)a3 + 14) = v91;
        }
        else
        {
          v41 = v37 + *((float *)a3 + 13);
          v42 = v35 + *((float *)a3 + 14);
          *((float *)a3 + 12) = v36 + *((float *)a3 + 12);
          *((float *)a3 + 13) = v41;
          *((float *)a3 + 14) = v42;
        }
        *((_BYTE *)a3 + 64) &= 0xFCu;
      }
      v8 = 1;
    }
    v15 = *((float *)this + 45);
    if ( COERCE_FLOAT(LODWORD(v15) & v12) >= 0.0000011920929
      || COERCE_FLOAT(*((_DWORD *)this + 46) & v12) >= 0.0000011920929
      || COERCE_FLOAT(*((_DWORD *)this + 47) & v12) >= 0.0000011920929 )
    {
      v16 = *((float *)this + 47);
      v17 = *((float *)this + 46);
      if ( COERCE_FLOAT(LODWORD(v15) & v12) >= 0.000081380211
        || COERCE_FLOAT(LODWORD(v17) & v12) >= 0.000081380211
        || COERCE_FLOAT(LODWORD(v16) & v12) >= 0.000081380211 )
      {
        v18 = *((_BYTE *)a3 + 65);
        v19 = (char *)a3 + 65;
        if ( (char)(4 * v18) >> 6 == 1 )
        {
          goto LABEL_76;
        }
        if ( (char)(4 * v18) >> 6 >= 0 )
        {
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                              (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)a3 + 7) & v12) * 61440.0)
                                            + (float)(COERCE_FLOAT(*((_DWORD *)a3 + 3) & v12) * 61440.0))
                                    + COERCE_FLOAT(*((_DWORD *)a3 + 15) & v12))
                            - 1.0) & v12) >= 0.000081380211 )
          {
            v92 = 0;
            v93 = 16;
          }
          else
          {
            v92 = 1;
            v93 = -16;
          }
          v94 = *((_DWORD *)a3 + 11) & v12;
          v18 = v93 ^ (v93 ^ v18) & 0xCF;
          *v19 = v18;
          v19 = (char *)a3 + 65;
          v20 = v92 & (COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(*(float *)&v94 * 61440.0) - 0.0) & v12) < 0.000081380211);
        }
        else
        {
          v20 = COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*((_DWORD *)a3 + 11) & v12) * 61440.0) - 0.0) & v12) < 0.000081380211;
        }
        if ( !v20 )
        {
LABEL_76:
          v95 = *((float *)a3 + 3);
          v96 = *((float *)a3 + 7);
          v97 = v95 * v15;
          *v19 = v18 & 0xF3;
          v98 = (float)(v95 * v17) + *((float *)a3 + 1);
          v99 = (float)(v95 * v16) + *((float *)a3 + 2);
          *(float *)a3 = v97 + *(float *)a3;
          *((float *)a3 + 1) = v98;
          v100 = (float)(v96 * v15) + *((float *)a3 + 4);
          v101 = (float)(v96 * v17) + *((float *)a3 + 5);
          *((float *)a3 + 2) = v99;
          v102 = (float)(v96 * v16) + *((float *)a3 + 6);
          v103 = *((float *)a3 + 11);
          *((float *)a3 + 4) = v100;
          *((float *)a3 + 5) = v101;
          v104 = (float)(v103 * v15) + *((float *)a3 + 8);
          *((float *)a3 + 6) = v102;
          v105 = (float)(v103 * v17) + *((float *)a3 + 9);
          v106 = *((float *)a3 + 15);
          *((float *)a3 + 8) = v104;
          *((float *)a3 + 9) = v105;
          v107 = (float)(v106 * v15) + *((float *)a3 + 12);
          v108 = (float)(v106 * v17) + *((float *)a3 + 13);
          *((float *)a3 + 10) = (float)(v103 * v16) + *((float *)a3 + 10);
          v109 = (float)(v106 * v16) + *((float *)a3 + 14);
          *((float *)a3 + 12) = v107;
          *((float *)a3 + 13) = v108;
          *((float *)a3 + 14) = v109;
        }
        else
        {
          v21 = v17 + *((float *)a3 + 13);
          v22 = v16 + *((float *)a3 + 14);
          *((float *)a3 + 12) = v15 + *((float *)a3 + 12);
          *((float *)a3 + 13) = v21;
          *((float *)a3 + 14) = v22;
        }
        *((_BYTE *)a3 + 64) &= 0xFCu;
      }
    }
    v23 = *((float *)this + 51);
    if ( v23 != 1.0 || *((float *)this + 52) != 1.0 || *((float *)this + 53) != 1.0 )
    {
      v33 = *((float *)this + 53);
      v34 = *((float *)this + 52);
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v23 - 1.0) & v12) >= 0.000081380211
        || COERCE_FLOAT(COERCE_UNSIGNED_INT(v34 - 1.0) & v12) >= 0.000081380211
        || COERCE_FLOAT(COERCE_UNSIGNED_INT(v33 - 1.0) & v12) >= 0.000081380211 )
      {
        *(float *)a3 = v23 * *(float *)a3;
        *((float *)a3 + 4) = v23 * *((float *)a3 + 4);
        *((float *)a3 + 8) = v23 * *((float *)a3 + 8);
        *((float *)a3 + 12) = v23 * *((float *)a3 + 12);
        *((float *)a3 + 1) = v34 * *((float *)a3 + 1);
        *((float *)a3 + 5) = v34 * *((float *)a3 + 5);
        *((float *)a3 + 9) = v34 * *((float *)a3 + 9);
        *((float *)a3 + 13) = v34 * *((float *)a3 + 13);
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v33 - 1.0) & v12) >= 0.000081380211 )
        {
          *((float *)a3 + 2) = v33 * *((float *)a3 + 2);
          *((float *)a3 + 6) = v33 * *((float *)a3 + 6);
          *((float *)a3 + 10) = v33 * *((float *)a3 + 10);
          *((float *)a3 + 14) = v33 * *((float *)a3 + 14);
        }
        *((_BYTE *)a3 + 64) &= 0xCCu;
      }
    }
    if ( *((float *)this + 58) != 0.0 )
    {
      v110 = 0LL;
      v110.m128_u64[0] = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 48), (__m128)*((unsigned int *)this + 49)).m128_u64[0];
      v111 = _mm_movelh_ps(v110, (__m128)*((unsigned int *)this + 50));
      v112 = *((float *)this + 58);
      v113 = _mm_mul_ps(v111, v111);
      v114 = _mm_shuffle_ps(v113, v113, 102);
      v113.m128_f32[0] = (float)(v113.m128_f32[0] + v114.m128_f32[0]) + _mm_shuffle_ps(v114, v114, 85).m128_f32[0];
      v115 = _mm_div_ps(v111, _mm_sqrt_ps(_mm_shuffle_ps(v113, v113, 0)));
      LODWORD(v121) = _mm_shuffle_ps(v115, v115, 170).m128_u32[0];
      float4x4_from_axis_angle = (_OWORD *)Windows::Foundation::Numerics::make_float4x4_from_axis_angle(
                                             (__int64)v122,
                                             (float *)&v120,
                                             v112,
                                             a4,
                                             v115.m128_i64[0],
                                             v121);
      v126 = 0;
      v117 = float4x4_from_axis_angle[1];
      v125[0] = *float4x4_from_axis_angle;
      v118 = float4x4_from_axis_angle[2];
      v125[1] = v117;
      v119 = float4x4_from_axis_angle[3];
      v125[2] = v118;
      v125[3] = v119;
      CMILMatrix::Multiply(a3, (const struct CMILMatrix *)v125);
    }
    v24 = *((float *)this + 54);
    if ( v24 != 0.0 || *((float *)this + 55) != 0.0 || *((float *)this + 56) != 0.0 || *((float *)this + 57) != 1.0 )
    {
      v46 = *((float *)this + 55);
      v47 = *((float *)this + 57);
      v48 = v46 * v46;
      v122[3] = 0.0;
      v49 = v24 * v46;
      v122[7] = 0.0;
      v50 = *((float *)this + 56);
      v51 = v47 * v46;
      v122[11] = 0.0;
      v52 = v47 * v50;
      v124 = 0;
      v53 = v50 * v50;
      v54 = v24 * v50;
      v55 = v50 * v46;
      v56 = v24 * v24;
      v57 = v54 - (float)(v47 * v46);
      v58 = v24 * v47;
      v122[2] = v57 + v57;
      v122[1] = (float)(v52 + v49) + (float)(v52 + v49);
      v122[4] = (float)(v49 - v52) + (float)(v49 - v52);
      v122[6] = (float)(v58 + v55) + (float)(v58 + v55);
      v122[8] = (float)(v51 + v54) + (float)(v51 + v54);
      v122[9] = (float)(v55 - v58) + (float)(v55 - v58);
      v122[0] = 1.0 - (float)((float)(v53 + v48) + (float)(v53 + v48));
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v122[5] = 1.0 - (float)((float)(v56 + v53) + (float)(v56 + v53));
      v122[10] = 1.0 - (float)((float)(v56 + v48) + (float)(v56 + v48));
      CMILMatrix::Multiply(a3, (const struct CMILMatrix *)v122);
      v13 = FLOAT_61440_0;
    }
    if ( v8 )
    {
      v25 = *((float *)this + 42);
      v26 = *((float *)this + 44);
      v27 = *((float *)this + 43);
      if ( COERCE_FLOAT(LODWORD(v25) & v12) >= 0.000081380211
        || COERCE_FLOAT(LODWORD(v27) & v12) >= 0.000081380211
        || COERCE_FLOAT(LODWORD(v26) & v12) >= 0.000081380211 )
      {
        v28 = *((_BYTE *)a3 + 65);
        v29 = (char *)a3 + 65;
        if ( (char)(4 * v28) >> 6 == 1 )
        {
          goto LABEL_57;
        }
        if ( (char)(4 * v28) >> 6 >= 0 )
        {
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                              (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)a3 + 7) & v12) * v13)
                                            + (float)(COERCE_FLOAT(*((_DWORD *)a3 + 3) & v12) * v13))
                                    + COERCE_FLOAT(*((_DWORD *)a3 + 15) & v12))
                            - 1.0) & v12) >= 0.000081380211 )
          {
            v43 = 0;
            v44 = 16;
          }
          else
          {
            v43 = 1;
            v44 = -16;
          }
          v45 = *((_DWORD *)a3 + 11) & v12;
          v28 = v44 ^ (v44 ^ v28) & 0xCF;
          *v29 = v28;
          v29 = (char *)a3 + 65;
          v30 = v43 & (COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(*(float *)&v45 * v13) - 0.0) & v12) < 0.000081380211);
        }
        else
        {
          v30 = COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*((_DWORD *)a3 + 11) & v12) * v13) - 0.0) & v12) < 0.000081380211;
        }
        if ( !v30 )
        {
LABEL_57:
          v59 = *((float *)a3 + 3);
          v60 = *((float *)a3 + 7);
          v61 = v59 * v25;
          *v29 = v28 & 0xF3;
          v62 = (float)(v59 * v27) + *((float *)a3 + 1);
          v63 = (float)(v59 * v26) + *((float *)a3 + 2);
          *(float *)a3 = v61 + *(float *)a3;
          *((float *)a3 + 1) = v62;
          v64 = (float)(v60 * v25) + *((float *)a3 + 4);
          v65 = (float)(v60 * v27) + *((float *)a3 + 5);
          *((float *)a3 + 2) = v63;
          v66 = (float)(v60 * v26) + *((float *)a3 + 6);
          v67 = *((float *)a3 + 11);
          *((float *)a3 + 4) = v64;
          *((float *)a3 + 5) = v65;
          v68 = (float)(v67 * v25) + *((float *)a3 + 8);
          *((float *)a3 + 6) = v66;
          v69 = (float)(v67 * v27) + *((float *)a3 + 9);
          v70 = *((float *)a3 + 15);
          *((float *)a3 + 8) = v68;
          *((float *)a3 + 9) = v69;
          v71 = (float)(v70 * v25) + *((float *)a3 + 12);
          v72 = (float)(v70 * v27) + *((float *)a3 + 13);
          *((float *)a3 + 10) = (float)(v67 * v26) + *((float *)a3 + 10);
          v73 = (float)(v70 * v26) + *((float *)a3 + 14);
          *((float *)a3 + 12) = v71;
          *((float *)a3 + 13) = v72;
          *((float *)a3 + 14) = v73;
        }
        else
        {
          v31 = v27 + *((float *)a3 + 13);
          v32 = v26 + *((float *)a3 + 14);
          *((float *)a3 + 12) = v25 + *((float *)a3 + 12);
          *((float *)a3 + 13) = v31;
          *((float *)a3 + 14) = v32;
        }
        *((_BYTE *)a3 + 64) &= 0xFCu;
      }
    }
  }
}
