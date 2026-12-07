/*
 * XREFs of ?IsOccluded@CDrawingContext@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@H@Z
 * Callers:
 *     ?RenderImage@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCWindowOcclusionInfo@@PEAVIBitmapResource@@PEBVCShape@@_NH@Z
 * Callees:
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ?CalcSubtractionRectangles@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBAIAEBV1@_NPEAV1@IPEAK@Z
 *     ?GetSize@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WLI@EBA?AUD2D_SIZE_U@@XZ
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CDrawingContext::IsOccluded(__int64 a1, float *a2, int a3)
{
  int v3; // eax
  float *v5; // r9
  float *v7; // rcx
  char v8; // r11
  float v9; // xmm6_4
  float v10; // xmm8_4
  float v11; // xmm7_4
  float v12; // xmm9_4
  char v13; // r10
  struct D2D_POINT_2F *v14; // r8
  unsigned int v15; // edx
  __int64 v16; // rdi
  unsigned int i; // ecx
  __int64 v18; // rax
  int v19; // eax
  __m128 v20; // xmm2
  float v21; // xmm10_4
  float v22; // xmm4_4
  float v23; // xmm3_4
  __int64 v24; // rax
  int v25; // eax
  __m128 v26; // xmm0
  float v27; // xmm11_4
  float v28; // xmm1_4
  float v29; // xmm5_4
  float v30; // xmm1_4
  float v31; // xmm1_4
  float v32; // xmm0_4
  float v33; // xmm2_4
  float v34; // xmm1_4
  float v35; // xmm0_4
  __int64 v36; // r11
  unsigned int v37; // ebx
  __int64 v38; // rcx
  float v39; // xmm4_4
  float v40; // xmm1_4
  float v41; // xmm0_4
  float v42; // xmm2_4
  float v43; // xmm3_4
  float v44; // xmm10_4
  float v45; // xmm1_4
  float v46; // xmm5_4
  float v47; // xmm2_4
  float v48; // xmm4_4
  float v49; // xmm0_4
  int v50; // eax
  float x; // xmm2_4
  unsigned __int64 v53; // rax
  float y; // xmm3_4
  float v55; // xmm4_4
  float v56; // xmm5_4
  float v57; // xmm1_4
  float v58; // xmm0_4
  float *v59; // rcx
  const struct D2D_RECT_F *v60; // r9
  float v61; // xmm2_4
  float v62; // xmm3_4
  float v63; // xmm0_4
  float v64; // xmm0_4
  __int64 v65; // rcx
  void (__fastcall *v66)(__int64, unsigned __int64 *, struct D2D_POINT_2F *); // rax
  unsigned __int64 v67; // [rsp+38h] [rbp-89h] BYREF
  unsigned __int64 v68; // [rsp+40h] [rbp-81h]
  __int128 v69; // [rsp+48h] [rbp-79h] BYREF
  __int128 v70; // [rsp+58h] [rbp-69h] BYREF
  __int128 v71; // [rsp+68h] [rbp-59h] BYREF
  struct D2D_POINT_2F v72[4]; // [rsp+78h] [rbp-49h] BYREF

  v3 = *(_DWORD *)(a1 + 296);
  v5 = a2;
  v70 = 0LL;
  v71 = 0LL;
  if ( v3 )
  {
    v7 = (float *)(*(_QWORD *)(a1 + 288) + 68LL * (unsigned int)(v3 - 1));
  }
  else
  {
    v7 = (float *)&CMILMatrix::Identity;
  }
  if ( (char)(4 * *((_BYTE *)v7 + 64)) >> 6 != 1 )
  {
    if ( (char)(4 * *((_BYTE *)v7 + 64)) >> 6 < 0 )
    {
LABEL_5:
      v8 = 1;
      v9 = v7[12] + *v5;
      v10 = v7[12] + v5[2];
      v11 = v7[13] + v5[1];
      v12 = v7[13] + v5[3];
      *(float *)&v70 = v9;
      *(_QWORD *)((char *)&v70 + 4) = __PAIR64__(LODWORD(v10), LODWORD(v11));
      *((float *)&v70 + 3) = v12;
LABEL_6:
      v13 = 1;
      goto LABEL_7;
    }
    if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)v7)
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*v7 - 1.0) & _xmm) < 0.000081380211
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(v7[5] - 1.0) & _xmm) < 0.000081380211 )
    {
      *((_BYTE *)v7 + 64) |= 0x30u;
      goto LABEL_5;
    }
    *((_BYTE *)v7 + 64) &= ~0x20u;
    *((_BYTE *)v7 + 64) |= 0x10u;
  }
  if ( !CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)v7) )
  {
    CMILMatrix::Transform2DRectToPerspective((CMILMatrix *)v59, v60, v72);
    v12 = *((float *)&v70 + 3);
    v14 = v72;
    v10 = *((float *)&v70 + 2);
    v15 = 8;
    v11 = *((float *)&v70 + 1);
    LODWORD(v9) = v70;
    goto LABEL_8;
  }
  v61 = *v59;
  v8 = 1;
  v62 = v59[5];
  v9 = (float)(*v59 * v60->left) + v59[12];
  v11 = (float)(v62 * v60->top) + v59[13];
  v10 = (float)(*v59 * v60->right) + v59[12];
  v12 = (float)(v62 * v60->bottom) + v59[13];
  *(float *)&v70 = v9;
  *(_QWORD *)((char *)&v70 + 4) = __PAIR64__(LODWORD(v10), LODWORD(v11));
  *((float *)&v70 + 3) = v12;
  if ( v61 > 0.0 && v62 > 0.0 )
  {
    goto LABEL_6;
  }
LABEL_7:
  v14 = (struct D2D_POINT_2F *)&v70;
  v15 = 4;
LABEL_8:
  v16 = 0LL;
  for ( i = 0; i < v15; ++i )
  {
    ;
  }
  if ( !v13 )
  {
    if ( v8 )
    {
      if ( v9 > v10 )
      {
        v63 = v9;
        v9 = v10;
        v10 = v63;
      }
      if ( v11 > v12 )
      {
        v64 = v11;
        v11 = v12;
        v12 = v64;
      }
    }
    else
    {
      x = v72[0].x;
      v53 = 1LL;
      y = v72[0].y;
      v55 = v72[0].x;
      v56 = v72[0].y;
      do
      {
        v57 = v72[v53].x;
        v58 = v72[v53].y;
        x = fminf(x, v57);
        y = fminf(y, v58);
        ++v53;
        v55 = fmaxf(v55, v57);
        v56 = fmaxf(v56, v58);
        v9 = x;
        v11 = y;
        v10 = v55;
        v12 = v56;
      }
      while ( v53 < 4 );
    }
  }
  v18 = *(_QWORD *)(a1 + 752);
  if ( v18 == *(_QWORD *)(a1 + 744) )
  {
    v20.m128_i32[0] = _xmm;
    LODWORD(v21) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 255).m128_u32[0];
    LODWORD(v22) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 170).m128_u32[0];
    LODWORD(v23) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 85).m128_u32[0];
  }
  else
  {
    if ( *(_QWORD *)(v18 - 184) )
    {
      v19 = *(_DWORD *)(a1 + 3120);
      if ( v19 )
      {
        v20 = *(__m128 *)(*(_QWORD *)(a1 + 3112) + 16LL * (unsigned int)(v19 - 1));
      }
      else
      {
        v20 = (__m128)_xmm;
      }
      LODWORD(v21) = _mm_shuffle_ps(v20, v20, 255).m128_u32[0];
      LODWORD(v22) = _mm_shuffle_ps(v20, v20, 170).m128_u32[0];
      LODWORD(v23) = _mm_shuffle_ps(v20, v20, 85).m128_u32[0];
    }
    else
    {
      v65 = *(_QWORD *)(v18 - 192);
      v66 = *(void (__fastcall **)(__int64, unsigned __int64 *, struct D2D_POINT_2F *))(*(_QWORD *)v65 + 88LL);
      if ( (char *)v66 == (char *)IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize )
      {
        IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize(v65, &v67);
      }
      else
      {
        v66(v65, &v67, v14);
      }
      v20.m128_i32[0] = 0;
      v23 = 0.0;
      v22 = (float)(int)v67;
      v21 = (float)SHIDWORD(v67);
    }
    v24 = *(_QWORD *)(a1 + 752);
    if ( v24 != *(_QWORD *)(a1 + 744) && *(_QWORD *)(v24 - 168) )
    {
      v25 = *(_DWORD *)(a1 + 3144);
      if ( v25 )
      {
        v26 = *(__m128 *)(*(_QWORD *)(a1 + 3136) + 16LL * (unsigned int)(v25 - 1));
      }
      else
      {
        v26 = (__m128)_xmm;
      }
      if ( v26.m128_f32[0] > v20.m128_f32[0] )
      {
        v20.m128_i32[0] = v26.m128_i32[0];
      }
      v27 = v23;
      v28 = _mm_shuffle_ps(v26, v26, 85).m128_f32[0];
      if ( v28 > v23 )
      {
        v23 = v28;
        v27 = v28;
      }
      v29 = v22;
      v30 = _mm_shuffle_ps(v26, v26, 170).m128_f32[0];
      if ( v22 > v30 )
      {
        v22 = v30;
        v29 = v30;
      }
      v31 = v21;
      v32 = _mm_shuffle_ps(v26, v26, 255).m128_f32[0];
      if ( v21 > v32 )
      {
        v21 = v32;
        v31 = v32;
      }
      if ( v29 <= v20.m128_f32[0] || v31 <= v27 )
      {
        v21 = 0.0;
        v22 = 0.0;
        v23 = 0.0;
        v20.m128_i32[0] = 0;
      }
    }
  }
  if ( v20.m128_f32[0] > v9 )
  {
    v9 = v20.m128_f32[0];
  }
  v33 = v11;
  if ( v23 > v11 )
  {
    v11 = v23;
    v33 = v23;
  }
  v34 = v10;
  if ( v10 > v22 )
  {
    v10 = v22;
    v34 = v22;
  }
  v35 = v12;
  if ( v12 > v21 )
  {
    v12 = v21;
    v35 = v21;
  }
  if ( v34 <= v9 || v35 <= v33 )
  {
    v12 = 0.0;
    v10 = 0.0;
    v11 = 0.0;
    v9 = 0.0;
    v34 = 0.0;
    v35 = 0.0;
  }
  if ( v34 <= v9 || v35 <= v11 )
  {
    return 1;
  }
  v36 = *(_QWORD *)(a1 + 7960);
  if ( v36 )
  {
    if ( v10 <= v9 || v12 <= v11 )
    {
      return 1;
    }
    if ( a3 )
    {
      v37 = *(_DWORD *)(v36 + 600);
      if ( v10 > v9 && v12 > v11 )
      {
        *(_QWORD *)&v69 = __PAIR64__(LODWORD(v11), LODWORD(v9));
        *((_QWORD *)&v69 + 1) = __PAIR64__(LODWORD(v12), LODWORD(v10));
        while ( (unsigned int)v16 < v37 )
        {
          v38 = *(_QWORD *)(v36 + 576) + 48 * v16;
          if ( *(_DWORD *)(v38 + 16) >= a3 )
          {
            break;
          }
          v39 = *(float *)(v38 + 8);
          v40 = *(float *)v38;
          if ( v39 > *(float *)v38 && *(float *)(v38 + 12) > *(float *)(v38 + 4) )
          {
            v67 = __PAIR64__(LODWORD(v11), LODWORD(v9));
            v41 = v9;
            v68 = __PAIR64__(LODWORD(v12), LODWORD(v10));
            if ( v40 > v9 )
            {
              *(float *)&v67 = v40;
              v41 = v40;
            }
            v42 = *(float *)(v38 + 4);
            v43 = v41;
            v44 = v41;
            v45 = v11;
            if ( v42 > v11 )
            {
              HIDWORD(v67) = *(_DWORD *)(v38 + 4);
              v45 = v42;
            }
            v46 = v45;
            v47 = v10;
            if ( v10 > v39 )
            {
              *(float *)&v68 = v39;
              v47 = v39;
              v43 = v41;
              v44 = v41;
            }
            v48 = *(float *)(v38 + 12);
            v49 = v12;
            if ( v12 > v48 )
            {
              HIDWORD(v68) = *(_DWORD *)(v38 + 12);
              v43 = v44;
              v49 = v48;
              v46 = v45;
            }
            if ( v47 <= v43 || v49 <= v46 )
            {
              v68 = 0LL;
              v67 = 0LL;
            }
            else
            {
              v71 = 0LL;
              v50 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::CalcSubtractionRectangles(
                      (int *)&v69,
                      (__int64)&v67,
                      (__int64)v14,
                      (__int64)&v71,
                      1u);
              if ( !v50 )
              {
                return 1;
              }
              if ( v50 == 1 )
              {
                LODWORD(v9) = v71;
                v11 = *((float *)&v71 + 1);
                v10 = *((float *)&v71 + 2);
                v12 = *((float *)&v71 + 3);
                v69 = v71;
              }
            }
          }
          v16 = (unsigned int)(v16 + 1);
        }
        return 0;
      }
      return 1;
    }
  }
  return 0;
}
