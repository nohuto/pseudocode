/*
 * XREFs of ?GetRealization@CComponentTransform3D@@UEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 * Callers:
 *     ?CalcTransform@CVisual@@QEBAXPEBVCVisualTree@@PEBVCMILMatrix@@PEA_NPEAV3@3@Z
 *     ?ConvertInnerToOuterBounds@CVisual@@IEAAJPEBVCVisualTree@@PEAV1@_N@Z
 *     ?GetMatrix@CTransform3D@@QEAAAEBVCMILMatrix@@PEBUD2D_SIZE_F@@@Z
 *     ?GetRootTransform@CVisual@@QEBA_NPEAVCMILMatrix@@_N1@Z
 *     ?PushTransform@CDrawingContext@@UEAAJPEAVCTransform@@@Z
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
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
  float v6; // xmm4_4
  float v7; // xmm7_4
  char v8; // si
  __int128 v9; // xmm1
  __int128 v10; // xmm2
  __int128 v11; // xmm3
  float v12; // xmm8_4
  float v13; // xmm6_4
  float v14; // xmm5_4
  float v15; // xmm3_4
  float v16; // xmm4_4
  float v17; // xmm5_4
  char v18; // cl
  float v19; // xmm0_4
  float v20; // xmm4_4
  float v21; // xmm5_4
  float v22; // xmm3_4
  float v23; // xmm2_4
  float v24; // xmm2_4
  float v25; // xmm3_4
  float v26; // xmm4_4
  float v27; // xmm5_4
  char v28; // cl
  float v29; // xmm4_4
  float v30; // xmm3_4
  float v31; // xmm9_4
  float v32; // xmm5_4
  float v33; // xmm4_4
  char v34; // cl
  float v35; // xmm0_4
  float v36; // xmm4_4
  float v37; // xmm5_4
  float v38; // xmm3_4
  float v39; // xmm2_4
  float v40; // xmm1_4
  float v41; // xmm0_4
  float v42; // xmm2_4
  float v43; // xmm1_4
  float v44; // xmm0_4
  float v45; // xmm2_4
  float v46; // xmm1_4
  float v47; // xmm1_4
  float v48; // xmm0_4
  float v49; // xmm0_4
  float v50; // xmm0_4
  float v51; // xmm1_4
  float v52; // xmm9_4
  float v53; // xmm6_4
  float v54; // xmm7_4
  float v55; // xmm12_4
  float v56; // xmm1_4
  float v57; // xmm10_4
  float v58; // xmm12_4
  float v59; // xmm3_4
  float v60; // xmm4_4
  float v61; // xmm8_4
  float v62; // xmm1_4
  float v63; // xmm12_4
  float v64; // xmm2_4
  float v65; // xmm3_4
  float v66; // xmm0_4
  float v67; // xmm1_4
  float v68; // xmm2_4
  float v69; // xmm0_4
  float v70; // xmm1_4
  float v71; // xmm3_4
  float v72; // xmm2_4
  float v73; // xmm0_4
  float v74; // xmm1_4
  float v75; // xmm3_4
  float v76; // xmm0_4
  float v77; // xmm1_4
  float v78; // xmm3_4
  float v79; // xmm0_4
  float v80; // xmm4_4
  float v81; // xmm9_4
  float v82; // xmm2_4
  float v83; // xmm1_4
  float v84; // xmm0_4
  float v85; // xmm2_4
  float v86; // xmm1_4
  float v87; // xmm0_4
  float v88; // xmm2_4
  float v89; // xmm1_4
  float v90; // xmm1_4
  float v91; // xmm0_4
  float v92; // xmm0_4
  __m128 v93; // xmm4
  __m128 v94; // xmm4
  float v95; // xmm2_4
  __m128 v96; // xmm3
  __m128 v97; // xmm1
  __m128 v98; // xmm4
  __int64 float4x4_from_axis_angle; // rax
  __m128 v100; // xmm1
  __m128 v101; // xmm0
  __m128 v102; // xmm1
  int v103; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v104; // [rsp+30h] [rbp-D8h]
  __m128 v105; // [rsp+38h] [rbp-D0h] BYREF
  float v106; // [rsp+48h] [rbp-C0h]
  float v107; // [rsp+4Ch] [rbp-BCh]
  float v108; // [rsp+50h] [rbp-B8h]
  int v109; // [rsp+54h] [rbp-B4h]
  float v110; // [rsp+58h] [rbp-B0h]
  float v111; // [rsp+5Ch] [rbp-ACh]
  _QWORD v112[3]; // [rsp+60h] [rbp-A8h]
  int v113; // [rsp+78h] [rbp-90h]
  __m128 v114[4]; // [rsp+88h] [rbp-80h] BYREF
  int v115; // [rsp+C8h] [rbp-40h]

  if ( *((_BYTE *)this + 300) )
  {
    CComponentTransform3D::GetScaleRotationTranslationRealization(this, a3, (__int64)a3, a4);
    return;
  }
  v6 = 0.0;
  v7 = 0.0;
  if ( a2 )
  {
    v7 = *((float *)this + 40) * a2->width;
    v6 = *((float *)this + 41) * a2->height;
  }
  v8 = 0;
  v9 = *(_OWORD *)((char *)this + 252);
  v10 = *(_OWORD *)((char *)this + 268);
  v11 = *(_OWORD *)((char *)this + 284);
  v12 = FLOAT_61440_0;
  v13 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  *(_OWORD *)a3 = *(_OWORD *)((char *)this + 236);
  *((_OWORD *)a3 + 1) = v9;
  *((_OWORD *)a3 + 2) = v10;
  *((_OWORD *)a3 + 3) = v11;
  *((_DWORD *)a3 + 16) = 0;
  v14 = *((float *)this + 42);
  if ( v14 != 0.0 || *((float *)this + 43) != 0.0 || *((float *)this + 44) != 0.0 || v7 != 0.0 || v6 != 0.0 )
  {
    LODWORD(v31) = *((_DWORD *)this + 44) ^ _xmm;
    LODWORD(v32) = COERCE_UNSIGNED_INT(v14 + v7) ^ _xmm;
    LODWORD(v33) = COERCE_UNSIGNED_INT(v6 + *((float *)this + 43)) ^ _xmm;
    if ( COERCE_FLOAT(LODWORD(v32) & _xmm) < 0.000081380211
      && COERCE_FLOAT(LODWORD(v33) & _xmm) < 0.000081380211
      && COERCE_FLOAT(LODWORD(v31) & _xmm) < 0.000081380211 )
    {
      goto LABEL_64;
    }
    v34 = *((_BYTE *)a3 + 65);
    if ( (char)(4 * v34) >> 6 != 1 )
    {
      if ( (char)(4 * v34) >> 6 >= 0 )
      {
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                            (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)a3 + 7) & _xmm) * 61440.0)
                                          + (float)(COERCE_FLOAT(*((_DWORD *)a3 + 3) & _xmm) * 61440.0))
                                  + COERCE_FLOAT(*((_DWORD *)a3 + 15) & _xmm))
                          - 1.0) & _xmm) < 0.000081380211 )
        {
          v34 |= 0x30u;
          LODWORD(v79) = *((_DWORD *)a3 + 11) & _xmm;
          *((_BYTE *)a3 + 65) = v34;
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(v79 * 61440.0) - 0.0) & _xmm) < 0.000081380211 )
          {
LABEL_62:
            v80 = v33 + *((float *)a3 + 13);
            v81 = v31 + *((float *)a3 + 14);
            *((float *)a3 + 12) = v32 + *((float *)a3 + 12);
            *((float *)a3 + 13) = v80;
            *((float *)a3 + 14) = v81;
            goto LABEL_63;
          }
        }
        else
        {
          v34 = v34 & 0xCF | 0x10;
        }
      }
      else if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*((_DWORD *)a3 + 11) & _xmm) * 61440.0) - 0.0) & _xmm) < 0.000081380211 )
      {
        goto LABEL_62;
      }
    }
    v64 = *((float *)a3 + 3);
    v65 = *((float *)a3 + 7);
    v66 = v64 * v32;
    *((_BYTE *)a3 + 65) = v34 & 0xF3;
    v67 = (float)(v64 * v33) + *((float *)a3 + 1);
    v68 = (float)(v64 * v31) + *((float *)a3 + 2);
    *(float *)a3 = v66 + *(float *)a3;
    *((float *)a3 + 1) = v67;
    v69 = (float)(v65 * v32) + *((float *)a3 + 4);
    v70 = (float)(v65 * v33) + *((float *)a3 + 5);
    *((float *)a3 + 2) = v68;
    v71 = (float)(v65 * v31) + *((float *)a3 + 6);
    v72 = *((float *)a3 + 11);
    *((float *)a3 + 4) = v69;
    *((float *)a3 + 5) = v70;
    v73 = (float)(v72 * v32) + *((float *)a3 + 8);
    *((float *)a3 + 6) = v71;
    v74 = (float)(v72 * v33) + *((float *)a3 + 9);
    v75 = *((float *)a3 + 15);
    *((float *)a3 + 8) = v73;
    *((float *)a3 + 9) = v74;
    v76 = (float)(v75 * v32) + *((float *)a3 + 12);
    v77 = (float)(v75 * v33) + *((float *)a3 + 13);
    *((float *)a3 + 10) = (float)(v72 * v31) + *((float *)a3 + 10);
    v78 = (float)(v75 * v31) + *((float *)a3 + 14);
    *((float *)a3 + 12) = v76;
    *((float *)a3 + 13) = v77;
    *((float *)a3 + 14) = v78;
LABEL_63:
    *((_BYTE *)a3 + 64) &= 0xFCu;
LABEL_64:
    v8 = 1;
  }
  v15 = *((float *)this + 45);
  if ( COERCE_FLOAT(LODWORD(v15) & _xmm) >= 0.0000011920929
    || COERCE_FLOAT(*((_DWORD *)this + 46) & _xmm) >= 0.0000011920929
    || COERCE_FLOAT(*((_DWORD *)this + 47) & _xmm) >= 0.0000011920929 )
  {
    v16 = *((float *)this + 47);
    v17 = *((float *)this + 46);
    if ( COERCE_FLOAT(LODWORD(v15) & _xmm) >= 0.000081380211
      || COERCE_FLOAT(LODWORD(v17) & _xmm) >= 0.000081380211
      || COERCE_FLOAT(LODWORD(v16) & _xmm) >= 0.000081380211 )
    {
      v18 = *((_BYTE *)a3 + 65);
      if ( (char)(4 * v18) >> 6 != 1 )
      {
        if ( (char)(4 * v18) >> 6 < 0 )
        {
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*((_DWORD *)a3 + 11) & _xmm) * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
          {
            goto LABEL_70;
          }
LABEL_19:
          v20 = v16 + *((float *)a3 + 14);
          v21 = v17 + *((float *)a3 + 13);
          v22 = v15 + *((float *)a3 + 12);
          *((_BYTE *)a3 + 64) &= 0xFCu;
          *((float *)a3 + 14) = v20;
          *((float *)a3 + 13) = v21;
          *((float *)a3 + 12) = v22;
          goto LABEL_20;
        }
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                            (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)a3 + 7) & _xmm) * 61440.0)
                                          + (float)(COERCE_FLOAT(*((_DWORD *)a3 + 3) & _xmm) * 61440.0))
                                  + COERCE_FLOAT(*((_DWORD *)a3 + 15) & _xmm))
                          - 1.0) & _xmm) < 0.000081380211 )
        {
          v18 |= 0x30u;
          LODWORD(v19) = *((_DWORD *)a3 + 11) & _xmm;
          *((_BYTE *)a3 + 65) = v18;
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(v19 * 61440.0) - 0.0) & _xmm) < 0.000081380211 )
          {
            goto LABEL_19;
          }
        }
        else
        {
          v18 = v18 & 0xCF | 0x10;
        }
      }
LABEL_70:
      v82 = *((float *)a3 + 3);
      *((_BYTE *)a3 + 65) = v18 & 0xF3;
      v83 = (float)(v17 * v82) + *((float *)a3 + 1);
      *(float *)a3 = (float)(v15 * v82) + *(float *)a3;
      v84 = v16 * v82;
      v85 = *((float *)a3 + 7);
      *((float *)a3 + 1) = v83;
      v86 = (float)(v17 * v85) + *((float *)a3 + 5);
      *((float *)a3 + 2) = v84 + *((float *)a3 + 2);
      *((float *)a3 + 5) = v86;
      *((float *)a3 + 4) = (float)(v15 * v85) + *((float *)a3 + 4);
      v87 = v16 * v85;
      v88 = *((float *)a3 + 11);
      v89 = (float)(v17 * v88) + *((float *)a3 + 9);
      *((float *)a3 + 6) = v87 + *((float *)a3 + 6);
      *((float *)a3 + 9) = v89;
      v90 = *((float *)a3 + 15);
      v91 = (float)(v15 * v88) + *((float *)a3 + 8);
      v15 = v15 * v90;
      v17 = v17 * v90;
      *((float *)a3 + 8) = v91;
      v92 = v16 * v88;
      v16 = v16 * v90;
      *((float *)a3 + 10) = v92 + *((float *)a3 + 10);
      goto LABEL_19;
    }
  }
LABEL_20:
  v23 = *((float *)this + 51);
  if ( v23 != 1.0 || *((float *)this + 52) != 1.0 || *((float *)this + 53) != 1.0 )
  {
    v29 = *((float *)this + 53);
    v30 = *((float *)this + 52);
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v23 - 1.0) & _xmm) >= 0.000081380211
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(v30 - 1.0) & _xmm) >= 0.000081380211
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(v29 - 1.0) & _xmm) >= 0.000081380211 )
    {
      *(float *)a3 = v23 * *(float *)a3;
      *((float *)a3 + 4) = v23 * *((float *)a3 + 4);
      *((float *)a3 + 8) = v23 * *((float *)a3 + 8);
      *((float *)a3 + 12) = v23 * *((float *)a3 + 12);
      *((float *)a3 + 1) = v30 * *((float *)a3 + 1);
      *((float *)a3 + 5) = v30 * *((float *)a3 + 5);
      *((float *)a3 + 9) = v30 * *((float *)a3 + 9);
      *((float *)a3 + 13) = v30 * *((float *)a3 + 13);
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v29 - 1.0) & _xmm) >= 0.000081380211 )
      {
        *((float *)a3 + 2) = v29 * *((float *)a3 + 2);
        *((float *)a3 + 6) = v29 * *((float *)a3 + 6);
        *((float *)a3 + 10) = v29 * *((float *)a3 + 10);
        *((float *)a3 + 14) = v29 * *((float *)a3 + 14);
      }
      *((_BYTE *)a3 + 64) &= 0xCCu;
    }
  }
  if ( *((float *)this + 58) != 0.0 )
  {
    v93 = 0LL;
    v93.m128_u64[0] = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 48), (__m128)*((unsigned int *)this + 49)).m128_u64[0];
    v94 = _mm_movelh_ps(v93, (__m128)*((unsigned int *)this + 50));
    v95 = *((float *)this + 58);
    v96 = _mm_mul_ps(v94, v94);
    v97 = _mm_shuffle_ps(v96, v96, 102);
    v96.m128_f32[0] = (float)(v96.m128_f32[0] + v97.m128_f32[0]) + _mm_shuffle_ps(v97, v97, 85).m128_f32[0];
    v98 = _mm_div_ps(v94, _mm_sqrt_ps(_mm_shuffle_ps(v96, v96, 0)));
    LODWORD(v104) = _mm_shuffle_ps(v98, v98, 170).m128_u32[0];
    float4x4_from_axis_angle = Windows::Foundation::Numerics::make_float4x4_from_axis_angle(
                                 (__int64)&v105,
                                 (float *)&v103,
                                 v95,
                                 a4,
                                 v98.m128_i64[0],
                                 v104);
    v115 = 0;
    v100 = *(__m128 *)(float4x4_from_axis_angle + 16);
    v114[0] = *(__m128 *)float4x4_from_axis_angle;
    v101 = *(__m128 *)(float4x4_from_axis_angle + 32);
    v114[1] = v100;
    v102 = *(__m128 *)(float4x4_from_axis_angle + 48);
    v114[2] = v101;
    v114[3] = v102;
    CMILMatrix::Multiply((__m128 *)a3, v114);
  }
  v24 = *((float *)this + 54);
  if ( v24 != 0.0 || *((float *)this + 55) != 0.0 || *((float *)this + 56) != 0.0 || *((float *)this + 57) != 1.0 )
  {
    v50 = *((float *)this + 55);
    v51 = *((float *)this + 57);
    v105.m128_i32[3] = 0;
    v52 = v51 * v50;
    v109 = 0;
    HIDWORD(v112[0]) = 0;
    v53 = v51 * v24;
    v113 = 0;
    v54 = v24 * v24;
    v55 = *((float *)this + 56);
    v56 = v51 * v55;
    v57 = v55 * v55;
    v58 = v55 * v50;
    v59 = *((float *)this + 56) * v24;
    v60 = v56 + (float)(v50 * v24);
    v61 = (float)(v50 * v24) - v56;
    v62 = v53 + v58;
    v63 = v58 - v53;
    v13 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    v105.m128_f32[1] = v60 + v60;
    v105.m128_f32[0] = 1.0 - (float)((float)(v57 + (float)(v50 * v50)) + (float)(v57 + (float)(v50 * v50)));
    v105.m128_f32[2] = (float)(v59 - v52) + (float)(v59 - v52);
    v106 = v61 + v61;
    v108 = v62 + v62;
    v110 = (float)(v52 + v59) + (float)(v52 + v59);
    v111 = v63 + v63;
    v107 = 1.0 - (float)((float)(v57 + v54) + (float)(v57 + v54));
    *(float *)v112 = 1.0 - (float)((float)((float)(v50 * v50) + v54) + (float)((float)(v50 * v50) + v54));
    *(struct _D3DCOLORVALUE *)&v112[1] = *(const struct _D3DCOLORVALUE *)&_xmm.r;
    CMILMatrix::Multiply((__m128 *)a3, &v105);
    v12 = FLOAT_61440_0;
  }
  if ( v8 )
  {
    v25 = *((float *)this + 42);
    v26 = *((float *)this + 44);
    v27 = *((float *)this + 43);
    if ( COERCE_FLOAT(LODWORD(v25) & _xmm) >= 0.000081380211
      || COERCE_FLOAT(LODWORD(v27) & _xmm) >= 0.000081380211
      || COERCE_FLOAT(LODWORD(v26) & _xmm) >= 0.000081380211 )
    {
      v28 = *((_BYTE *)a3 + 65);
      if ( (char)(4 * v28) >> 6 != 1 )
      {
        if ( (char)(4 * v28) >> 6 >= 0 )
        {
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                              (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)a3 + 7) & _xmm) * v12)
                                            + (float)(COERCE_FLOAT(*((_DWORD *)a3 + 3) & _xmm) * v12))
                                    + COERCE_FLOAT(*((_DWORD *)a3 + 15) & _xmm))
                            - v13) & _xmm) < 0.000081380211 )
          {
            v28 |= 0x30u;
            LODWORD(v35) = *((_DWORD *)a3 + 11) & _xmm;
            *((_BYTE *)a3 + 65) = v28;
            if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(v35 * v12) - 0.0) & _xmm) < 0.000081380211 )
            {
LABEL_48:
              v36 = v26 + *((float *)a3 + 14);
              v37 = v27 + *((float *)a3 + 13);
              v38 = v25 + *((float *)a3 + 12);
              *((_BYTE *)a3 + 64) &= 0xFCu;
              *((float *)a3 + 14) = v36;
              *((float *)a3 + 13) = v37;
              *((float *)a3 + 12) = v38;
              return;
            }
          }
          else
          {
            v28 = v28 & 0xCF | 0x10;
          }
        }
        else if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*((_DWORD *)a3 + 11) & _xmm) * v12) - 0.0) & _xmm) < 0.000081380211 )
        {
          goto LABEL_48;
        }
      }
      v39 = *((float *)a3 + 3);
      *((_BYTE *)a3 + 65) = v28 & 0xF3;
      v40 = (float)(v27 * v39) + *((float *)a3 + 1);
      *(float *)a3 = (float)(v25 * v39) + *(float *)a3;
      v41 = v26 * v39;
      v42 = *((float *)a3 + 7);
      *((float *)a3 + 1) = v40;
      v43 = (float)(v27 * v42) + *((float *)a3 + 5);
      *((float *)a3 + 2) = v41 + *((float *)a3 + 2);
      *((float *)a3 + 5) = v43;
      *((float *)a3 + 4) = (float)(v25 * v42) + *((float *)a3 + 4);
      v44 = v26 * v42;
      v45 = *((float *)a3 + 11);
      v46 = (float)(v27 * v45) + *((float *)a3 + 9);
      *((float *)a3 + 6) = v44 + *((float *)a3 + 6);
      *((float *)a3 + 9) = v46;
      v47 = *((float *)a3 + 15);
      v48 = (float)(v25 * v45) + *((float *)a3 + 8);
      v25 = v25 * v47;
      v27 = v27 * v47;
      *((float *)a3 + 8) = v48;
      v49 = v26 * v45;
      v26 = v26 * v47;
      *((float *)a3 + 10) = v49 + *((float *)a3 + 10);
      goto LABEL_48;
    }
  }
}
