/*
 * XREFs of ?IsOccluded@COcclusionContext@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@H_N@Z
 * Callers:
 *     ?GetIntersectingRedrawRects@CTreeDirty@@QEBAXPEBVCOcclusionContext@@AEBUD2D_RECT_F@@_NPEAV?$DynArray@UD2D_RECT_F@@$0A@@@@Z
 *     ?UpdateCVIRenderTargets@CDesktopTree@@QEBAXAEBVRenderTargetInfo@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$SetToBoundsOfUnorderedPointSet@UD2D_POINT_2F@@@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAAXV?$span@$$CBUD2D_POINT_2F@@$0?0@gsl@@@Z
 *     ?CalcSubtractionRectangles@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBAIAEBV1@_NPEAV1@IPEAK@Z
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     __security_check_cookie
 */

char __fastcall COcclusionContext::IsOccluded(__int64 a1, __m128 *a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  __m128 v6; // xmm3
  float v7; // xmm6_4
  float v8; // xmm5_4
  float v9; // xmm4_4
  unsigned int v10; // esi
  __int64 v11; // r11
  __int64 v12; // rcx
  float v13; // xmm8_4
  float v14; // xmm1_4
  float v15; // xmm0_4
  float v16; // xmm2_4
  float v17; // xmm7_4
  float v18; // xmm10_4
  float v19; // xmm1_4
  float v20; // xmm9_4
  float v21; // xmm2_4
  float v22; // xmm8_4
  float v23; // xmm0_4
  int v24; // eax
  __int64 v26; // rcx
  float *v27; // r10
  float v28; // xmm8_4
  float v29; // xmm9_4
  float *v30; // rcx
  char v31; // r9
  const struct D2D_RECT_F *v32; // r10
  float v33; // xmm2_4
  float v34; // xmm7_4
  float v35; // xmm6_4
  float v36; // xmm0_4
  float v37; // xmm0_4
  __int128 v38; // [rsp+38h] [rbp-69h] BYREF
  __int128 v39; // [rsp+48h] [rbp-59h] BYREF
  _OWORD v40[2]; // [rsp+58h] [rbp-49h] BYREF

  v4 = a3;
  if ( a2->m128_f32[2] <= a2->m128_f32[0] || a2->m128_f32[3] <= a2->m128_f32[1] )
  {
    return 1;
  }
  if ( !(_DWORD)a3 )
  {
    return 0;
  }
  if ( (_BYTE)a4 || !*(_BYTE *)(a1 + 1524) )
  {
    v6 = *a2;
    LODWORD(v7) = _mm_shuffle_ps(v6, v6, 255).m128_u32[0];
    LODWORD(v8) = _mm_shuffle_ps(*a2, *a2, 170).m128_u32[0];
    LODWORD(v9) = _mm_shuffle_ps(*a2, *a2, 85).m128_u32[0];
    goto LABEL_6;
  }
  v38 = 0LL;
  LOBYTE(a4) = 0;
  if ( CMILMatrix::IsTranslateIgnoreZ<1>(a1 + 1532, a2, a3, a4) )
  {
    v6.m128_f32[0] = *(float *)(v26 + 48) + *v27;
    v8 = *(float *)(v26 + 48) + v27[2];
    v9 = *(float *)(v26 + 52) + v27[1];
    v7 = *(float *)(v26 + 52) + v27[3];
    goto LABEL_6;
  }
  v28 = 0.0;
  v29 = 0.0;
  if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(v26) )
  {
    v33 = *v30;
    v31 = 1;
    v34 = v30[5];
    v6.m128_f32[0] = (float)(*v30 * v32->left) + v30[12];
    v8 = (float)(*v30 * v32->right) + v30[12];
    v35 = v34 * v32->bottom;
    v9 = (float)(v34 * v32->top) + v30[13];
    LODWORD(v38) = v6.m128_i32[0];
    v28 = v6.m128_f32[0];
    v7 = v35 + v30[13];
    v29 = v8;
    *(_QWORD *)((char *)&v38 + 4) = __PAIR64__(LODWORD(v8), LODWORD(v9));
    *((float *)&v38 + 3) = v7;
    if ( v33 > 0.0 && v34 > 0.0 )
    {
      goto LABEL_6;
    }
  }
  else
  {
    v7 = *((float *)&v38 + 3);
    v8 = *((float *)&v38 + 2);
    v9 = *((float *)&v38 + 1);
    v6.m128_i32[0] = v38;
  }
  if ( v31 )
  {
    if ( v28 > v29 )
    {
      v36 = v6.m128_f32[0];
      v6.m128_f32[0] = v8;
      v8 = v36;
    }
    if ( v9 > v7 )
    {
      v37 = v9;
      v9 = v7;
      v7 = v37;
    }
  }
  else
  {
    CMILMatrix::Transform2DRectToPerspective((CMILMatrix *)v30, v32, (struct D2D_POINT_2F *const)v40);
    *(_QWORD *)&v39 = 4LL;
    *((_QWORD *)&v39 + 1) = v40;
    TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::SetToBoundsOfUnorderedPointSet<D2D_POINT_2F>(
      (float *)&v38,
      (unsigned __int64 *)&v39);
    v8 = *((float *)&v38 + 2);
    v9 = *((float *)&v38 + 1);
    v6.m128_i32[0] = v38;
    v7 = *((float *)&v38 + 3);
  }
LABEL_6:
  v10 = *(_DWORD *)(a1 + 600);
  if ( v8 <= v6.m128_f32[0] || v7 <= v9 )
  {
    return 1;
  }
  *(_QWORD *)&v40[0] = __PAIR64__(LODWORD(v9), v6.m128_u32[0]);
  v11 = 0LL;
  *((_QWORD *)&v40[0] + 1) = __PAIR64__(LODWORD(v7), LODWORD(v8));
  while ( (unsigned int)v11 < v10 )
  {
    v12 = *(_QWORD *)(a1 + 576) + 48 * v11;
    if ( *(_DWORD *)(v12 + 16) >= v4 )
    {
      break;
    }
    v13 = *(float *)(v12 + 8);
    v14 = *(float *)v12;
    if ( v13 > *(float *)v12 && *(float *)(v12 + 12) > *(float *)(v12 + 4) )
    {
      *(_QWORD *)&v38 = __PAIR64__(LODWORD(v9), v6.m128_u32[0]);
      v15 = v6.m128_f32[0];
      *((_QWORD *)&v38 + 1) = __PAIR64__(LODWORD(v7), LODWORD(v8));
      if ( v14 > v6.m128_f32[0] )
      {
        *(float *)&v38 = v14;
        v15 = v14;
      }
      v16 = *(float *)(v12 + 4);
      v17 = v15;
      v18 = v15;
      v19 = v9;
      if ( v16 > v9 )
      {
        DWORD1(v38) = *(_DWORD *)(v12 + 4);
        v19 = v16;
      }
      v20 = v19;
      v21 = v8;
      if ( v8 > v13 )
      {
        *((float *)&v38 + 2) = v13;
        v21 = v13;
        v17 = v15;
        v18 = v15;
      }
      v22 = *(float *)(v12 + 12);
      v23 = v7;
      if ( v7 > v22 )
      {
        HIDWORD(v38) = *(_DWORD *)(v12 + 12);
        v17 = v18;
        v23 = v22;
        v20 = v19;
      }
      if ( v21 <= v17 || v23 <= v20 )
      {
        v38 = 0uLL;
      }
      else
      {
        v39 = 0LL;
        v24 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::CalcSubtractionRectangles(
                (int *)v40,
                (__int64)&v38,
                a3,
                (__int64)&v39,
                1u);
        if ( !v24 )
        {
          return 1;
        }
        if ( v24 == 1 )
        {
          v6.m128_i32[0] = v39;
          v9 = *((float *)&v39 + 1);
          v8 = *((float *)&v39 + 2);
          v7 = *((float *)&v39 + 3);
          v40[0] = v39;
        }
      }
    }
    v11 = (unsigned int)(v11 + 1);
  }
  return 0;
}
