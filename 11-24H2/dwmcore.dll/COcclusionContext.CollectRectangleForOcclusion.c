/*
 * XREFs of ?CollectRectangleForOcclusion@COcclusionContext@@AEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEAV2@@Z
 * Callers:
 *     ?AddOcclusionInformation@CPrimitiveGroup@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?AddOcclusionInformation@CSnapshot@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?AddOcclusionInformation@CSurfaceBrush@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?CollectOcclusion@COcclusionContext@@AEAAJPEAVCOcclusionInfo@@PEAVCVisual@@@Z
 *     ?CollectOcclusion@CVisual@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 *     ?CollectOcclusion@CWindowNode@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 *     ?DrawClippedImage@COcclusionContext@@QEAAJPEAVCResource@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 *     ?DrawImage@COcclusionContext@@QEAAJPEAVCResource@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 *     ?DrawRectangle@COcclusionContext@@UEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCLegacyMilBrush@@@Z
 *     ?DrawSolidRectangle@COcclusionContext@@UEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBU_D3DCOLORVALUE@@@Z
 * Callees:
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$SetToBoundsOfUnorderedPointSet@UD2D_POINT_2F@@@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAAXV?$span@$$CBUD2D_POINT_2F@@$0?0@gsl@@@Z
 *     ??3@YAXPEAX@Z
 *     ?CeilingSat@CFloatFPU@@SAHM@Z
 *     ?Clip@CBaseClipStack@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBV2@@Z
 *     ?CopyData@CRegion@FastRegion@@IEAAJPEBVCRgnData@Internal@2@@Z
 *     ?EstimateSizeSubtract@CRgnData@Internal@FastRegion@@SAHAEBV123@0@Z
 *     ?FloorSat@CFloatFPU@@SAHM@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?reserve_region@?$vector_facade@VCTempOcclusionRect@COcclusionContext@@V?$buffer_impl@VCTempOcclusionRect@COcclusionContext@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVCTempOcclusionRect@COcclusionContext@@_K0@Z
 *     ?Subtract@CRgnData@Internal@FastRegion@@QEAAXAEBV123@0@Z
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     __security_check_cookie
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

int __fastcall COcclusionContext::CollectRectangleForOcclusion(__int64 a1, float *a2, char a3, __m128 *a4)
{
  __m128 v4; // xmm2
  char *v5; // rax
  int v9; // eax
  __int64 v11; // rcx
  void *v12; // r8
  float *v13; // r10
  __m128i v14; // xmm10
  __m128i v15; // xmm7
  __m128i v16; // xmm9
  __m128i v17; // xmm8
  float *v18; // rcx
  const struct D2D_RECT_F *v19; // r10
  float v20; // xmm0_4
  float v21; // xmm1_4
  __m128i v22; // xmm0
  __m128i v23; // xmm0
  __m128 *v24; // rax
  __m128i v25; // xmm1
  float v26; // xmm0_4
  __m128i v27; // xmm4
  float v28; // xmm3_4
  float v29; // xmm5_4
  __m128i v30; // xmm4
  __m128i v31; // xmm6
  int v32; // edi
  __m128 v33; // xmm2
  __m128 v34; // xmm2
  int v35; // esi
  __m128 v36; // xmm2
  __m128 v37; // xmm2
  int v38; // ebx
  __m128 v39; // xmm2
  __m128 v40; // xmm2
  int v41; // edx
  __m128 v42; // rt1
  const struct FastRegion::Internal::CRgnData *v43; // r14
  int v44; // esp
  int v45; // r8d
  const struct FastRegion::Internal::CRgnData **v46; // rbx
  int v47; // eax
  FastRegion::Internal::CRgnData *v48; // rcx
  struct FastRegion::Internal::CRgnData *v49; // rax
  signed __int32 v50; // edi
  int v51; // r14d
  struct FastRegion::Internal::CRgnData *v52; // rsi
  void *v53; // rbx
  HANDLE ProcessHeap; // rax
  float v56; // [rsp+28h] [rbp-E0h]
  float v57; // [rsp+28h] [rbp-E0h]
  float v58; // [rsp+28h] [rbp-E0h]
  float v59; // [rsp+28h] [rbp-E0h]
  __m128 v60; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v61; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID lpMem; // [rsp+58h] [rbp-B0h]
  _DWORD v63[3]; // [rsp+60h] [rbp-A8h] BYREF
  _DWORD v64[2]; // [rsp+6Ch] [rbp-9Ch] BYREF
  _DWORD v65[13]; // [rsp+74h] [rbp-94h] BYREF
  int v66; // [rsp+A8h] [rbp-60h]
  struct FastRegion::Internal::CRgnData *v67; // [rsp+B0h] [rbp-58h]
  _BYTE v68[256]; // [rsp+B8h] [rbp-50h] BYREF
  struct D2D_POINT_2F v69; // [rsp+1B8h] [rbp+B0h] BYREF
  void *retaddr; // [rsp+280h] [rbp+178h] BYREF

  v5 = (char *)&retaddr;
  if ( a2[2] > *a2 && a2[3] > a2[1] && g_bUseOcclusion )
  {
    v9 = *(_DWORD *)(a1 + 40);
    v61 = 0LL;
    if ( v9
       ? CMILMatrix::IsTranslateIgnoreZ<1>(*(_QWORD *)(a1 + 32) + 68LL * (unsigned int)(v9 - 1))
       : CMILMatrix::IsTranslateIgnoreZ<1>((__int64)&CMILMatrix::Identity) )
    {
      v15 = (__m128i)*(unsigned int *)(v11 + 48);
      v17 = (__m128i)*(unsigned int *)(v11 + 52);
      v14 = v15;
      *(float *)v14.m128i_i32 = *(float *)v15.m128i_i32 + *v13;
      *(float *)v15.m128i_i32 = *(float *)v15.m128i_i32 + v13[2];
      v16 = v17;
      *(float *)v16.m128i_i32 = *(float *)v17.m128i_i32 + v13[1];
      *(float *)v17.m128i_i32 = *(float *)v17.m128i_i32 + v13[3];
      v61.m128i_i32[0] = v14.m128i_i32[0];
      *(__int64 *)((char *)v61.m128i_i64 + 4) = __PAIR64__(v15.m128i_u32[0], v16.m128i_u32[0]);
      v61.m128i_i32[3] = v17.m128i_i32[0];
    }
    else if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(v11) )
    {
      v20 = *v18;
      v21 = v18[5];
      v14 = (__m128i)*(unsigned int *)v18;
      v16 = (__m128i)LODWORD(v21);
      v15 = v14;
      v17 = (__m128i)LODWORD(v21);
      *(float *)v14.m128i_i32 = (float)(*(float *)v14.m128i_i32 * v19->left) + v18[12];
      *(float *)v16.m128i_i32 = (float)(v21 * v19->top) + v18[13];
      *(float *)v15.m128i_i32 = (float)(*(float *)v15.m128i_i32 * v19->right) + v18[12];
      *(float *)v17.m128i_i32 = (float)(v21 * v19->bottom) + v18[13];
      v61.m128i_i64[0] = __PAIR64__(v16.m128i_u32[0], v14.m128i_u32[0]);
      v61.m128i_i64[1] = __PAIR64__(v17.m128i_u32[0], v15.m128i_u32[0]);
      if ( v20 <= 0.0 || v21 <= 0.0 )
      {
        if ( *(float *)v14.m128i_i32 > *(float *)v15.m128i_i32 )
        {
          v22 = v14;
          v61.m128i_i32[0] = v15.m128i_i32[0];
          v14 = v15;
          v61.m128i_i32[2] = v22.m128i_i32[0];
          v15 = v22;
        }
        if ( *(float *)v16.m128i_i32 > *(float *)v17.m128i_i32 )
        {
          v23 = v16;
          v61.m128i_i32[1] = v17.m128i_i32[0];
          v16 = v17;
          v61.m128i_i32[3] = v23.m128i_i32[0];
          v17 = v23;
        }
      }
    }
    else
    {
      CMILMatrix::Transform2DRectToPerspective((CMILMatrix *)v18, v19, &v69);
      v60.m128_u64[0] = 4LL;
      v60.m128_u64[1] = (unsigned __int64)&v69;
      TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::SetToBoundsOfUnorderedPointSet<D2D_POINT_2F>(
        (float *)v61.m128i_i32,
        (unsigned __int64 *)&v60);
      v17 = (__m128i)v61.m128i_u32[3];
      v15 = (__m128i)v61.m128i_u32[2];
      v16 = (__m128i)v61.m128i_u32[1];
      v14 = (__m128i)v61.m128i_u32[0];
    }
    if ( a4 )
    {
      v24 = CBaseClipStack::Clip(a1 + 128, &v60, (float *)v61.m128i_i32);
      v17 = (__m128i)v61.m128i_u32[3];
      v15 = (__m128i)v61.m128i_u32[2];
      v16 = (__m128i)v61.m128i_u32[1];
      v14 = (__m128i)v61.m128i_u32[0];
      *a4 = *v24;
    }
    LODWORD(v5) = *(_DWORD *)(a1 + 160);
    if ( (_DWORD)v5 )
    {
      v25 = _mm_loadu_si128((const __m128i *)(*(_QWORD *)(a1 + 152) + 16LL * (unsigned int)((_DWORD)v5 - 1)));
      v61 = v25;
      if ( *(float *)v14.m128i_i32 > *(float *)v25.m128i_i32 )
      {
        v25 = v14;
      }
      v4 = (__m128)v61.m128i_u32[1];
      v26 = *(float *)&v61.m128i_i32[1];
      if ( *(float *)v16.m128i_i32 > *(float *)&v61.m128i_i32[1] )
      {
        v4 = (__m128)v16;
        v26 = *(float *)v16.m128i_i32;
      }
      v27 = (__m128i)v61.m128i_u32[2];
      v28 = v26;
      if ( *(float *)&v61.m128i_i32[2] > *(float *)v15.m128i_i32 )
      {
        v27 = v15;
      }
      v15 = v27;
      v29 = *(float *)v27.m128i_i32;
      v30 = (__m128i)v61.m128i_u32[3];
      if ( *(float *)&v61.m128i_i32[3] > *(float *)v17.m128i_i32 )
      {
        v30 = v17;
        v28 = v26;
      }
      v17 = v30;
      if ( v29 <= *(float *)v25.m128i_i32 || *(float *)v30.m128i_i32 <= v28 )
      {
        v4 = 0LL;
        v25 = 0LL;
        v15 = 0LL;
        v17 = 0LL;
      }
      v61.m128i_i64[0] = __PAIR64__(v4.m128_u32[0], v25.m128i_u32[0]);
      v14 = v25;
      v16 = (__m128i)v4;
    }
    else
    {
      v61.m128i_i64[0] = __PAIR64__(v16.m128i_u32[0], v14.m128i_u32[0]);
    }
    v61.m128i_i64[1] = __PAIR64__(v17.m128i_u32[0], v15.m128i_u32[0]);
    if ( *(float *)v15.m128i_i32 > *(float *)v14.m128i_i32
      && *(float *)v17.m128i_i32 > *(float *)v16.m128i_i32
      && (a3
       || (float)((float)(*(float *)v17.m128i_i32 - *(float *)v16.m128i_i32)
                * (float)(*(float *)v15.m128i_i32 - *(float *)v14.m128i_i32)) >= 75000.0) )
    {
      v31 = v61;
      v5 = detail::vector_facade<COcclusionContext::CTempOcclusionRect,detail::buffer_impl<COcclusionContext::CTempOcclusionRect,10,1,detail::liberal_expansion_policy>>::reserve_region(
             (const void **)(a1 + 1272),
             0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 1280) - *(_QWORD *)(a1 + 1272)) >> 2),
             v12);
      *(__m128i *)v5 = v31;
      v5[16] = a3;
      LODWORD(v5) = _mm_cvtsi128_si32(v14) & 0x7FFFFFFF;
      if ( (unsigned int)v5 > 0x497FFFF0 )
      {
        v4.m128_f32[0] = (float)(int)*(float *)v14.m128i_i32 - *(float *)v14.m128i_i32;
        LODWORD(v5) = _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v4, (__m128)LODWORD(FLOAT_N0_5)));
        v32 = (int)*(float *)v14.m128i_i32 - (_DWORD)v5;
      }
      else
      {
        v56 = *(float *)v14.m128i_i32 + 6291456.25;
        v32 = (int)(LODWORD(v56) << 10) >> 11;
      }
      v33 = (__m128)v14;
      v33.m128_f32[0] = *(float *)v14.m128i_i32 - (float)v32;
      v34 = _mm_and_ps(v33, (__m128)(unsigned int)_xmm);
      if ( v34.m128_f32[0] > 0.00390625 )
      {
        LODWORD(v5) = CFloatFPU::CeilingSat(*(float *)v14.m128i_i32);
        v32 = (int)v5;
      }
      if ( (_mm_cvtsi128_si32(v16) & 0x7FFFFFFFu) > 0x497FFFF0 )
      {
        v34.m128_f32[0] = (float)(int)*(float *)v16.m128i_i32 - *(float *)v16.m128i_i32;
        LODWORD(v5) = _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v34, (__m128)LODWORD(FLOAT_N0_5)));
        v35 = (int)*(float *)v16.m128i_i32 - (_DWORD)v5;
      }
      else
      {
        v57 = *(float *)v16.m128i_i32 + 6291456.25;
        v35 = (int)(LODWORD(v57) << 10) >> 11;
      }
      v36 = (__m128)v16;
      v36.m128_f32[0] = *(float *)v16.m128i_i32 - (float)v35;
      v37 = _mm_and_ps(v36, (__m128)(unsigned int)_xmm);
      if ( v37.m128_f32[0] > 0.00390625 )
      {
        LODWORD(v5) = CFloatFPU::CeilingSat(*(float *)v16.m128i_i32);
        v35 = (int)v5;
      }
      if ( (_mm_cvtsi128_si32(v15) & 0x7FFFFFFFu) > 0x497FFFF0 )
      {
        v37.m128_f32[0] = (float)(int)*(float *)v15.m128i_i32 - *(float *)v15.m128i_i32;
        LODWORD(v5) = _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v37, (__m128)LODWORD(FLOAT_N0_5)));
        v38 = (int)*(float *)v15.m128i_i32 - (_DWORD)v5;
      }
      else
      {
        v58 = *(float *)v15.m128i_i32 + 6291456.25;
        v38 = (int)(LODWORD(v58) << 10) >> 11;
      }
      v39 = (__m128)v15;
      v39.m128_f32[0] = *(float *)v15.m128i_i32 - (float)v38;
      v40 = _mm_and_ps(v39, (__m128)(unsigned int)_xmm);
      if ( v40.m128_f32[0] > 0.00390625 )
      {
        LODWORD(v5) = CFloatFPU::FloorSat(*(float *)v15.m128i_i32);
        v38 = (int)v5;
      }
      if ( (_mm_cvtsi128_si32(v17) & 0x7FFFFFFFu) > 0x497FFFF0 )
      {
        v40.m128_f32[0] = (float)(int)*(float *)v17.m128i_i32 - *(float *)v17.m128i_i32;
        v42.m128_f32[0] = FLOAT_N0_5;
        LODWORD(v5) = _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v40, v42));
        v41 = (int)*(float *)v17.m128i_i32 - (_DWORD)v5;
      }
      else
      {
        v59 = *(float *)v17.m128i_i32 + 6291456.25;
        v41 = (int)(LODWORD(v59) << 10) >> 11;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v17.m128i_i32 - (float)v41) & _xmm) > 0.00390625 )
      {
        LODWORD(v5) = CFloatFPU::FloorSat(*(float *)v17.m128i_i32);
        v41 = (int)v5;
      }
      v43 = (const struct FastRegion::Internal::CRgnData *)v63;
      lpMem = v63;
      if ( v32 >= v38 || v35 >= v41 )
      {
        v45 = 0;
      }
      else
      {
        v63[1] = v32;
        v63[2] = v38;
        v64[0] = v35;
        v65[2] = v32;
        v64[1] = v44 + 116 - (unsigned int)v64;
        v45 = 2;
        v5 = (char *)v65;
        v65[3] = v38;
        v65[0] = v41;
        v65[1] = v44 + 116 - (unsigned int)v65 + 8;
      }
      v63[0] = v45;
      v46 = (const struct FastRegion::Internal::CRgnData **)(a1 + 432);
      if ( v45 )
      {
        if ( *(_DWORD *)*v46 )
        {
          v47 = FastRegion::Internal::CRgnData::EstimateSizeSubtract(
                  *v46,
                  (const struct FastRegion::Internal::CRgnData *)v63);
          v48 = (FastRegion::Internal::CRgnData *)v68;
          v67 = (struct FastRegion::Internal::CRgnData *)v68;
          v66 = v47;
          if ( (unsigned __int64)v47 > 0x100 )
          {
            v49 = (struct FastRegion::Internal::CRgnData *)MIDL_user_allocate(v47);
            v48 = v49;
            if ( !v49 )
            {
              if ( v68 != (_BYTE *)v67 )
              {
                operator delete(v67);
              }
              v50 = -2147024882;
LABEL_77:
              ModuleFailFastForHRESULT(v50, retaddr);
            }
            v43 = (const struct FastRegion::Internal::CRgnData *)lpMem;
            v67 = v49;
          }
          FastRegion::Internal::CRgnData::Subtract(v48, *v46, v43);
          v50 = 0;
          if ( *(_DWORD *)v67 )
          {
            if ( v68 == (_BYTE *)v67 )
            {
              v50 = FastRegion::CRegion::CopyData((FastRegion::CRegion **)(a1 + 432), v67);
            }
            else
            {
              v51 = v66;
              v52 = v67;
              v66 = 0;
              v67 = (struct FastRegion::Internal::CRgnData *)v68;
              FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)(a1 + 432));
              *v46 = v52;
              *(_DWORD *)(a1 + 440) = v51;
            }
          }
          else
          {
            *(_DWORD *)*v46 = 0;
          }
          if ( v68 != (_BYTE *)v67 )
          {
            operator delete(v67);
          }
          if ( v50 < 0 )
          {
            goto LABEL_77;
          }
          v53 = lpMem;
          v5 = (char *)v63;
          if ( v63 != lpMem && lpMem )
          {
            ProcessHeap = GetProcessHeap();
            LODWORD(v5) = HeapFree(ProcessHeap, 0, v53);
          }
        }
      }
    }
  }
  return (int)v5;
}
