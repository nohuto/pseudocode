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
        struct CMILMatrix *a3)
{
  float v5; // xmm4_4
  float v6; // xmm7_4
  char v7; // si
  __int128 v8; // xmm1
  __int128 v9; // xmm2
  __int128 v10; // xmm3
  float v11; // xmm8_4
  float v12; // xmm6_4
  float v13; // xmm5_4
  float v14; // xmm3_4
  float v15; // xmm4_4
  float v16; // xmm5_4
  char v17; // cl
  float v18; // xmm0_4
  float v19; // xmm4_4
  float v20; // xmm5_4
  float v21; // xmm3_4
  float v22; // xmm2_4
  float v23; // xmm2_4
  float v24; // xmm3_4
  float v25; // xmm4_4
  float v26; // xmm5_4
  char v27; // cl
  float v28; // xmm4_4
  float v29; // xmm3_4
  float v30; // xmm9_4
  float v31; // xmm5_4
  float v32; // xmm4_4
  char v33; // cl
  float v34; // xmm0_4
  float v35; // xmm4_4
  float v36; // xmm5_4
  float v37; // xmm3_4
  float v38; // xmm2_4
  float v39; // xmm1_4
  float v40; // xmm0_4
  float v41; // xmm2_4
  float v42; // xmm1_4
  float v43; // xmm0_4
  float v44; // xmm2_4
  float v45; // xmm1_4
  float v46; // xmm1_4
  float v47; // xmm0_4
  float v48; // xmm0_4
  float v49; // xmm0_4
  float v50; // xmm1_4
  float v51; // xmm9_4
  float v52; // xmm6_4
  float v53; // xmm7_4
  float v54; // xmm12_4
  float v55; // xmm1_4
  float v56; // xmm10_4
  float v57; // xmm12_4
  float v58; // xmm3_4
  float v59; // xmm4_4
  float v60; // xmm8_4
  float v61; // xmm1_4
  float v62; // xmm12_4
  float v63; // xmm2_4
  float v64; // xmm3_4
  float v65; // xmm0_4
  float v66; // xmm1_4
  float v67; // xmm2_4
  float v68; // xmm0_4
  float v69; // xmm1_4
  float v70; // xmm3_4
  float v71; // xmm2_4
  float v72; // xmm0_4
  float v73; // xmm1_4
  float v74; // xmm3_4
  float v75; // xmm0_4
  float v76; // xmm1_4
  float v77; // xmm3_4
  float v78; // xmm0_4
  float v79; // xmm4_4
  float v80; // xmm9_4
  float v81; // xmm2_4
  float v82; // xmm1_4
  float v83; // xmm0_4
  float v84; // xmm2_4
  float v85; // xmm1_4
  float v86; // xmm0_4
  float v87; // xmm2_4
  float v88; // xmm1_4
  float v89; // xmm1_4
  float v90; // xmm0_4
  float v91; // xmm0_4
  __m128 v92; // xmm4
  __m128 v93; // xmm4
  float v94; // xmm2_4
  __m128 v95; // xmm3
  __m128 v96; // xmm1
  __m128 v97; // xmm4
  __int64 float4x4_from_axis_angle; // rax
  __m128 v99; // xmm1
  __m128 v100; // xmm0
  __m128 v101; // xmm1
  unsigned __int64 v102; // [rsp+28h] [rbp-E0h] BYREF
  unsigned __int32 v103; // [rsp+30h] [rbp-D8h]
  __m128 v104; // [rsp+38h] [rbp-D0h] BYREF
  float v105; // [rsp+48h] [rbp-C0h]
  float v106; // [rsp+4Ch] [rbp-BCh]
  float v107; // [rsp+50h] [rbp-B8h]
  int v108; // [rsp+54h] [rbp-B4h]
  float v109; // [rsp+58h] [rbp-B0h]
  float v110; // [rsp+5Ch] [rbp-ACh]
  _QWORD v111[3]; // [rsp+60h] [rbp-A8h]
  int v112; // [rsp+78h] [rbp-90h]
  __m128 v113[4]; // [rsp+88h] [rbp-80h] BYREF
  int v114; // [rsp+C8h] [rbp-40h]

  if ( *((_BYTE *)this + 300) )
  {
    CComponentTransform3D::GetScaleRotationTranslationRealization(this, a3);
    return;
  }
  v5 = 0.0;
  v6 = 0.0;
  if ( a2 )
  {
    v6 = *((float *)this + 40) * a2->width;
    v5 = *((float *)this + 41) * a2->height;
  }
  v7 = 0;
  v8 = *(_OWORD *)((char *)this + 252);
  v9 = *(_OWORD *)((char *)this + 268);
  v10 = *(_OWORD *)((char *)this + 284);
  v11 = FLOAT_61440_0;
  v12 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  *(_OWORD *)a3 = *(_OWORD *)((char *)this + 236);
  *((_OWORD *)a3 + 1) = v8;
  *((_OWORD *)a3 + 2) = v9;
  *((_OWORD *)a3 + 3) = v10;
  *((_DWORD *)a3 + 16) = 0;
  v13 = *((float *)this + 42);
  if ( v13 != 0.0 || *((float *)this + 43) != 0.0 || *((float *)this + 44) != 0.0 || v6 != 0.0 || v5 != 0.0 )
  {
    LODWORD(v30) = *((_DWORD *)this + 44) ^ _xmm;
    LODWORD(v31) = COERCE_UNSIGNED_INT(v13 + v6) ^ _xmm;
    LODWORD(v32) = COERCE_UNSIGNED_INT(v5 + *((float *)this + 43)) ^ _xmm;
    if ( COERCE_FLOAT(LODWORD(v31) & _xmm) < 0.000081380211
      && COERCE_FLOAT(LODWORD(v32) & _xmm) < 0.000081380211
      && COERCE_FLOAT(LODWORD(v30) & _xmm) < 0.000081380211 )
    {
      goto LABEL_64;
    }
    v33 = *((_BYTE *)a3 + 65);
    if ( (char)(4 * v33) >> 6 != 1 )
    {
      if ( (char)(4 * v33) >> 6 >= 0 )
      {
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                            (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)a3 + 7) & _xmm) * 61440.0)
                                          + (float)(COERCE_FLOAT(*((_DWORD *)a3 + 3) & _xmm) * 61440.0))
                                  + COERCE_FLOAT(*((_DWORD *)a3 + 15) & _xmm))
                          - 1.0) & _xmm) < 0.000081380211 )
        {
          v33 |= 0x30u;
          LODWORD(v78) = *((_DWORD *)a3 + 11) & _xmm;
          *((_BYTE *)a3 + 65) = v33;
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(v78 * 61440.0) - 0.0) & _xmm) < 0.000081380211 )
          {
LABEL_62:
            v79 = v32 + *((float *)a3 + 13);
            v80 = v30 + *((float *)a3 + 14);
            *((float *)a3 + 12) = v31 + *((float *)a3 + 12);
            *((float *)a3 + 13) = v79;
            *((float *)a3 + 14) = v80;
            goto LABEL_63;
          }
        }
        else
        {
          v33 = v33 & 0xCF | 0x10;
        }
      }
      else if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*((_DWORD *)a3 + 11) & _xmm) * 61440.0) - 0.0) & _xmm) < 0.000081380211 )
      {
        goto LABEL_62;
      }
    }
    v63 = *((float *)a3 + 3);
    v64 = *((float *)a3 + 7);
    v65 = v63 * v31;
    *((_BYTE *)a3 + 65) = v33 & 0xF3;
    v66 = (float)(v63 * v32) + *((float *)a3 + 1);
    v67 = (float)(v63 * v30) + *((float *)a3 + 2);
    *(float *)a3 = v65 + *(float *)a3;
    *((float *)a3 + 1) = v66;
    v68 = (float)(v64 * v31) + *((float *)a3 + 4);
    v69 = (float)(v64 * v32) + *((float *)a3 + 5);
    *((float *)a3 + 2) = v67;
    v70 = (float)(v64 * v30) + *((float *)a3 + 6);
    v71 = *((float *)a3 + 11);
    *((float *)a3 + 4) = v68;
    *((float *)a3 + 5) = v69;
    v72 = (float)(v71 * v31) + *((float *)a3 + 8);
    *((float *)a3 + 6) = v70;
    v73 = (float)(v71 * v32) + *((float *)a3 + 9);
    v74 = *((float *)a3 + 15);
    *((float *)a3 + 8) = v72;
    *((float *)a3 + 9) = v73;
    v75 = (float)(v74 * v31) + *((float *)a3 + 12);
    v76 = (float)(v74 * v32) + *((float *)a3 + 13);
    *((float *)a3 + 10) = (float)(v71 * v30) + *((float *)a3 + 10);
    v77 = (float)(v74 * v30) + *((float *)a3 + 14);
    *((float *)a3 + 12) = v75;
    *((float *)a3 + 13) = v76;
    *((float *)a3 + 14) = v77;
LABEL_63:
    *((_BYTE *)a3 + 64) &= 0xFCu;
LABEL_64:
    v7 = 1;
  }
  v14 = *((float *)this + 45);
  if ( COERCE_FLOAT(LODWORD(v14) & _xmm) >= 0.0000011920929
    || COERCE_FLOAT(*((_DWORD *)this + 46) & _xmm) >= 0.0000011920929
    || COERCE_FLOAT(*((_DWORD *)this + 47) & _xmm) >= 0.0000011920929 )
  {
    v15 = *((float *)this + 47);
    v16 = *((float *)this + 46);
    if ( COERCE_FLOAT(LODWORD(v14) & _xmm) >= 0.000081380211
      || COERCE_FLOAT(LODWORD(v16) & _xmm) >= 0.000081380211
      || COERCE_FLOAT(LODWORD(v15) & _xmm) >= 0.000081380211 )
    {
      v17 = *((_BYTE *)a3 + 65);
      if ( (char)(4 * v17) >> 6 != 1 )
      {
        if ( (char)(4 * v17) >> 6 < 0 )
        {
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*((_DWORD *)a3 + 11) & _xmm) * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
          {
            goto LABEL_70;
          }
LABEL_19:
          v19 = v15 + *((float *)a3 + 14);
          v20 = v16 + *((float *)a3 + 13);
          v21 = v14 + *((float *)a3 + 12);
          *((_BYTE *)a3 + 64) &= 0xFCu;
          *((float *)a3 + 14) = v19;
          *((float *)a3 + 13) = v20;
          *((float *)a3 + 12) = v21;
          goto LABEL_20;
        }
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                            (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)a3 + 7) & _xmm) * 61440.0)
                                          + (float)(COERCE_FLOAT(*((_DWORD *)a3 + 3) & _xmm) * 61440.0))
                                  + COERCE_FLOAT(*((_DWORD *)a3 + 15) & _xmm))
                          - 1.0) & _xmm) < 0.000081380211 )
        {
          v17 |= 0x30u;
          LODWORD(v18) = *((_DWORD *)a3 + 11) & _xmm;
          *((_BYTE *)a3 + 65) = v17;
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(v18 * 61440.0) - 0.0) & _xmm) < 0.000081380211 )
          {
            goto LABEL_19;
          }
        }
        else
        {
          v17 = v17 & 0xCF | 0x10;
        }
      }
LABEL_70:
      v81 = *((float *)a3 + 3);
      *((_BYTE *)a3 + 65) = v17 & 0xF3;
      v82 = (float)(v16 * v81) + *((float *)a3 + 1);
      *(float *)a3 = (float)(v14 * v81) + *(float *)a3;
      v83 = v15 * v81;
      v84 = *((float *)a3 + 7);
      *((float *)a3 + 1) = v82;
      v85 = (float)(v16 * v84) + *((float *)a3 + 5);
      *((float *)a3 + 2) = v83 + *((float *)a3 + 2);
      *((float *)a3 + 5) = v85;
      *((float *)a3 + 4) = (float)(v14 * v84) + *((float *)a3 + 4);
      v86 = v15 * v84;
      v87 = *((float *)a3 + 11);
      v88 = (float)(v16 * v87) + *((float *)a3 + 9);
      *((float *)a3 + 6) = v86 + *((float *)a3 + 6);
      *((float *)a3 + 9) = v88;
      v89 = *((float *)a3 + 15);
      v90 = (float)(v14 * v87) + *((float *)a3 + 8);
      v14 = v14 * v89;
      v16 = v16 * v89;
      *((float *)a3 + 8) = v90;
      v91 = v15 * v87;
      v15 = v15 * v89;
      *((float *)a3 + 10) = v91 + *((float *)a3 + 10);
      goto LABEL_19;
    }
  }
LABEL_20:
  v22 = *((float *)this + 51);
  if ( v22 != 1.0 || *((float *)this + 52) != 1.0 || *((float *)this + 53) != 1.0 )
  {
    v28 = *((float *)this + 53);
    v29 = *((float *)this + 52);
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v22 - 1.0) & _xmm) >= 0.000081380211
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(v29 - 1.0) & _xmm) >= 0.000081380211
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(v28 - 1.0) & _xmm) >= 0.000081380211 )
    {
      *(float *)a3 = v22 * *(float *)a3;
      *((float *)a3 + 4) = v22 * *((float *)a3 + 4);
      *((float *)a3 + 8) = v22 * *((float *)a3 + 8);
      *((float *)a3 + 12) = v22 * *((float *)a3 + 12);
      *((float *)a3 + 1) = v29 * *((float *)a3 + 1);
      *((float *)a3 + 5) = v29 * *((float *)a3 + 5);
      *((float *)a3 + 9) = v29 * *((float *)a3 + 9);
      *((float *)a3 + 13) = v29 * *((float *)a3 + 13);
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v28 - 1.0) & _xmm) >= 0.000081380211 )
      {
        *((float *)a3 + 2) = v28 * *((float *)a3 + 2);
        *((float *)a3 + 6) = v28 * *((float *)a3 + 6);
        *((float *)a3 + 10) = v28 * *((float *)a3 + 10);
        *((float *)a3 + 14) = v28 * *((float *)a3 + 14);
      }
      *((_BYTE *)a3 + 64) &= 0xCCu;
    }
  }
  if ( *((float *)this + 58) != 0.0 )
  {
    v92 = 0LL;
    v92.m128_u64[0] = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 48), (__m128)*((unsigned int *)this + 49)).m128_u64[0];
    v93 = _mm_movelh_ps(v92, (__m128)*((unsigned int *)this + 50));
    v94 = *((float *)this + 58);
    v95 = _mm_mul_ps(v93, v93);
    v96 = _mm_shuffle_ps(v95, v95, 102);
    v95.m128_f32[0] = (float)(v95.m128_f32[0] + v96.m128_f32[0]) + _mm_shuffle_ps(v96, v96, 85).m128_f32[0];
    v97 = _mm_div_ps(v93, _mm_sqrt_ps(_mm_shuffle_ps(v95, v95, 0)));
    v102 = v97.m128_u64[0];
    v103 = _mm_shuffle_ps(v97, v97, 170).m128_u32[0];
    float4x4_from_axis_angle = Windows::Foundation::Numerics::make_float4x4_from_axis_angle(
                                 (__int64)&v104,
                                 (float *)&v102,
                                 v94);
    v114 = 0;
    v99 = *(__m128 *)(float4x4_from_axis_angle + 16);
    v113[0] = *(__m128 *)float4x4_from_axis_angle;
    v100 = *(__m128 *)(float4x4_from_axis_angle + 32);
    v113[1] = v99;
    v101 = *(__m128 *)(float4x4_from_axis_angle + 48);
    v113[2] = v100;
    v113[3] = v101;
    CMILMatrix::Multiply((__m128 *)a3, v113);
  }
  v23 = *((float *)this + 54);
  if ( v23 != 0.0 || *((float *)this + 55) != 0.0 || *((float *)this + 56) != 0.0 || *((float *)this + 57) != 1.0 )
  {
    v49 = *((float *)this + 55);
    v50 = *((float *)this + 57);
    v104.m128_i32[3] = 0;
    v51 = v50 * v49;
    v108 = 0;
    HIDWORD(v111[0]) = 0;
    v52 = v50 * v23;
    v112 = 0;
    v53 = v23 * v23;
    v54 = *((float *)this + 56);
    v55 = v50 * v54;
    v56 = v54 * v54;
    v57 = v54 * v49;
    v58 = *((float *)this + 56) * v23;
    v59 = v55 + (float)(v49 * v23);
    v60 = (float)(v49 * v23) - v55;
    v61 = v52 + v57;
    v62 = v57 - v52;
    v12 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    v104.m128_f32[1] = v59 + v59;
    v104.m128_f32[0] = 1.0 - (float)((float)(v56 + (float)(v49 * v49)) + (float)(v56 + (float)(v49 * v49)));
    v104.m128_f32[2] = (float)(v58 - v51) + (float)(v58 - v51);
    v105 = v60 + v60;
    v107 = v61 + v61;
    v109 = (float)(v51 + v58) + (float)(v51 + v58);
    v110 = v62 + v62;
    v106 = 1.0 - (float)((float)(v56 + v53) + (float)(v56 + v53));
    *(float *)v111 = 1.0 - (float)((float)((float)(v49 * v49) + v53) + (float)((float)(v49 * v49) + v53));
    *(struct _D3DCOLORVALUE *)&v111[1] = *(const struct _D3DCOLORVALUE *)&_xmm.r;
    CMILMatrix::Multiply((__m128 *)a3, &v104);
    v11 = FLOAT_61440_0;
  }
  if ( v7 )
  {
    v24 = *((float *)this + 42);
    v25 = *((float *)this + 44);
    v26 = *((float *)this + 43);
    if ( COERCE_FLOAT(LODWORD(v24) & _xmm) >= 0.000081380211
      || COERCE_FLOAT(LODWORD(v26) & _xmm) >= 0.000081380211
      || COERCE_FLOAT(LODWORD(v25) & _xmm) >= 0.000081380211 )
    {
      v27 = *((_BYTE *)a3 + 65);
      if ( (char)(4 * v27) >> 6 != 1 )
      {
        if ( (char)(4 * v27) >> 6 >= 0 )
        {
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                              (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)a3 + 7) & _xmm) * v11)
                                            + (float)(COERCE_FLOAT(*((_DWORD *)a3 + 3) & _xmm) * v11))
                                    + COERCE_FLOAT(*((_DWORD *)a3 + 15) & _xmm))
                            - v12) & _xmm) < 0.000081380211 )
          {
            v27 |= 0x30u;
            LODWORD(v34) = *((_DWORD *)a3 + 11) & _xmm;
            *((_BYTE *)a3 + 65) = v27;
            if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(v34 * v11) - 0.0) & _xmm) < 0.000081380211 )
            {
LABEL_48:
              v35 = v25 + *((float *)a3 + 14);
              v36 = v26 + *((float *)a3 + 13);
              v37 = v24 + *((float *)a3 + 12);
              *((_BYTE *)a3 + 64) &= 0xFCu;
              *((float *)a3 + 14) = v35;
              *((float *)a3 + 13) = v36;
              *((float *)a3 + 12) = v37;
              return;
            }
          }
          else
          {
            v27 = v27 & 0xCF | 0x10;
          }
        }
        else if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*((_DWORD *)a3 + 11) & _xmm) * v11) - 0.0) & _xmm) < 0.000081380211 )
        {
          goto LABEL_48;
        }
      }
      v38 = *((float *)a3 + 3);
      *((_BYTE *)a3 + 65) = v27 & 0xF3;
      v39 = (float)(v26 * v38) + *((float *)a3 + 1);
      *(float *)a3 = (float)(v24 * v38) + *(float *)a3;
      v40 = v25 * v38;
      v41 = *((float *)a3 + 7);
      *((float *)a3 + 1) = v39;
      v42 = (float)(v26 * v41) + *((float *)a3 + 5);
      *((float *)a3 + 2) = v40 + *((float *)a3 + 2);
      *((float *)a3 + 5) = v42;
      *((float *)a3 + 4) = (float)(v24 * v41) + *((float *)a3 + 4);
      v43 = v25 * v41;
      v44 = *((float *)a3 + 11);
      v45 = (float)(v26 * v44) + *((float *)a3 + 9);
      *((float *)a3 + 6) = v43 + *((float *)a3 + 6);
      *((float *)a3 + 9) = v45;
      v46 = *((float *)a3 + 15);
      v47 = (float)(v24 * v44) + *((float *)a3 + 8);
      v24 = v24 * v46;
      v26 = v26 * v46;
      *((float *)a3 + 8) = v47;
      v48 = v25 * v44;
      v25 = v25 * v46;
      *((float *)a3 + 10) = v48 + *((float *)a3 + 10);
      goto LABEL_48;
    }
  }
}
