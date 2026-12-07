/*
 * XREFs of ?PushGpuClipRectInternal@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4D2D1_ANTIALIAS_MODE@@_N@Z
 * Callers:
 *     ?AddShadowToShape@CCursorState@@AEAA?AV?$shared_ptr@VShapeData@CCursorState@@@std@@AEBV23@@Z
 *     ?ApplyRenderTarget@CExternalLayer@@IEAAJPEAVCDrawingContext@@@Z
 *     ?DrawFallback@CSuperWetInkScribbleBase@@UEAAJPEAVCDrawingContext@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?DrawScene3D@CDrawingContext@@QEAAJPEAUISpectreWorld@@PEAVCCompositionEnvironmentLight@@AEBVCMILMatrix@@@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@_NPEAVCVisual@@@Z
 *     ?Enter@CTryIgnoreCpuClippingScope@CDrawingContext@@QEAAJPEAV2@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?FillShapeWithBrush@CDrawingContext@@QEAAJAEBVCShape@@PEAUID2D1Brush@@@Z
 *     ?GenerateMaskIntermediate@ShadowHelpers@@YAJAEBVCResourceTag@@PEAVCDrawingContext@@PEBUD2D_SIZE_F@@AEBU4@PEAVCBrush@@PEBVCShape@@_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PushOverlayClip@CDrawingContext@@QEAAJPEAVIBitmapResource@@AEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 *     ?RenderComposeTop@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 *     ?RenderComposeTop@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 *     ?RenderDirtyRegion@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 *     ?RenderDirtyRegion@CLegacyRenderTarget@@MEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 *     ?RenderEffect@CTreeEffectLayer@@AEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBUD2D_SIZE_F@@@Z
 *     ?RenderLayer@CFilterEffectLayer@@EEAAJPEAVCDrawingContext@@@Z
 *     ?RenderShadow@CTreeEffectLayer@@AEAAJAEBUD2D_POINT_2F@@AEBUD2D_SIZE_F@@MMPEAVCDrawingContext@@PEAVCDropShadow@@PEAVIRenderTargetBitmap@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ceilf_0
 *     memcpy_0
 *     MIDL_user_allocate
 */

__int64 __fastcall CDrawingContext::PushGpuClipRectInternal(__int64 a1, __int64 a2, __m128 *a3, int a4, char a5)
{
  char v5; // r14
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // eax
  __m128 v12; // xmm6
  float v13; // xmm8_4
  float v14; // xmm7_4
  float v15; // xmm0_4
  __int64 v16; // rcx
  __int64 v17; // rax
  unsigned int v18; // eax
  __int64 result; // rax
  int v20; // edi
  float v21; // xmm0_4
  int v22; // eax
  float v23; // xmm0_4
  int v24; // eax
  float v25; // xmm0_4
  int v26; // eax
  float v27; // xmm0_4
  __int64 v28; // rax
  int v29; // edi
  float v30; // xmm0_4
  int v31; // eax
  float v32; // xmm0_4
  __m128 v33; // xmm7
  int v34; // eax
  float v35; // xmm0_4
  float v36; // xmm11_4
  int v37; // eax
  float v38; // xmm0_4
  float v39; // xmm10_4
  float v40; // xmm1_4
  __int64 v41; // rdx
  __m128 v42; // xmm6
  float v43; // xmm4_4
  float v44; // xmm3_4
  __m128 v45; // xmm6
  float v46; // xmm2_4
  __m128 v47; // xmm6
  float v48; // xmm0_4
  __m128 v49; // xmm6
  __int64 v50; // rax
  unsigned int v51; // edi
  __int64 v52; // rdx
  DWORD v53; // esi
  unsigned int v54; // eax
  int v55; // ecx
  unsigned int v56; // r14d
  __int64 v57; // rdx
  DWORD v58; // esi
  unsigned int v59; // r15d
  HANDLE v60; // rax
  void *v61; // rax
  void *v62; // rsi
  unsigned int v63; // r15d
  HANDLE ProcessHeap; // rax
  void *v65; // rax
  void *v66; // r12
  unsigned int v67; // edi
  __int64 v68; // rdx
  unsigned int v69; // r15d
  void *v70; // rax
  void *v71; // rsi
  void *v72; // r14
  HANDLE v73; // rax
  __int128 v74; // [rsp+30h] [rbp-41h]
  __int128 v75; // [rsp+30h] [rbp-41h]
  __m128 v76; // [rsp+30h] [rbp-41h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  v5 = 0;
  if ( !a2 )
  {
    goto LABEL_6;
  }
  v9 = *(unsigned int *)(a1 + 272);
  v10 = *(unsigned int *)(a1 + 276);
  *(_QWORD *)&v74 = 1LL;
  *((_QWORD *)&v74 + 1) = a2;
  if ( (_DWORD)v9 == (_DWORD)v10 )
  {
    v56 = 2 * v10;
    if ( (unsigned __int64)(2 * v10) <= 0xFFFFFFFF )
    {
      if ( v56 <= 0x40 )
      {
        v56 = 64;
      }
      v63 = 16 * v9;
      if ( (unsigned __int64)(16 * v9) <= 0xFFFFFFFF )
      {
        if ( 0xFFFFFFFFFFFFFFFFuLL / v56 <= 0x10 )
        {
          v58 = -2147024809;
        }
        else
        {
          ProcessHeap = GetProcessHeap();
          v65 = HeapAlloc(ProcessHeap, 0, 16LL * v56);
          v66 = v65;
          if ( v65 )
          {
            memcpy_0(v65, *(const void **)(a1 + 264), v63);
            operator delete(*(void **)(a1 + 264));
            *(_QWORD *)(a1 + 264) = v66;
            *(_DWORD *)(a1 + 276) = v56;
            goto LABEL_3;
          }
          v58 = -2147024882;
        }
        v57 = 104LL;
LABEL_69:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v57,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v58);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          131LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v58);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v58, 0xC3Eu, 0LL);
        return v58;
      }
      v57 = 101LL;
    }
    else
    {
      v57 = 98LL;
    }
    v58 = -2147024362;
    goto LABEL_69;
  }
LABEL_3:
  v5 = 1;
  *(_OWORD *)(*(_QWORD *)(a1 + 264) + 16LL * *(unsigned int *)(a1 + 272)) = v74;
  v11 = *(_DWORD *)(a1 + 284);
  if ( v11 <= ++*(_DWORD *)(a1 + 272) )
  {
    v11 = *(_DWORD *)(a1 + 272);
  }
  *(_DWORD *)(a1 + 284) = v11;
LABEL_6:
  if ( !a5 )
  {
    v28 = *(_QWORD *)(a1 + 752);
    if ( v28 != *(_QWORD *)(a1 + 744) )
    {
      if ( *(_QWORD *)(v28 - 184) )
      {
        if ( a4 == 1 )
        {
          v29 = 0x7FFFFFFF;
          v30 = a3->m128_f32[0] - 0.5;
          if ( v30 < -2147483600.0 )
          {
            v31 = 0x80000000;
          }
          else if ( v30 >= 2147483600.0 )
          {
            v31 = 0x7FFFFFFF;
          }
          else
          {
            v31 = (int)ceilf_0(v30);
          }
          v32 = a3->m128_f32[1] - 0.5;
          v33.m128_f32[0] = (float)v31;
          if ( v32 < -2147483600.0 )
          {
            v34 = 0x80000000;
          }
          else if ( v32 >= 2147483600.0 )
          {
            v34 = 0x7FFFFFFF;
          }
          else
          {
            v34 = (int)ceilf_0(v32);
          }
          v35 = a3->m128_f32[2] - 0.5;
          v36 = (float)v34;
          if ( v35 < -2147483600.0 )
          {
            v37 = 0x80000000;
          }
          else if ( v35 >= 2147483600.0 )
          {
            v37 = 0x7FFFFFFF;
          }
          else
          {
            v37 = (int)ceilf_0(v35);
          }
          v38 = a3->m128_f32[3] - 0.5;
          v39 = (float)v37;
          if ( v38 < -2147483600.0 )
          {
            v29 = 0x80000000;
          }
          else if ( v38 < 2147483600.0 )
          {
            v29 = (int)ceilf_0(v38);
          }
          v40 = (float)v29;
        }
        else
        {
          v33 = *a3;
          LODWORD(v36) = _mm_shuffle_ps(v33, v33, 85).m128_u32[0];
          LODWORD(v39) = _mm_shuffle_ps(*a3, *a3, 170).m128_u32[0];
          LODWORD(v40) = _mm_shuffle_ps(*a3, *a3, 255).m128_u32[0];
        }
        v41 = *(unsigned int *)(a1 + 3120);
        if ( (_DWORD)v41 )
        {
          v42 = *(__m128 *)(*(_QWORD *)(a1 + 3112) + 16LL * (unsigned int)(v41 - 1));
        }
        else
        {
          v42 = (__m128)_xmm;
        }
        v76 = v42;
        v43 = v42.m128_f32[0];
        if ( v33.m128_f32[0] > v42.m128_f32[0] )
        {
          v42.m128_f32[0] = v33.m128_f32[0];
          v43 = v33.m128_f32[0];
          v76 = v42;
        }
        v44 = _mm_shuffle_ps(v42, v42, 85).m128_f32[0];
        if ( v36 > v44 )
        {
          v44 = v36;
          v45 = _mm_shuffle_ps(v76, v76, 225);
          v45.m128_f32[0] = v36;
          v42 = _mm_shuffle_ps(v45, v45, 225);
          v76 = v42;
        }
        v46 = _mm_shuffle_ps(v42, v42, 170).m128_f32[0];
        if ( v46 > v39 )
        {
          v46 = v39;
          v47 = _mm_shuffle_ps(v76, v76, 210);
          v47.m128_f32[0] = v39;
          v42 = _mm_shuffle_ps(v47, v47, 201);
          v76 = v42;
        }
        v48 = _mm_shuffle_ps(v42, v42, 255).m128_f32[0];
        if ( v48 > v40 )
        {
          v48 = v40;
          v49 = _mm_shuffle_ps(v76, v76, 147);
          v49.m128_f32[0] = v40;
          v42 = _mm_shuffle_ps(v49, v49, 57);
        }
        if ( v46 <= v43 || v48 <= v44 )
        {
          v42 = 0uLL;
        }
        v50 = *(unsigned int *)(a1 + 3124);
        if ( (_DWORD)v41 != (_DWORD)v50 )
        {
          goto LABEL_57;
        }
        v67 = 2 * v50;
        if ( (unsigned __int64)(2 * v50) <= 0xFFFFFFFF )
        {
          if ( v67 <= 8 )
          {
            v67 = 8;
          }
          v69 = 16 * v41;
          if ( (unsigned __int64)(16 * v41) <= 0xFFFFFFFF )
          {
            if ( 0xFFFFFFFFFFFFFFFFuLL / v67 <= 0x10 )
            {
              v53 = -2147024809;
            }
            else
            {
              v70 = MIDL_user_allocate(16LL * v67);
              v71 = v70;
              if ( v70 )
              {
                memcpy_0(v70, *(const void **)(a1 + 3112), v69);
                operator delete(*(void **)(a1 + 3112));
                *(_QWORD *)(a1 + 3112) = v71;
                *(_DWORD *)(a1 + 3124) = v67;
LABEL_57:
                *(__m128 *)(*(_QWORD *)(a1 + 3112) + 16LL * *(unsigned int *)(a1 + 3120)) = v42;
                goto LABEL_11;
              }
              v53 = -2147024882;
            }
            v68 = 104LL;
            goto LABEL_93;
          }
          v68 = 101LL;
        }
        else
        {
          v68 = 98LL;
        }
        v53 = -2147024362;
LABEL_93:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v68,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v53);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          131LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v53);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v53, 0x31u, 0LL);
        v54 = 256;
        goto LABEL_63;
      }
    }
  }
  if ( a4 == 1 )
  {
    v20 = 0x7FFFFFFF;
    v21 = a3->m128_f32[0] - 0.5;
    if ( v21 < -2147483600.0 )
    {
      v22 = 0x80000000;
    }
    else if ( v21 >= 2147483600.0 )
    {
      v22 = 0x7FFFFFFF;
    }
    else
    {
      v22 = (int)ceilf_0(v21);
    }
    v23 = a3->m128_f32[1] - 0.5;
    v12.m128_f32[0] = (float)v22;
    if ( v23 < -2147483600.0 )
    {
      v24 = 0x80000000;
    }
    else if ( v23 >= 2147483600.0 )
    {
      v24 = 0x7FFFFFFF;
    }
    else
    {
      v24 = (int)ceilf_0(v23);
    }
    v25 = a3->m128_f32[2] - 0.5;
    v13 = (float)v24;
    if ( v25 < -2147483600.0 )
    {
      v26 = 0x80000000;
    }
    else if ( v25 >= 2147483600.0 )
    {
      v26 = 0x7FFFFFFF;
    }
    else
    {
      v26 = (int)ceilf_0(v25);
    }
    v27 = a3->m128_f32[3] - 0.5;
    v14 = (float)v26;
    if ( v27 < -2147483600.0 )
    {
      v20 = 0x80000000;
    }
    else if ( v27 < 2147483600.0 )
    {
      v20 = (int)ceilf_0(v27);
    }
    v15 = (float)v20;
  }
  else
  {
    v12 = *a3;
    LODWORD(v13) = _mm_shuffle_ps(v12, v12, 85).m128_u32[0];
    LODWORD(v14) = _mm_shuffle_ps(*a3, *a3, 170).m128_u32[0];
    LODWORD(v15) = _mm_shuffle_ps(*a3, *a3, 255).m128_u32[0];
  }
  v16 = *(unsigned int *)(a1 + 3120);
  v17 = *(unsigned int *)(a1 + 3124);
  *(_QWORD *)&v75 = __PAIR64__(LODWORD(v13), v12.m128_u32[0]);
  *((_QWORD *)&v75 + 1) = __PAIR64__(LODWORD(v15), LODWORD(v14));
  if ( (_DWORD)v16 != (_DWORD)v17 )
  {
LABEL_10:
    *(_OWORD *)(*(_QWORD *)(a1 + 3112) + 16LL * *(unsigned int *)(a1 + 3120)) = v75;
LABEL_11:
    ++*(_DWORD *)(a1 + 3120);
    v18 = *(_DWORD *)(a1 + 3132);
    if ( v18 <= *(_DWORD *)(a1 + 3120) )
    {
      v18 = *(_DWORD *)(a1 + 3120);
    }
    *(_DWORD *)(a1 + 3132) = v18;
    result = 0LL;
    ++*(_QWORD *)(*(_QWORD *)(a1 + 752) - 184LL);
    *(_BYTE *)(a1 + 8065) = 1;
    return result;
  }
  v51 = 2 * v17;
  if ( (unsigned __int64)(2 * v17) > 0xFFFFFFFF )
  {
    v52 = 98LL;
LABEL_61:
    v53 = -2147024362;
    goto LABEL_62;
  }
  if ( v51 <= 8 )
  {
    v51 = 8;
  }
  v59 = 16 * v16;
  if ( (unsigned __int64)(16 * v16) > 0xFFFFFFFF )
  {
    v52 = 101LL;
    goto LABEL_61;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / v51 <= 0x10 )
  {
    v53 = -2147024809;
  }
  else
  {
    v60 = GetProcessHeap();
    v61 = HeapAlloc(v60, 0, 16LL * v51);
    v62 = v61;
    if ( v61 )
    {
      memcpy_0(v61, *(const void **)(a1 + 3112), v59);
      v72 = *(void **)(a1 + 3112);
      if ( v72 )
      {
        v73 = GetProcessHeap();
        HeapFree(v73, 0, v72);
      }
      *(_QWORD *)(a1 + 3112) = v62;
      *(_DWORD *)(a1 + 3124) = v51;
      goto LABEL_10;
    }
    v53 = -2147024882;
  }
  v52 = 104LL;
LABEL_62:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v52,
    (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
    (const char *)v53);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    131LL,
    (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
    (const char *)v53);
  v54 = 252;
LABEL_63:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v53, v54, 0LL);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v53, 0xC43u, 0LL);
  result = v53;
  if ( v5 )
  {
    v55 = *(_DWORD *)(a1 + 272);
    if ( v55 )
    {
      *(_DWORD *)(a1 + 272) = v55 - 1;
    }
  }
  return result;
}
