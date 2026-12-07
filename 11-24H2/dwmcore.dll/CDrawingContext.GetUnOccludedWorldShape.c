/*
 * XREFs of ?GetUnOccludedWorldShape@CDrawingContext@@AEAAJAEBVCShape@@HPEAPEAV2@@Z
 * Callers:
 *     ?DrawBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVMILMatrix3x2@@_NHM@Z
 *     ?DrawSolidRectangle@CDrawingContext@@UEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBU_D3DCOLORVALUE@@@Z
 * Callees:
 *     ??$Is90Or270RotationWithTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ?GetSize@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WLI@EBA?AUD2D_SIZE_U@@XZ
 *     ?GetTightBounds@CRectanglesShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?GetUnOccludedWorldShape@CRectanglesShape@@UEBAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@PEAPEAVCShape@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::GetUnOccludedWorldShape(
        CDrawingContext *this,
        const struct CShape *a2,
        int a3,
        struct CShape **a4)
{
  __int64 v5; // r14
  unsigned int v9; // edi
  int v11; // eax
  float *v12; // rcx
  float v13; // xmm1_4
  char v14; // r11
  float v15; // xmm10_4
  float v16; // xmm6_4
  float v17; // xmm8_4
  float v18; // xmm11_4
  char v19; // r10
  struct D2D_POINT_2F *v20; // r8
  unsigned int v21; // edx
  unsigned int i; // ecx
  __int64 v23; // rax
  int v24; // eax
  __m128 v25; // xmm2
  float v26; // xmm5_4
  float v27; // xmm4_4
  float v28; // xmm3_4
  __int64 v29; // rax
  int v30; // eax
  __m128 v31; // xmm0
  float v32; // xmm9_4
  float v33; // xmm1_4
  float v34; // xmm7_4
  float v35; // xmm1_4
  float v36; // xmm0_4
  float v37; // xmm1_4
  float v38; // xmm2_4
  float v39; // xmm1_4
  float v40; // xmm0_4
  unsigned int v41; // r8d
  __int64 v42; // rdx
  __m128 v43; // xmm2
  float v44; // xmm3_4
  __int64 v45; // rcx
  float v46; // xmm12_4
  float v47; // xmm1_4
  float v48; // xmm7_4
  float v49; // xmm13_4
  float v50; // xmm5_4
  float v51; // xmm9_4
  float v52; // xmm4_4
  float v53; // xmm0_4
  float v54; // xmm0_4
  bool (__fastcall *v55)(CRectanglesShape *__hidden, unsigned int *); // rax
  int v56; // eax
  int v57; // eax
  float *v58; // r13
  float *v59; // rcx
  char v60; // dl
  __int64 v61; // rax
  __int64 (__fastcall *v62)(__int64, struct D2D_RECT_F *, __int64); // rax
  int TightBounds; // eax
  char v64; // r8
  __int64 v65; // rax
  __int64 (__fastcall *v66)(__int64, const __m128i *, float *, struct CShape **); // r10
  int v67; // eax
  signed __int32 UnOccludedWorldShape; // eax
  float x; // xmm2_4
  unsigned __int64 v70; // rax
  float y; // xmm3_4
  float v72; // xmm4_4
  float v73; // xmm5_4
  float v74; // xmm1_4
  float v75; // xmm0_4
  float *v76; // rcx
  float v77; // xmm2_4
  float v78; // xmm3_4
  float v79; // xmm0_4
  float v80; // xmm0_4
  __int64 v81; // rcx
  void (__fastcall *v82)(__int64, __int128 *, struct D2D_POINT_2F *); // rax
  __int128 v83; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v84; // [rsp+40h] [rbp-C0h] BYREF
  struct D2D_RECT_F v85; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v86; // [rsp+60h] [rbp-A0h] BYREF
  struct D2D_POINT_2F v87[4]; // [rsp+70h] [rbp-90h] BYREF

  *a4 = 0LL;
  v5 = *((_QWORD *)this + 995);
  v9 = -2003304309;
  if ( !v5 )
  {
    return v9;
  }
  v55 = *(bool (__fastcall **)(CRectanglesShape *__hidden, unsigned int *))(*(_QWORD *)a2 + 64LL);
  if ( v55 != CRectanglesShape::IsRectangles && !v55(a2, 0LL) )
  {
    return v9;
  }
  if ( !a3 )
  {
    return v9;
  }
  if ( *((_DWORD *)this + 80) )
  {
    v56 = *((_DWORD *)this + 80);
    if ( v56 )
    {
      if ( *(_BYTE *)((unsigned int)(v56 - 1) + *((_QWORD *)this + 39)) )
      {
        return v9;
      }
    }
  }
  v57 = *((_DWORD *)this + 74);
  v58 = (float *)&CMILMatrix::Identity;
  if ( v57 )
  {
    v59 = (float *)(*((_QWORD *)this + 36) + 68LL * (unsigned int)(v57 - 1));
  }
  else
  {
    v59 = (float *)&CMILMatrix::Identity;
  }
  v60 = *((_BYTE *)v59 + 64);
  if ( v60 >> 6 == 1 )
  {
    goto LABEL_78;
  }
  if ( v60 >> 6 < 0 )
  {
    goto LABEL_70;
  }
  v64 = *((_BYTE *)v59 + 65);
  if ( (char)(4 * v64) >> 6 != 1 )
  {
    if ( (char)(4 * v64) >> 6 < 0 )
    {
LABEL_76:
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v59[1] - 0.0) & _xmm) < 0.000081380211
        && COERCE_FLOAT(COERCE_UNSIGNED_INT(v59[4] - 0.0) & _xmm) < 0.000081380211 )
      {
        *((_BYTE *)v59 + 64) = v60 | 0xC0;
        goto LABEL_70;
      }
      goto LABEL_77;
    }
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                        (float)((float)((float)(COERCE_FLOAT((_DWORD)v59[7] & _xmm) * 61440.0)
                                      + (float)(COERCE_FLOAT((_DWORD)v59[3] & _xmm) * 61440.0))
                              + COERCE_FLOAT((_DWORD)v59[15] & _xmm))
                      - 1.0) & _xmm) < 0.000081380211 )
    {
      *((_BYTE *)v59 + 65) = v64 | 0x30;
      goto LABEL_76;
    }
    *((_BYTE *)v59 + 65) = v64 & 0xCF | 0x10;
  }
LABEL_77:
  *((_BYTE *)v59 + 64) = v60 & 0x3F | 0x40;
LABEL_78:
  if ( !CMILMatrix::Is90Or270RotationWithTranslateAndScaleIgnoreZ<1>((__int64)v59) )
  {
    return v9;
  }
LABEL_70:
  v61 = *(_QWORD *)a2;
  v85 = 0LL;
  v62 = *(__int64 (__fastcall **)(__int64, struct D2D_RECT_F *, __int64))(v61 + 48);
  if ( v62 == CRectanglesShape::GetTightBounds )
  {
    TightBounds = CRectanglesShape::GetTightBounds((__int64)a2, &v85, 0LL);
  }
  else
  {
    TightBounds = v62((__int64)a2, &v85, 0LL);
  }
  if ( TightBounds < 0 )
  {
    return v9;
  }
  v11 = *((_DWORD *)this + 74);
  v84 = 0LL;
  v83 = 0LL;
  if ( v11 )
  {
    v12 = (float *)(*((_QWORD *)this + 36) + 68LL * (unsigned int)(v11 - 1));
  }
  else
  {
    v12 = (float *)&CMILMatrix::Identity;
  }
  if ( (char)(4 * *((_BYTE *)v12 + 64)) >> 6 != 1 )
  {
    if ( (char)(4 * *((_BYTE *)v12 + 64)) >> 6 < 0 )
    {
LABEL_7:
      v13 = v12[12];
      v14 = 1;
      v15 = v85.right + v13;
      v16 = v13 + v85.left;
      v17 = v85.top + v12[13];
      v18 = v85.bottom + v12[13];
      *((float *)&v84 + 2) = v85.right + v13;
      *(float *)&v84 = v13 + v85.left;
      *((float *)&v84 + 1) = v17;
      *((float *)&v84 + 3) = v18;
LABEL_8:
      v19 = 1;
LABEL_9:
      v20 = (struct D2D_POINT_2F *)&v84;
      v21 = 4;
      goto LABEL_10;
    }
    if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)v12)
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*v12 - 1.0) & _xmm) < 0.000081380211
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(v12[5] - 1.0) & _xmm) < 0.000081380211 )
    {
      *((_BYTE *)v12 + 64) |= 0x30u;
      goto LABEL_7;
    }
    *((_BYTE *)v12 + 64) &= ~0x20u;
    *((_BYTE *)v12 + 64) |= 0x10u;
  }
  if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)v12) )
  {
    v77 = *v76;
    v14 = 1;
    v78 = v76[5];
    v16 = (float)(*v76 * v85.left) + v76[12];
    v17 = (float)(v85.top * v78) + v76[13];
    v15 = (float)(v85.right * *v76) + v76[12];
    *(float *)&v84 = v16;
    v18 = (float)(v85.bottom * v78) + v76[13];
    *(_QWORD *)((char *)&v84 + 4) = __PAIR64__(LODWORD(v15), LODWORD(v17));
    *((float *)&v84 + 3) = v18;
    if ( v77 <= 0.0 || v78 <= 0.0 )
    {
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  CMILMatrix::Transform2DRectToPerspective((CMILMatrix *)v76, &v85, v87);
  v18 = *((float *)&v84 + 3);
  v20 = v87;
  v15 = *((float *)&v84 + 2);
  v21 = 8;
  v17 = *((float *)&v84 + 1);
  v16 = *(float *)&v84;
LABEL_10:
  for ( i = 0; i < v21; ++i )
  {
    ;
  }
  if ( !v19 )
  {
    if ( v14 )
    {
      if ( v16 > v15 )
      {
        v79 = v16;
        v16 = v15;
        v15 = v79;
      }
      if ( v17 > v18 )
      {
        v80 = v17;
        v17 = v18;
        v18 = v80;
      }
    }
    else
    {
      x = v87[0].x;
      v70 = 1LL;
      y = v87[0].y;
      v72 = v87[0].x;
      v73 = v87[0].y;
      do
      {
        v74 = v87[v70].x;
        v75 = v87[v70].y;
        x = fminf(x, v74);
        y = fminf(y, v75);
        ++v70;
        v72 = fmaxf(v72, v74);
        v73 = fmaxf(v73, v75);
        v16 = x;
        v17 = y;
        v15 = v72;
        v18 = v73;
      }
      while ( v70 < 4 );
    }
  }
  v23 = *((_QWORD *)this + 94);
  if ( v23 == *((_QWORD *)this + 93) )
  {
    v25.m128_i32[0] = _xmm;
    LODWORD(v26) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 255).m128_u32[0];
    LODWORD(v27) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 170).m128_u32[0];
    LODWORD(v28) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 85).m128_u32[0];
  }
  else
  {
    if ( *(_QWORD *)(v23 - 184) )
    {
      v24 = *((_DWORD *)this + 780);
      if ( v24 )
      {
        v25 = *(__m128 *)(*((_QWORD *)this + 389) + 16LL * (unsigned int)(v24 - 1));
      }
      else
      {
        v25 = (__m128)_xmm;
      }
      LODWORD(v26) = _mm_shuffle_ps(v25, v25, 255).m128_u32[0];
      LODWORD(v27) = _mm_shuffle_ps(v25, v25, 170).m128_u32[0];
      LODWORD(v28) = _mm_shuffle_ps(v25, v25, 85).m128_u32[0];
    }
    else
    {
      v81 = *(_QWORD *)(v23 - 192);
      v82 = *(void (__fastcall **)(__int64, __int128 *, struct D2D_POINT_2F *))(*(_QWORD *)v81 + 88LL);
      if ( (char *)v82 == (char *)IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize )
      {
        IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize(v81, &v83);
      }
      else
      {
        v82(v81, &v83, v20);
      }
      v25.m128_i32[0] = 0;
      v28 = 0.0;
      v27 = (float)(int)v83;
      v26 = (float)SDWORD1(v83);
    }
    v29 = *((_QWORD *)this + 94);
    if ( v29 != *((_QWORD *)this + 93) && *(_QWORD *)(v29 - 168) )
    {
      v30 = *((_DWORD *)this + 786);
      if ( v30 )
      {
        v31 = *(__m128 *)(*((_QWORD *)this + 392) + 16LL * (unsigned int)(v30 - 1));
      }
      else
      {
        v31 = (__m128)_xmm;
      }
      if ( v31.m128_f32[0] > v25.m128_f32[0] )
      {
        v25.m128_i32[0] = v31.m128_i32[0];
      }
      v32 = v28;
      v33 = _mm_shuffle_ps(v31, v31, 85).m128_f32[0];
      if ( v33 > v28 )
      {
        v28 = v33;
        v32 = v33;
      }
      v34 = v27;
      v35 = _mm_shuffle_ps(v31, v31, 170).m128_f32[0];
      if ( v27 > v35 )
      {
        v27 = v35;
        v34 = v35;
      }
      v36 = _mm_shuffle_ps(v31, v31, 255).m128_f32[0];
      v37 = v26;
      if ( v26 > v36 )
      {
        v26 = v36;
        v37 = v36;
      }
      if ( v34 <= v25.m128_f32[0] || v37 <= v32 )
      {
        v26 = 0.0;
        v27 = 0.0;
        v28 = 0.0;
        v25.m128_i32[0] = 0;
      }
    }
  }
  if ( v25.m128_f32[0] > v16 )
  {
    v16 = v25.m128_f32[0];
  }
  v38 = v17;
  if ( v28 > v17 )
  {
    v17 = v28;
    v38 = v28;
  }
  v39 = v15;
  if ( v15 > v27 )
  {
    v15 = v27;
    v39 = v27;
  }
  v40 = v18;
  if ( v18 > v26 )
  {
    v18 = v26;
    v40 = v26;
  }
  if ( v39 <= v16 || v40 <= v38 )
  {
    v18 = 0.0;
    v15 = 0.0;
    v17 = 0.0;
    v16 = 0.0;
  }
  v41 = *(_DWORD *)(v5 + 600);
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0.0;
  if ( v41 )
  {
    do
    {
      v45 = *(_QWORD *)(v5 + 576) + 48 * v42;
      if ( *(_DWORD *)(v45 + 16) >= a3 )
      {
        break;
      }
      v46 = *(float *)(v45 + 8);
      if ( v46 > *(float *)v45 && *(float *)(v45 + 12) > *(float *)(v45 + 4) )
      {
        v47 = v16;
        if ( *(float *)v45 > v16 )
        {
          v47 = *(float *)v45;
        }
        v48 = v47;
        v49 = v47;
        v50 = v17;
        if ( *(float *)(v45 + 4) > v17 )
        {
          v50 = *(float *)(v45 + 4);
        }
        v51 = v50;
        v52 = v15;
        if ( v15 > v46 )
        {
          v52 = *(float *)(v45 + 8);
          v48 = v47;
          v49 = v47;
        }
        v53 = v18;
        if ( v18 > *(float *)(v45 + 12) )
        {
          v48 = v49;
          v51 = v50;
          v53 = *(float *)(v45 + 12);
        }
        if ( v52 > v48 && v53 > v51 )
        {
          v54 = (float)(v53 - v50) * (float)(v52 - v47);
          if ( v54 > v44 )
          {
            v43 = *(__m128 *)v45;
            v44 = v54;
          }
        }
      }
      v42 = (unsigned int)(v42 + 1);
    }
    while ( (unsigned int)v42 < v41 );
    if ( v44 > 0.0 )
    {
      v65 = *(_QWORD *)a2;
      v86.m128i_i32[0] = v43.m128_i32[0];
      v66 = *(__int64 (__fastcall **)(__int64, const __m128i *, float *, struct CShape **))(v65 + 96);
      v67 = *((_DWORD *)this + 74);
      v86.m128i_i32[1] = _mm_shuffle_ps(v43, v43, 85).m128_u32[0];
      v86.m128i_i32[2] = _mm_shuffle_ps(v43, v43, 170).m128_u32[0];
      v86.m128i_i32[3] = _mm_shuffle_ps(v43, v43, 255).m128_u32[0];
      if ( v67 )
      {
        v58 = (float *)(*((_QWORD *)this + 36) + 68LL * (unsigned int)(v67 - 1));
      }
      if ( (char *)v66 == (char *)CRectanglesShape::GetUnOccludedWorldShape )
      {
        UnOccludedWorldShape = CRectanglesShape::GetUnOccludedWorldShape((__int64)a2, &v86, v58, a4);
      }
      else
      {
        UnOccludedWorldShape = v66((__int64)a2, &v86, v58, a4);
      }
      v9 = UnOccludedWorldShape;
      if ( UnOccludedWorldShape < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, UnOccludedWorldShape, 0x1504u, 0LL);
      }
    }
  }
  return v9;
}
