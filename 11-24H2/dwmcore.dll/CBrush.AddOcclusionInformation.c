/*
 * XREFs of ?AddOcclusionInformation@CBrush@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 * Callers:
 *     ?CollectOcclusion@COcclusionContext@@AEAAJPEAVCOcclusionInfo@@PEAVCVisual@@@Z
 *     ?CollectOcclusion@CVisual@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 *     ?CollectOcclusion@CWindowNode@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 * Callees:
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$SetToBoundsOfUnorderedPointSet@UD2D_POINT_2F@@@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAAXV?$span@$$CBUD2D_POINT_2F@@$0?0@gsl@@@Z
 *     ??3@YAXPEAX@Z
 *     ?CeilingSat@CFloatFPU@@SAHM@Z
 *     ?CopyData@CRegion@FastRegion@@IEAAJPEBVCRgnData@Internal@2@@Z
 *     ?EstimateSizeSubtract@CRgnData@Internal@FastRegion@@SAHAEBV123@0@Z
 *     ?FloorSat@CFloatFPU@@SAHM@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?IsOpaqueRect@CColorBrush@@UEBA_NAEBUD2D_SIZE_F@@PEAUD2D_RECT_F@@@Z
 *     ?IsOpaqueRect@CNineGridBrush@@UEBA_NAEBUD2D_SIZE_F@@PEAUD2D_RECT_F@@@Z
 *     ?reserve_region@?$vector_facade@VCTempOcclusionRect@COcclusionContext@@V?$buffer_impl@VCTempOcclusionRect@COcclusionContext@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVCTempOcclusionRect@COcclusionContext@@_K0@Z
 *     ?Subtract@CRgnData@Internal@FastRegion@@QEAAXAEBV123@0@Z
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CBrush::AddOcclusionInformation(
        CBrush *this,
        struct COcclusionContext *a2,
        const struct D2D_SIZE_F *a3)
{
  __m128 bottom_low; // xmm2
  __int64 v4; // rax
  bool (__fastcall *v6)(CEffectBrush *__hidden, const struct D2D_SIZE_F *, struct D2D_RECT_F *); // rdx
  const struct D2D_SIZE_F *v7; // r9
  char (__fastcall *v8)(CNineGridBrush *, const struct D2D_SIZE_F *, struct D2D_RECT_F *); // rax
  __m128i width_low; // xmm8
  __int128 left_low; // xmm10
  __m128i height_low; // xmm7
  __m128i top_low; // xmm6
  void *v13; // rbx
  char IsOpaqueRect; // al
  int v16; // eax
  __int64 v18; // rcx
  void *v19; // r8
  float *v20; // rcx
  float v21; // xmm4_4
  __m128i v22; // xmm0
  __m128 v23; // xmm9
  __m128i v24; // xmm0
  __m128 v25; // xmm0
  __m128i v26; // xmm0
  HANDLE ProcessHeap; // rax
  int v28; // eax
  struct D2D_RECT_F v29; // xmm0
  __m128i v30; // xmm1
  float top; // xmm3_4
  __m128i right_low; // xmm2
  __m128 *v33; // rax
  __m128 v34; // xmm0
  __m128 v35; // xmm0
  __m128 v36; // xmm0
  int v37; // edi
  __m128 v38; // xmm2
  __m128 v39; // xmm2
  int v40; // esi
  __m128 v41; // xmm2
  __m128 v42; // xmm2
  int v43; // ebx
  __m128 v44; // xmm2
  __m128 v45; // xmm2
  int v46; // edx
  signed __int32 v47; // r14d
  const struct FastRegion::Internal::CRgnData *v48; // r12
  int v49; // r8d
  FastRegion::CRegion **v50; // r15
  int v51; // eax
  FastRegion::Internal::CRgnData *v52; // rcx
  int v53; // edi
  struct FastRegion::Internal::CRgnData *v54; // rbx
  struct FastRegion::Internal::CRgnData *v55; // rax
  __m128 v56; // rt1
  float v57; // [rsp+28h] [rbp-E0h]
  float v58; // [rsp+28h] [rbp-E0h]
  float v59; // [rsp+28h] [rbp-E0h]
  float v60; // [rsp+28h] [rbp-E0h]
  struct D2D_RECT_F v61; // [rsp+38h] [rbp-D0h] BYREF
  struct D2D_RECT_F v62; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v63; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID lpMem; // [rsp+68h] [rbp-A0h]
  _DWORD v65[3]; // [rsp+70h] [rbp-98h] BYREF
  _DWORD v66[2]; // [rsp+7Ch] [rbp-8Ch] BYREF
  _DWORD v67[13]; // [rsp+84h] [rbp-84h] BYREF
  int v68; // [rsp+B8h] [rbp-50h]
  struct FastRegion::Internal::CRgnData *v69; // [rsp+C0h] [rbp-48h]
  _BYTE v70[64]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v71[192]; // [rsp+108h] [rbp+0h] BYREF
  struct D2D_POINT_2F v72; // [rsp+1C8h] [rbp+C0h] BYREF
  void *retaddr; // [rsp+2A0h] [rbp+198h]

  v4 = *(_QWORD *)this;
  v6 = CEffectBrush::IsOpaqueRect;
  v7 = a3;
  v62 = 0LL;
  v8 = *(char (__fastcall **)(CNineGridBrush *, const struct D2D_SIZE_F *, struct D2D_RECT_F *))(v4 + 320);
  if ( (char *)v8 == (char *)CEffectBrush::IsOpaqueRect )
  {
    if ( !*((_BYTE *)this + 184) )
    {
      return 0LL;
    }
    width_low = (__m128i)LODWORD(a3->width);
    left_low = 0LL;
    height_low = (__m128i)LODWORD(a3->height);
    top_low = 0LL;
    v62.left = 0.0;
    v62.top = 0.0;
    LODWORD(v62.right) = width_low.m128i_i32[0];
    LODWORD(v62.bottom) = height_low.m128i_i32[0];
  }
  else
  {
    if ( (char *)v8 == (char *)CColorBrush::IsOpaqueRect )
    {
      IsOpaqueRect = CColorBrush::IsOpaqueRect(this, a3, &v62);
    }
    else if ( v8 == CNineGridBrush::IsOpaqueRect )
    {
      IsOpaqueRect = CNineGridBrush::IsOpaqueRect(this, a3, &v62);
    }
    else
    {
      IsOpaqueRect = v8(this, a3, &v62);
    }
    if ( !IsOpaqueRect )
    {
      return 0LL;
    }
    height_low = (__m128i)LODWORD(v62.bottom);
    width_low = (__m128i)LODWORD(v62.right);
    top_low = (__m128i)LODWORD(v62.top);
    left_low = LODWORD(v62.left);
  }
  LODWORD(v61.left) = left_low;
  LODWORD(v61.top) = top_low.m128i_i32[0];
  LODWORD(v61.right) = width_low.m128i_i32[0];
  LODWORD(v61.bottom) = height_low.m128i_i32[0];
  if ( *(float *)width_low.m128i_i32 > *(float *)&left_low
    && *(float *)height_low.m128i_i32 > *(float *)top_low.m128i_i32
    && g_bUseOcclusion )
  {
    v16 = *((_DWORD *)a2 + 10);
    v63 = 0LL;
    if ( v16
       ? CMILMatrix::IsTranslateIgnoreZ<1>(*((_QWORD *)a2 + 4) + 68LL * (unsigned int)(v16 - 1), v6, a3, v7)
       : CMILMatrix::IsTranslateIgnoreZ<1>((__int64)&CMILMatrix::Identity, v6, a3, v7) )
    {
      *(float *)top_low.m128i_i32 = *(float *)top_low.m128i_i32 + *(float *)(v18 + 52);
      *(float *)height_low.m128i_i32 = *(float *)height_low.m128i_i32 + *(float *)(v18 + 52);
      v23 = (__m128)*(unsigned int *)(v18 + 48);
      *(float *)width_low.m128i_i32 = *(float *)width_low.m128i_i32 + v23.m128_f32[0];
      v23.m128_f32[0] = v23.m128_f32[0] + *(float *)&left_low;
    }
    else if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(v18) )
    {
      v23 = (__m128)left_low;
      v21 = v20[5];
      v22 = (__m128i)*(unsigned int *)v20;
      *(float *)v22.m128i_i32 = *(float *)v22.m128i_i32 * *(float *)width_low.m128i_i32;
      width_low = v22;
      v23.m128_f32[0] = (float)(*(float *)&left_low * *v20) + v20[12];
      *(float *)width_low.m128i_i32 = *(float *)v22.m128i_i32 + v20[12];
      *(float *)top_low.m128i_i32 = (float)(*(float *)top_low.m128i_i32 * v21) + v20[13];
      v24 = (__m128i)LODWORD(v21);
      *(float *)v24.m128i_i32 = v21 * *(float *)height_low.m128i_i32;
      height_low = v24;
      *(float *)height_low.m128i_i32 = *(float *)v24.m128i_i32 + v20[13];
      if ( *v20 <= 0.0 || v21 <= 0.0 )
      {
        if ( v23.m128_f32[0] > *(float *)width_low.m128i_i32 )
        {
          v25 = v23;
          v23 = (__m128)width_low;
          width_low = (__m128i)v25;
        }
        if ( *(float *)top_low.m128i_i32 > *(float *)height_low.m128i_i32 )
        {
          v26 = top_low;
          top_low = height_low;
          height_low = v26;
        }
      }
    }
    else
    {
      CMILMatrix::Transform2DRectToPerspective((CMILMatrix *)v20, &v61, &v72);
      *(_QWORD *)&v61.left = 4LL;
      *(_QWORD *)&v61.right = &v72;
      TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::SetToBoundsOfUnorderedPointSet<D2D_POINT_2F>(
        (float *)&v63,
        (unsigned __int64 *)&v61);
      height_low = (__m128i)HIDWORD(v63);
      width_low = (__m128i)DWORD2(v63);
      top_low = (__m128i)DWORD1(v63);
      v23 = (__m128)(unsigned int)v63;
    }
    v28 = *((_DWORD *)a2 + 40);
    if ( v28 )
    {
      v61 = *(struct D2D_RECT_F *)(*((_QWORD *)a2 + 19) + 16LL * (unsigned int)(v28 - 1));
      v29 = v61;
      if ( v23.m128_f32[0] > v61.left )
      {
        v29 = (struct D2D_RECT_F)v23;
      }
      v30 = (__m128i)LODWORD(v61.top);
      top = v61.top;
      if ( *(float *)top_low.m128i_i32 > v61.top )
      {
        v30 = top_low;
        top = *(float *)top_low.m128i_i32;
      }
      right_low = (__m128i)LODWORD(v61.right);
      if ( v61.right > *(float *)width_low.m128i_i32 )
      {
        right_low = width_low;
      }
      width_low = right_low;
      bottom_low = (__m128)LODWORD(v61.bottom);
      if ( v61.bottom > *(float *)height_low.m128i_i32 )
      {
        bottom_low = (__m128)height_low;
      }
      height_low = (__m128i)bottom_low;
      if ( *(float *)width_low.m128i_i32 <= v29.left || bottom_low.m128_f32[0] <= top )
      {
        v30 = 0LL;
        v29 = 0LL;
        width_low = 0LL;
        height_low = 0LL;
      }
      v23 = (__m128)v29;
      top_low = v30;
    }
    if ( *(float *)width_low.m128i_i32 > v23.m128_f32[0]
      && *(float *)height_low.m128i_i32 > *(float *)top_low.m128i_i32
      && (float)((float)(*(float *)width_low.m128i_i32 - v23.m128_f32[0])
               * (float)(*(float *)height_low.m128i_i32 - *(float *)top_low.m128i_i32)) >= 75000.0 )
    {
      v33 = (__m128 *)detail::vector_facade<COcclusionContext::CTempOcclusionRect,detail::buffer_impl<COcclusionContext::CTempOcclusionRect,10,1,detail::liberal_expansion_policy>>::reserve_region(
                        (const void **)a2 + 159,
                        0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)a2 + 160) - *((_QWORD *)a2 + 159)) >> 2),
                        v19);
      v34 = _mm_shuffle_ps(v23, v23, 225);
      v34.m128_f32[0] = *(float *)top_low.m128i_i32;
      v35 = _mm_shuffle_ps(v34, v34, 198);
      v35.m128_f32[0] = *(float *)width_low.m128i_i32;
      v33[1].m128_i8[0] = 0;
      v36 = _mm_shuffle_ps(v35, v35, 39);
      v36.m128_f32[0] = *(float *)height_low.m128i_i32;
      *v33 = _mm_shuffle_ps(v36, v36, 57);
      if ( (_mm_cvtsi128_si32((__m128i)v23) & 0x7FFFFFFFu) > 0x497FFFF0 )
      {
        bottom_low.m128_f32[0] = (float)(int)v23.m128_f32[0] - v23.m128_f32[0];
        v37 = (int)v23.m128_f32[0] - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(bottom_low, (__m128)LODWORD(FLOAT_N0_5)));
      }
      else
      {
        v57 = v23.m128_f32[0] + 6291456.25;
        v37 = (int)(LODWORD(v57) << 10) >> 11;
      }
      v38 = v23;
      v38.m128_f32[0] = v23.m128_f32[0] - (float)v37;
      v39 = _mm_and_ps(v38, (__m128)(unsigned int)_xmm);
      if ( v39.m128_f32[0] > 0.00390625 )
      {
        v37 = CFloatFPU::CeilingSat(v23.m128_f32[0]);
      }
      if ( (_mm_cvtsi128_si32(top_low) & 0x7FFFFFFFu) > 0x497FFFF0 )
      {
        v39.m128_f32[0] = (float)(int)*(float *)top_low.m128i_i32 - *(float *)top_low.m128i_i32;
        v40 = (int)*(float *)top_low.m128i_i32
            - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v39, (__m128)LODWORD(FLOAT_N0_5)));
      }
      else
      {
        v58 = *(float *)top_low.m128i_i32 + 6291456.25;
        v40 = (int)(LODWORD(v58) << 10) >> 11;
      }
      v41 = (__m128)top_low;
      v41.m128_f32[0] = *(float *)top_low.m128i_i32 - (float)v40;
      v42 = _mm_and_ps(v41, (__m128)(unsigned int)_xmm);
      if ( v42.m128_f32[0] > 0.00390625 )
      {
        v40 = CFloatFPU::CeilingSat(*(float *)top_low.m128i_i32);
      }
      if ( (_mm_cvtsi128_si32(width_low) & 0x7FFFFFFFu) > 0x497FFFF0 )
      {
        v42.m128_f32[0] = (float)(int)*(float *)width_low.m128i_i32 - *(float *)width_low.m128i_i32;
        v43 = (int)*(float *)width_low.m128i_i32
            - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v42, (__m128)LODWORD(FLOAT_N0_5)));
      }
      else
      {
        v59 = *(float *)width_low.m128i_i32 + 6291456.25;
        v43 = (int)(LODWORD(v59) << 10) >> 11;
      }
      v44 = (__m128)width_low;
      v44.m128_f32[0] = *(float *)width_low.m128i_i32 - (float)v43;
      v45 = _mm_and_ps(v44, (__m128)(unsigned int)_xmm);
      if ( v45.m128_f32[0] > 0.00390625 )
      {
        v43 = CFloatFPU::FloorSat(*(float *)width_low.m128i_i32);
      }
      if ( (_mm_cvtsi128_si32(height_low) & 0x7FFFFFFFu) > 0x497FFFF0 )
      {
        v45.m128_f32[0] = (float)(int)*(float *)height_low.m128i_i32 - *(float *)height_low.m128i_i32;
        v56.m128_f32[0] = FLOAT_N0_5;
        v46 = (int)*(float *)height_low.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v45, v56));
      }
      else
      {
        v60 = *(float *)height_low.m128i_i32 + 6291456.25;
        v46 = (int)(LODWORD(v60) << 10) >> 11;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)height_low.m128i_i32 - (float)v46) & _xmm) > 0.00390625 )
      {
        v46 = CFloatFPU::FloorSat(*(float *)height_low.m128i_i32);
      }
      v47 = 0;
      v48 = (const struct FastRegion::Internal::CRgnData *)v65;
      lpMem = v65;
      if ( v37 >= v43 || v40 >= v46 )
      {
        v49 = 0;
        v65[0] = 0;
      }
      else
      {
        v65[1] = v37;
        v65[2] = v43;
        v66[0] = v40;
        v67[2] = v37;
        v66[1] = (unsigned int)v71 - 124 - (unsigned int)v66;
        v49 = 2;
        v65[0] = 2;
        v67[3] = v43;
        v67[0] = v46;
        v67[1] = (unsigned int)v71 - 124 - (unsigned int)v67 + 8;
      }
      v50 = (FastRegion::CRegion **)((char *)a2 + 432);
      if ( v49 )
      {
        if ( *(_DWORD *)*v50 )
        {
          v51 = FastRegion::Internal::CRgnData::EstimateSizeSubtract(
                  *v50,
                  (const struct FastRegion::Internal::CRgnData *)v65);
          v52 = (FastRegion::Internal::CRgnData *)v70;
          v69 = (struct FastRegion::Internal::CRgnData *)v70;
          v68 = v51;
          if ( (unsigned __int64)v51 > 0x100 )
          {
            v55 = (struct FastRegion::Internal::CRgnData *)MIDL_user_allocate(v51);
            v52 = v55;
            if ( !v55 )
            {
              if ( v70 != (_BYTE *)v69 )
              {
                operator delete(v69);
              }
              v47 = -2147024882;
LABEL_70:
              ModuleFailFastForHRESULT(v47, retaddr);
            }
            v48 = (const struct FastRegion::Internal::CRgnData *)lpMem;
            v69 = v55;
          }
          FastRegion::Internal::CRgnData::Subtract(v52, *v50, v48);
          if ( *(_DWORD *)v69 )
          {
            if ( v70 == (_BYTE *)v69 )
            {
              v47 = FastRegion::CRegion::CopyData(v50, v69);
            }
            else
            {
              v53 = v68;
              v54 = v69;
              v68 = 0;
              v69 = (struct FastRegion::Internal::CRgnData *)v70;
              FastRegion::CRegion::FreeMemory(v50);
              *v50 = v54;
              *((_DWORD *)v50 + 2) = v53;
            }
          }
          else
          {
            *(_DWORD *)*v50 = 0;
          }
          if ( v70 != (_BYTE *)v69 )
          {
            operator delete(v69);
          }
          if ( v47 < 0 )
          {
            goto LABEL_70;
          }
          v13 = lpMem;
          if ( v65 != lpMem && lpMem )
          {
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v13);
          }
        }
      }
    }
  }
  return 0LL;
}
