/*
 * XREFs of ?AddOcclusionInformation@CCompositionSurfaceBitmap@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$SetToBoundsOfUnorderedPointSet@UD2D_POINT_2F@@@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAAXV?$span@$$CBUD2D_POINT_2F@@$0?0@gsl@@@Z
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??8@YA_NAEBU_GUID@@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DCompChromiumK2@@@details@wil@@QEAA_NXZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?CeilingSat@CFloatFPU@@SAHM@Z
 *     ?CheckAndRecordOverlayCandidateForContext@COcclusionContext@@QEAAJPEAVCOverlayContext@@PEAVCVisual@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@AEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 *     ?CopyData@CRegion@FastRegion@@IEAAJPEBVCRgnData@Internal@2@@Z
 *     ?EstimateSizeSubtract@CRgnData@Internal@FastRegion@@SAHAEBV123@0@Z
 *     ?FloorSat@CFloatFPU@@SAHM@Z
 *     ?ForceUpdateRenderingRealization@CGlobalCompositionSurfaceInfo@@IEAAJXZ
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetBounds@CCompositionSurfaceBitmap@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetCurrentRenderingRealization@CCompositionSurfaceBitmap@@UEAAJPEAPEAVIBitmapRealization@@@Z
 *     ?GetRenderingRealization@CGlobalCompositionSurfaceInfo@@UEAAPEAVIBitmapRealization@@XZ
 *     ?GetSizePreference@CCompositionSurfaceBitmap@@QEBA?AW4SizePreference@@XZ
 *     ?HasLighting@CLightStack@@QEBA_NXZ
 *     ?HasSwapChainAttributes@CCompositionSurfaceBitmap@@QEBA_NXZ
 *     ?HrFindInterface@CBitmapRealization@@MEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?HrFindInterface@CGDISectionBitmapRealization@@MEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?HrFindInterface@CRenderTargetBitmap@@MEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?IsOpaque@CCompositionSurfaceBitmap@@UEBA_NXZ
 *     ?IsOverlayRequired@CDxHandleBitmapRealization@@UEBA_NXZ
 *     ?IsSwapChain@CGlobalCompositionSurfaceInfo@@UEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?reserve_region@?$vector_facade@VCTempOcclusionRect@COcclusionContext@@V?$buffer_impl@VCTempOcclusionRect@COcclusionContext@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVCTempOcclusionRect@COcclusionContext@@_K0@Z
 *     ?SetScale@CMILMatrix@@QEAAXMMMMMM@Z
 *     ?Subtract@CRgnData@Internal@FastRegion@@QEAAXAEBV123@0@Z
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CCompositionSurfaceBitmap::AddOcclusionInformation(
        CCompositionSurfaceBitmap *this,
        struct COcclusionContext *a2,
        const struct D2D_SIZE_F *a3)
{
  __m128 v3; // xmm2
  __int64 v4; // rax
  CCompositionSurfaceBitmap *v5; // rdi
  float *v6; // r15
  __int64 (__fastcall *v7)(CCompositionSurfaceBitmap *, float *, __int64); // rax
  signed __int32 Bounds; // eax
  signed __int32 v10; // esi
  CCompositionSurfaceBitmap *v11; // r13
  bool (__fastcall *v12)(CCompositionSurfaceBitmap *__hidden); // rax
  CCompositionSurfaceBitmap *v13; // rcx
  CGlobalCompositionSurfaceInfo *v15; // rcx
  bool (__fastcall *v16)(CGlobalCompositionSurfaceInfo *); // rax
  char v17; // al
  bool v18; // bl
  float v19; // xmm13_4
  int v20; // eax
  __int64 v22; // rcx
  void *v23; // r8
  float *v24; // rcx
  __m128i v25; // xmm3
  __m128 v26; // xmm6
  __m128i v27; // xmm7
  __m128i v28; // xmm9
  __m128i right_low; // xmm8
  __m128 v30; // xmm0
  __m128i v31; // xmm0
  int v32; // eax
  __m128 v33; // xmm0
  __m128i v34; // xmm3
  __m128i v35; // xmm1
  __m128i v36; // xmm1
  char *v37; // rax
  __m128 v38; // xmm0
  __m128 v39; // xmm0
  __m128 v40; // xmm0
  __m128 v41; // xmm0
  int v42; // edi
  __m128 v43; // xmm2
  __m128 v44; // xmm2
  int v45; // r15d
  __m128 v46; // xmm2
  __m128 v47; // xmm2
  int v48; // ebx
  __m128 v49; // xmm2
  __m128 v50; // xmm2
  int v51; // edx
  int v52; // r8d
  const struct FastRegion::Internal::CRgnData **v53; // rdi
  int v54; // eax
  FastRegion::Internal::CRgnData *v55; // rcx
  signed __int32 v56; // ebx
  struct FastRegion::Internal::CRgnData *v57; // r15
  struct FastRegion::Internal::CRgnData *v58; // rax
  void *v59; // rbx
  __int64 v61; // rax
  __int64 (__fastcall *v62)(CCompositionSurfaceBitmap *, struct IBitmapRealization **); // rax
  signed __int32 CurrentRenderingRealization; // eax
  CBitmapRealization *v64; // rbx
  __int64 (__fastcall *v65)(CGDISectionBitmapRealization *, const struct _GUID *, void **); // rax
  __int64 (__fastcall *v66)(CDxHandleBitmapRealization *, const struct _GUID *, void **); // rax
  void *v67; // rax
  _QWORD *v68; // rbx
  struct IBitmapRealization *(__fastcall *v69)(CGlobalCompositionSurfaceInfo *); // rax
  __int64 v70; // rax
  __int64 v71; // rbx
  __int64 v72; // rcx
  char v73; // al
  __int64 v74; // rdx
  __int64 v75; // r8
  __int64 v76; // rcx
  char v77; // si
  char v78; // r13
  HANDLE ProcessHeap; // rax
  __int64 v80; // rax
  void *v81; // rcx
  signed __int32 Interface; // eax
  bool v84; // bl
  CGlobalCompositionSurfaceInfo *v85; // r13
  struct IBitmapRealization *(__fastcall *v86)(CGlobalCompositionSurfaceInfo *); // rax
  struct IBitmapRealization *RenderingRealization; // rax
  struct IBitmapRealization *v88; // rbx
  __int64 (__fastcall *v89)(CGDISectionBitmapRealization *, const struct _GUID *, void **); // rax
  __int64 (__fastcall *v90)(CRenderTargetBitmap *, const struct _GUID *, void **); // rax
  void *v91; // rax
  int v92; // edi
  CDxHandleBitmapRealization *v93; // rdx
  CLegacyRenderTarget ***v94; // rdi
  CLegacyRenderTarget ***v95; // r15
  signed __int32 v96; // eax
  int v97; // eax
  char (__fastcall *v98)(CDxHandleBitmapRealization *); // rax
  char IsOverlayRequired; // al
  int v100; // ecx
  float x; // xmm5_4
  float y; // xmm4_4
  float v103; // xmm2_4
  float v104; // xmm3_4
  float v105; // xmm2_4
  float v106; // xmm3_4
  float v107; // xmm4_4
  float v108; // xmm0_4
  float v109; // xmm1_4
  void *v110; // rax
  __m128 v111; // rt1
  float v112; // xmm5_4
  void *v113; // [rsp+40h] [rbp-C0h] BYREF
  bool v114; // [rsp+48h] [rbp-B8h]
  void *v115; // [rsp+50h] [rbp-B0h] BYREF
  CBitmapRealization *v116; // [rsp+58h] [rbp-A8h] BYREF
  struct D2D_RECT_F v117; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v118; // [rsp+70h] [rbp-90h] BYREF
  __int128 v119; // [rsp+80h] [rbp-80h]
  __int128 v120; // [rsp+90h] [rbp-70h]
  __int128 v121; // [rsp+A0h] [rbp-60h]
  int v122; // [rsp+B0h] [rbp-50h]
  __int128 v123; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v124; // [rsp+D0h] [rbp-30h]
  __int128 v125; // [rsp+E0h] [rbp-20h]
  __int128 v126; // [rsp+F0h] [rbp-10h]
  _DWORD v127[4]; // [rsp+100h] [rbp+0h] BYREF
  struct D2D_RECT_F v128; // [rsp+110h] [rbp+10h] BYREF
  __m128 v129; // [rsp+120h] [rbp+20h] BYREF
  __int128 v130; // [rsp+130h] [rbp+30h] BYREF
  LPVOID lpMem; // [rsp+140h] [rbp+40h]
  _DWORD v132[3]; // [rsp+148h] [rbp+48h] BYREF
  _DWORD v133[2]; // [rsp+154h] [rbp+54h] BYREF
  _DWORD v134[13]; // [rsp+15Ch] [rbp+5Ch] BYREF
  int v135; // [rsp+190h] [rbp+90h]
  struct FastRegion::Internal::CRgnData *v136; // [rsp+198h] [rbp+98h]
  _BYTE v137[256]; // [rsp+1A0h] [rbp+A0h] BYREF
  struct D2D_POINT_2F v138[2]; // [rsp+2A0h] [rbp+1A0h] BYREF
  void *retaddr; // [rsp+388h] [rbp+288h]

  v4 = *(_QWORD *)this;
  v5 = this;
  v116 = this;
  v6 = (float *)a3;
  v115 = (void *)a3;
  v7 = *(__int64 (__fastcall **)(CCompositionSurfaceBitmap *, float *, __int64))(v4 + 184);
  v128 = 0LL;
  if ( v7 == CCompositionSurfaceBitmap::GetBounds )
  {
    Bounds = CCompositionSurfaceBitmap::GetBounds(this, (float *)a3, (__int64)&v128);
  }
  else
  {
    Bounds = v7(this, (float *)a3, (__int64)&v128);
  }
  v10 = Bounds;
  if ( Bounds < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Bounds, 0x98u, 0LL);
    return (unsigned int)v10;
  }
  if ( v128.right > v128.left && v128.bottom > v128.top )
  {
    v11 = (CCompositionSurfaceBitmap *)((char *)v5 + 72);
    v12 = *(bool (__fastcall **)(CCompositionSurfaceBitmap *__hidden))(*((_QWORD *)v5 + 9) + 32LL);
    v13 = (CCompositionSurfaceBitmap *)((char *)v5 + 72);
    if ( v12 == CCompositionSurfaceBitmap::IsOpaque ? CCompositionSurfaceBitmap::IsOpaque(v13) : v12(v13) )
    {
      v15 = (CGlobalCompositionSurfaceInfo *)*((_QWORD *)v5 + 12);
      v18 = 0;
      if ( v15 )
      {
        v16 = *(bool (__fastcall **)(CGlobalCompositionSurfaceInfo *))(*(_QWORD *)v15 + 296LL);
        v17 = v16 == CGlobalCompositionSurfaceInfo::IsSwapChain
            ? CGlobalCompositionSurfaceInfo::IsSwapChain(v15)
            : ((__int64 (*)(void))v16)();
        if ( v17 )
        {
          v18 = 1;
        }
      }
      v114 = v18;
      v19 = 0.0;
      if ( v128.right > v128.left && v128.bottom > v128.top && g_bUseOcclusion )
      {
        v20 = *((_DWORD *)a2 + 10);
        v130 = 0LL;
        if ( v20
           ? CMILMatrix::IsTranslateIgnoreZ<1>(*((_QWORD *)a2 + 4) + 68LL * (unsigned int)(v20 - 1))
           : CMILMatrix::IsTranslateIgnoreZ<1>((__int64)&CMILMatrix::Identity) )
        {
          v28 = (__m128i)*(unsigned int *)(v22 + 52);
          v26 = (__m128)*(unsigned int *)(v22 + 48);
          right_low = (__m128i)LODWORD(v128.right);
          v27 = v28;
          v26.m128_f32[0] = v26.m128_f32[0] + v128.left;
          *(float *)v27.m128i_i32 = *(float *)v28.m128i_i32 + v128.top;
          *(float *)v28.m128i_i32 = *(float *)v28.m128i_i32 + v128.bottom;
          *(float *)right_low.m128i_i32 = v128.right + *(float *)(v22 + 48);
        }
        else if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(v22) )
        {
          v3 = (__m128)*(unsigned int *)v24;
          v25 = (__m128i)*((unsigned int *)v24 + 5);
          v26 = v3;
          right_low = (__m128i)LODWORD(v128.right);
          v27 = v25;
          v28 = v25;
          v26.m128_f32[0] = (float)(v3.m128_f32[0] * v128.left) + v24[12];
          *(float *)v27.m128i_i32 = (float)(*(float *)v25.m128i_i32 * v128.top) + v24[13];
          *(float *)v28.m128i_i32 = (float)(*(float *)v25.m128i_i32 * v128.bottom) + v24[13];
          *(float *)right_low.m128i_i32 = (float)(v128.right * v3.m128_f32[0]) + v24[12];
          if ( v3.m128_f32[0] <= 0.0 || *(float *)v25.m128i_i32 <= 0.0 )
          {
            if ( v26.m128_f32[0] > *(float *)right_low.m128i_i32 )
            {
              v30 = v26;
              v26 = (__m128)right_low;
              right_low = (__m128i)v30;
            }
            if ( *(float *)v27.m128i_i32 > *(float *)v28.m128i_i32 )
            {
              v31 = v27;
              v27 = v28;
              v28 = v31;
            }
          }
        }
        else
        {
          CMILMatrix::Transform2DRectToPerspective((CMILMatrix *)v24, &v128, v138);
          v129.m128_u64[0] = 4LL;
          v129.m128_u64[1] = (unsigned __int64)v138;
          TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::SetToBoundsOfUnorderedPointSet<D2D_POINT_2F>(
            (float *)&v130,
            (unsigned __int64 *)&v129);
          v28 = (__m128i)HIDWORD(v130);
          right_low = (__m128i)DWORD2(v130);
          v27 = (__m128i)DWORD1(v130);
          v26 = (__m128)(unsigned int)v130;
        }
        v32 = *((_DWORD *)a2 + 40);
        if ( v32 )
        {
          v129 = *(__m128 *)(*((_QWORD *)a2 + 19) + 16LL * (unsigned int)(v32 - 1));
          v33 = v129;
          if ( v26.m128_f32[0] > v129.m128_f32[0] )
          {
            v33 = v26;
          }
          v34 = (__m128i)v129.m128_u32[1];
          v3 = (__m128)v129.m128_u32[1];
          if ( *(float *)v27.m128i_i32 > v129.m128_f32[1] )
          {
            v34 = v27;
            v3 = (__m128)v27;
          }
          v35 = (__m128i)v129.m128_u32[2];
          if ( v129.m128_f32[2] > *(float *)right_low.m128i_i32 )
          {
            v35 = right_low;
          }
          right_low = v35;
          v36 = (__m128i)v129.m128_u32[3];
          if ( v129.m128_f32[3] > *(float *)v28.m128i_i32 )
          {
            v36 = v28;
          }
          v28 = v36;
          if ( *(float *)right_low.m128i_i32 <= v33.m128_f32[0] || *(float *)v36.m128i_i32 <= v3.m128_f32[0] )
          {
            v34 = 0LL;
            v33 = 0LL;
            right_low = 0LL;
            v28 = 0LL;
          }
          v26 = v33;
          v27 = v34;
        }
        if ( *(float *)right_low.m128i_i32 > v26.m128_f32[0] && *(float *)v28.m128i_i32 > *(float *)v27.m128i_i32 )
        {
          if ( !v18
            && (float)((float)(*(float *)right_low.m128i_i32 - v26.m128_f32[0])
                     * (float)(*(float *)v28.m128i_i32 - *(float *)v27.m128i_i32)) < 75000.0 )
          {
            return (unsigned int)v10;
          }
          v37 = detail::vector_facade<COcclusionContext::CTempOcclusionRect,detail::buffer_impl<COcclusionContext::CTempOcclusionRect,10,1,detail::liberal_expansion_policy>>::reserve_region(
                  (const void **)a2 + 159,
                  0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)a2 + 160) - *((_QWORD *)a2 + 159)) >> 2),
                  v23);
          v38 = _mm_shuffle_ps(v26, v26, 225);
          v38.m128_f32[0] = *(float *)v27.m128i_i32;
          v39 = _mm_shuffle_ps(v38, v38, 198);
          v39.m128_f32[0] = *(float *)right_low.m128i_i32;
          v37[16] = v18;
          v40 = _mm_shuffle_ps(v39, v39, 39);
          v40.m128_f32[0] = *(float *)v28.m128i_i32;
          v41 = _mm_shuffle_ps(v40, v40, 57);
          *(__m128 *)v37 = v41;
          v129 = v41;
          if ( (_mm_cvtsi128_si32((__m128i)v26) & 0x7FFFFFFFu) > 0x497FFFF0 )
          {
            v3.m128_f32[0] = (float)(int)v26.m128_f32[0] - v26.m128_f32[0];
            v42 = (int)v26.m128_f32[0] - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v3, (__m128)LODWORD(FLOAT_N0_5)));
          }
          else
          {
            *(float *)&v113 = v26.m128_f32[0] + 6291456.25;
            v42 = (int)((_DWORD)v113 << 10) >> 11;
          }
          v43 = v26;
          v43.m128_f32[0] = v26.m128_f32[0] - (float)v42;
          v44 = _mm_and_ps(v43, (__m128)(unsigned int)_xmm);
          if ( v44.m128_f32[0] > 0.00390625 )
          {
            v42 = CFloatFPU::CeilingSat(v26.m128_f32[0]);
          }
          if ( (_mm_cvtsi128_si32(v27) & 0x7FFFFFFFu) > 0x497FFFF0 )
          {
            v44.m128_f32[0] = (float)(int)*(float *)v27.m128i_i32 - *(float *)v27.m128i_i32;
            v45 = (int)*(float *)v27.m128i_i32
                - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v44, (__m128)LODWORD(FLOAT_N0_5)));
          }
          else
          {
            *(float *)&v113 = *(float *)v27.m128i_i32 + 6291456.25;
            v45 = (int)((_DWORD)v113 << 10) >> 11;
          }
          v46 = (__m128)v27;
          v46.m128_f32[0] = *(float *)v27.m128i_i32 - (float)v45;
          v47 = _mm_and_ps(v46, (__m128)(unsigned int)_xmm);
          if ( v47.m128_f32[0] > 0.00390625 )
          {
            v45 = CFloatFPU::CeilingSat(*(float *)v27.m128i_i32);
          }
          if ( (_mm_cvtsi128_si32(right_low) & 0x7FFFFFFFu) > 0x497FFFF0 )
          {
            v47.m128_f32[0] = (float)(int)*(float *)right_low.m128i_i32 - *(float *)right_low.m128i_i32;
            v48 = (int)*(float *)right_low.m128i_i32
                - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v47, (__m128)LODWORD(FLOAT_N0_5)));
          }
          else
          {
            *(float *)&v113 = *(float *)right_low.m128i_i32 + 6291456.25;
            v48 = (int)((_DWORD)v113 << 10) >> 11;
          }
          v49 = (__m128)right_low;
          v49.m128_f32[0] = *(float *)right_low.m128i_i32 - (float)v48;
          v50 = _mm_and_ps(v49, (__m128)(unsigned int)_xmm);
          if ( v50.m128_f32[0] > 0.00390625 )
          {
            v48 = CFloatFPU::FloorSat(*(float *)right_low.m128i_i32);
          }
          if ( (_mm_cvtsi128_si32(v28) & 0x7FFFFFFFu) > 0x497FFFF0 )
          {
            v50.m128_f32[0] = (float)(int)*(float *)v28.m128i_i32 - *(float *)v28.m128i_i32;
            v111.m128_f32[0] = FLOAT_N0_5;
            v51 = (int)*(float *)v28.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v50, v111));
          }
          else
          {
            *(float *)&v113 = *(float *)v28.m128i_i32 + 6291456.25;
            v51 = (int)((_DWORD)v113 << 10) >> 11;
          }
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v28.m128i_i32 - (float)v51) & _xmm) > 0.00390625 )
          {
            v51 = CFloatFPU::FloorSat(*(float *)v28.m128i_i32);
          }
          lpMem = v132;
          if ( v42 >= v48 || v45 >= v51 )
          {
            v52 = 0;
            v132[0] = 0;
          }
          else
          {
            v132[1] = v42;
            v132[2] = v48;
            v133[0] = v45;
            v134[2] = v42;
            v133[1] = (unsigned int)v127 + 100 - (unsigned int)v133;
            v52 = 2;
            v132[0] = 2;
            v134[3] = v48;
            v134[0] = v51;
            v134[1] = (unsigned int)v127 + 100 - (unsigned int)v134 + 8;
          }
          v53 = (const struct FastRegion::Internal::CRgnData **)((char *)a2 + 432);
          if ( v52 && *(_DWORD *)*v53 )
          {
            v54 = FastRegion::Internal::CRgnData::EstimateSizeSubtract(
                    *v53,
                    (const struct FastRegion::Internal::CRgnData *)v132);
            v55 = (FastRegion::Internal::CRgnData *)v137;
            v136 = (struct FastRegion::Internal::CRgnData *)v137;
            v135 = v54;
            if ( (unsigned __int64)v54 > 0x100 )
            {
              v58 = (struct FastRegion::Internal::CRgnData *)MIDL_user_allocate(v54);
              v55 = v58;
              if ( !v58 )
              {
                if ( v137 != (_BYTE *)v136 )
                {
                  operator delete(v136);
                }
                v56 = -2147024882;
LABEL_71:
                ModuleFailFastForHRESULT(v56, retaddr);
              }
              v136 = v58;
            }
            FastRegion::Internal::CRgnData::Subtract(v55, *v53, (const struct FastRegion::Internal::CRgnData *)lpMem);
            v56 = 0;
            if ( *(_DWORD *)v136 )
            {
              if ( v137 == (_BYTE *)v136 )
              {
                v56 = FastRegion::CRegion::CopyData((FastRegion::CRegion **)a2 + 54, v136);
              }
              else
              {
                v57 = v136;
                v136 = (struct FastRegion::Internal::CRgnData *)v137;
                LODWORD(v113) = v135;
                v135 = 0;
                FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)a2 + 54);
                *((_DWORD *)a2 + 110) = (_DWORD)v113;
                *v53 = v57;
              }
            }
            else
            {
              *(_DWORD *)*v53 = 0;
            }
            if ( v137 != (_BYTE *)v136 )
            {
              operator delete(v136);
            }
            if ( v56 < 0 )
            {
              goto LABEL_71;
            }
            v59 = lpMem;
            if ( v132 != lpMem && lpMem )
            {
              ProcessHeap = GetProcessHeap();
              HeapFree(ProcessHeap, 0, v59);
            }
          }
          v5 = v116;
          v6 = (float *)v115;
        }
      }
      if ( v114 && *((_BYTE *)a2 + 1525) && *((_QWORD *)a2 + 221) != *((_QWORD *)a2 + 220) )
      {
        v61 = *(_QWORD *)v11;
        v115 = 0LL;
        v122 = 0;
        *(_OWORD *)&v138[0].x = 0LL;
        v62 = *(__int64 (__fastcall **)(CCompositionSurfaceBitmap *, struct IBitmapRealization **))(v61 + 64);
        v116 = 0LL;
        if ( v62 == CCompositionSurfaceBitmap::GetCurrentRenderingRealization )
        {
          CurrentRenderingRealization = CCompositionSurfaceBitmap::GetCurrentRenderingRealization(v11, &v116);
        }
        else
        {
          CurrentRenderingRealization = v62(v11, &v116);
        }
        v10 = CurrentRenderingRealization;
        if ( CurrentRenderingRealization < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, CurrentRenderingRealization, 0xA9u, 0LL);
          goto LABEL_124;
        }
        v64 = v116;
        v65 = **(__int64 (__fastcall ***)(CGDISectionBitmapRealization *, const struct _GUID *, void **))v116;
        if ( v65 != CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>::InternalQueryInterface )
        {
          v10 = v65(v116, &GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c, &v115);
          goto LABEL_100;
        }
        if ( operator==(&GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c, &GUID_00000000_0000_0000_c000_000000000046) )
        {
          v115 = v64;
          v10 = 0;
          goto LABEL_177;
        }
        v66 = *(__int64 (__fastcall **)(CDxHandleBitmapRealization *, const struct _GUID *, void **))(*(_QWORD *)v64 + 40LL);
        if ( v66 == CDxHandleBitmapRealization::HrFindInterface )
        {
          if ( !operator==(&GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c, &GUID_475af409_d8b1_4ca5_8177_4562f6260b68) )
          {
            if ( operator==(&GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c, &GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c) )
            {
              if ( *((_BYTE *)v64 + 393) )
              {
                v67 = (char *)v64 + 328;
                v10 = 0;
LABEL_97:
                v115 = v67;
                goto LABEL_98;
              }
              goto LABEL_217;
            }
            if ( operator==(&GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c, &GUID_462c710f_5601_454b_b804_03effd995c26) )
            {
              if ( *((_BYTE *)v64 + 393) )
              {
                v67 = (char *)v64 + 344;
                v10 = 0;
                goto LABEL_97;
              }
LABEL_217:
              v10 = -2147467262;
              v67 = 0LL;
              goto LABEL_97;
            }
            Interface = CBitmapRealization::HrFindInterface(v64, &GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c, &v115);
            goto LABEL_131;
          }
          v10 = 0;
          v115 = (char *)v64 + 328;
        }
        else if ( v66 == CRenderTargetBitmap::HrFindInterface )
        {
          v10 = CRenderTargetBitmap::HrFindInterface(v64, &GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c, &v115);
        }
        else
        {
          if ( v66 != CGDISectionBitmapRealization::HrFindInterface )
          {
            Interface = v66(v64, &GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c, &v115);
LABEL_131:
            v10 = Interface;
            goto LABEL_98;
          }
          v10 = CGDISectionBitmapRealization::HrFindInterface(v64, &GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c, &v115);
        }
LABEL_98:
        if ( v10 < 0 )
        {
          v115 = 0LL;
LABEL_100:
          if ( v10 >= 0 )
          {
            v68 = (_QWORD *)*((_QWORD *)v5 + 12);
            if ( !v68 )
            {
              goto LABEL_188;
            }
            v69 = *(struct IBitmapRealization *(__fastcall **)(CGlobalCompositionSurfaceInfo *))(*v68 + 48LL);
            if ( v69 == CGlobalCompositionSurfaceInfo::GetRenderingRealization )
            {
              if ( !v68[30] )
              {
                CGlobalCompositionSurfaceInfo::ForceUpdateRenderingRealization(*((CGlobalCompositionSurfaceInfo **)v5
                                                                               + 12));
              }
              v70 = v68[30];
              v71 = v70 + 8;
              if ( !v70 )
              {
                v71 = 0LL;
              }
            }
            else
            {
              v71 = (__int64)v69(*((CGlobalCompositionSurfaceInfo **)v5 + 12));
            }
            if ( !v71 )
            {
LABEL_188:
              v118 = _xmm;
              v119 = _xmm;
              BYTE1(v122) = BYTE1(v122) & 0xC0 | 0x29;
              v120 = _xmm;
              v121 = *(__int128 *)&_xmm.r;
              LOBYTE(v122) = -86;
              goto LABEL_139;
            }
            v72 = *((_QWORD *)v5 + 12);
            if ( v72 )
            {
              LODWORD(v113) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v72 + 464LL))(v72);
            }
            else
            {
              LODWORD(v113) = 1;
            }
            v73 = (*(__int64 (__fastcall **)(__int64, __int128 *, struct D2D_POINT_2F *))(*(_QWORD *)v71 + 40LL))(
                    v71,
                    &v118,
                    v138);
            v76 = *((_QWORD *)v5 + 12);
            v77 = v73;
            v130 = 0LL;
            if ( !v76 )
            {
              v78 = 0;
LABEL_135:
              v84 = *v6 > 0.0 && v6[1] > 0.0 && CCompositionSurfaceBitmap::HasSwapChainAttributes(v5);
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DCompChromiumK2>::__private_IsEnabled(
                     (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DCompChromiumK2>::GetImpl'::`2'::impl,
                     v74,
                     v75) )
              {
                if ( !v84 || (unsigned int)CCompositionSurfaceBitmap::GetSizePreference((__int64)v5) == 3 )
                {
                  goto LABEL_139;
                }
              }
              else if ( !v84 )
              {
                goto LABEL_139;
              }
              v100 = (int)v113;
              if ( (_DWORD)v113 != 1 )
              {
                x = v138[0].x;
                y = v138[0].y;
                v103 = v138[1].x;
                v104 = v138[1].y;
                *(struct D2D_POINT_2F *)&v117.left = v138[0];
                *(struct D2D_POINT_2F *)&v117.right = v138[1];
                v129 = 0LL;
                if ( v78 )
                {
                  x = v138[0].x - *(float *)&v130;
                  y = v138[0].y - *((float *)&v130 + 1);
                  v117.right = *((float *)&v130 + 2) + v138[1].x;
                  v103 = *((float *)&v130 + 2) + v138[1].x;
                  v117.left = v138[0].x - *(float *)&v130;
                  v117.top = v138[0].y - *((float *)&v130 + 1);
                  v117.bottom = *((float *)&v130 + 3) + v138[1].y;
                  v104 = *((float *)&v130 + 3) + v138[1].y;
                }
                if ( v77 )
                {
                  CMILMatrix::Transform2DBoundsHelper<0>((__int64)&v118, &v117, v129.m128_f32);
                  v104 = v129.m128_f32[3];
                  v103 = v129.m128_f32[2];
                  y = v129.m128_f32[1];
                  x = v129.m128_f32[0];
                  v100 = (int)v113;
                }
                if ( v103 > x && v104 > y )
                {
                  v105 = v103 - x;
                  v106 = v104 - y;
                  v107 = *v6;
                  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*v6 - v105) & _xmm) > 0.00390625
                    || COERCE_FLOAT(COERCE_UNSIGNED_INT(v6[1] - v106) & _xmm) > 0.00390625 )
                  {
                    v127[0] = 0;
                    v124 = _xmm;
                    v123 = _xmm;
                    v126 = *(__int128 *)&_xmm.r;
                    v125 = _xmm;
                    v108 = v6[1];
                    LOBYTE(v127[0]) = -86;
                    *(_WORD *)((char *)v127 + 1) = 41;
                    v109 = v107 / v105;
                    if ( v100 )
                    {
                      v112 = 0.0;
                      if ( v108 < (float)(v109 * v106) )
                      {
                        v109 = v108 / v106;
                        v19 = (float)(v107 - (float)((float)(v108 / v106) * v105)) * 0.5;
                      }
                      else
                      {
                        v112 = (float)(v108 - (float)(v109 * v106)) * 0.5;
                      }
                      v127[0] = 10632;
                      *(float *)&v123 = v109;
                      *((float *)&v124 + 1) = v109;
                      *(_QWORD *)&v126 = __PAIR64__(LODWORD(v112), LODWORD(v19));
                    }
                    else
                    {
                      CMILMatrix::SetScale((CMILMatrix *)&v123, v109, v108 / v106, 1.0, 0.0, 0.0, 0.0);
                    }
                    CMILMatrix::Multiply((__m128 *)&v118, (__m128 *)&v123);
                  }
                }
              }
LABEL_139:
              v85 = (CGlobalCompositionSurfaceInfo *)*((_QWORD *)v5 + 12);
              v10 = 0;
              *(_QWORD *)&v117.left = *((_QWORD *)a2 + 188);
              v86 = *(struct IBitmapRealization *(__fastcall **)(CGlobalCompositionSurfaceInfo *))(*(_QWORD *)v85 + 48LL);
              if ( v86 == CGlobalCompositionSurfaceInfo::GetRenderingRealization )
              {
                RenderingRealization = CGlobalCompositionSurfaceInfo::GetRenderingRealization(v85);
              }
              else
              {
                RenderingRealization = v86(v85);
              }
              v88 = RenderingRealization;
              if ( !RenderingRealization )
              {
                goto LABEL_123;
              }
              (*(void (__fastcall **)(struct IBitmapRealization *))(*(_QWORD *)RenderingRealization + 8LL))(RenderingRealization);
              v113 = 0LL;
              v89 = **(__int64 (__fastcall ***)(CGDISectionBitmapRealization *, const struct _GUID *, void **))v88;
              if ( v89 != CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>::InternalQueryInterface )
              {
                v92 = v89(v88, &GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c, &v113);
                goto LABEL_182;
              }
              if ( operator==(&GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c, &GUID_00000000_0000_0000_c000_000000000046) )
              {
                v113 = v88;
                v92 = 0;
LABEL_181:
                CMILRefCountImpl::AddReference((struct IBitmapRealization *)((char *)v88 + 8));
LABEL_182:
                v93 = (CDxHandleBitmapRealization *)v113;
LABEL_152:
                if ( v92 >= 0 )
                {
                  if ( !*((_DWORD *)a2 + 419)
                    && !CLightStack::HasLighting((struct COcclusionContext *)((char *)a2 + 200))
                    || ((v98 = *(char (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)v93 + 152LL),
                         v98 != CDxHandleBitmapRealization::IsOverlayRequired)
                      ? (IsOverlayRequired = v98(v93))
                      : (IsOverlayRequired = CDxHandleBitmapRealization::IsOverlayRequired(v93)),
                        v93 = (CDxHandleBitmapRealization *)v113,
                        IsOverlayRequired) )
                  {
                    v94 = (CLegacyRenderTarget ***)*((_QWORD *)a2 + 220);
                    v95 = (CLegacyRenderTarget ***)*((_QWORD *)a2 + 221);
                    while ( v94 != v95 )
                    {
                      v96 = COcclusionContext::CheckAndRecordOverlayCandidateForContext(
                              (__int64)a2,
                              *v94,
                              *(__int64 *)&v117.left,
                              v85,
                              v93,
                              (struct CMILMatrix *)&v118,
                              0LL);
                      v10 = v96;
                      if ( v96 < 0 )
                      {
                        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v96, 0x6ACu, 0LL);
                        v81 = v113;
                        if ( !v113 )
                        {
                          goto LABEL_122;
                        }
                        v80 = *(_QWORD *)v113;
                        goto LABEL_121;
                      }
                      v93 = (CDxHandleBitmapRealization *)v113;
                      ++v94;
                    }
                  }
                }
                if ( v93 )
                {
                  v80 = *(_QWORD *)v93;
                  v81 = v93;
LABEL_121:
                  (*(void (__fastcall **)(void *))(v80 + 16))(v81);
                }
LABEL_122:
                (*(void (__fastcall **)(struct IBitmapRealization *))(*(_QWORD *)v88 + 16LL))(v88);
LABEL_123:
                if ( v10 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0xB1u, 0LL);
                  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v115);
                  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v116);
                  return (unsigned int)v10;
                }
                goto LABEL_124;
              }
              v90 = *(__int64 (__fastcall **)(CRenderTargetBitmap *, const struct _GUID *, void **))(*(_QWORD *)v88 + 40LL);
              if ( v90 == CDxHandleBitmapRealization::HrFindInterface )
              {
                if ( operator==(&GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c, &GUID_475af409_d8b1_4ca5_8177_4562f6260b68) )
                {
                  v92 = 0;
                  v113 = (char *)v88 + 328;
                  goto LABEL_150;
                }
                if ( operator==(&GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c, &GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c) )
                {
                  if ( *((_BYTE *)v88 + 393) )
                  {
                    v91 = (char *)v88 + 328;
                    v92 = 0;
                  }
                  else
                  {
                    v91 = 0LL;
                    v92 = -2147467262;
                  }
                  v113 = v91;
                  goto LABEL_150;
                }
                if ( operator==(&GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c, &GUID_462c710f_5601_454b_b804_03effd995c26) )
                {
                  if ( *((_BYTE *)v88 + 393) )
                  {
                    v110 = (char *)v88 + 344;
                    v92 = 0;
                  }
                  else
                  {
                    v92 = -2147467262;
                    v110 = 0LL;
                  }
                  v113 = v110;
LABEL_150:
                  if ( v92 < 0 )
                  {
                    v93 = 0LL;
                    v113 = 0LL;
                    goto LABEL_152;
                  }
                  goto LABEL_181;
                }
                v97 = CBitmapRealization::HrFindInterface(v88, &GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c, &v113);
              }
              else
              {
                if ( v90 == CRenderTargetBitmap::HrFindInterface )
                {
                  v92 = CRenderTargetBitmap::HrFindInterface(v88, &GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c, &v113);
                  goto LABEL_150;
                }
                if ( v90 == CGDISectionBitmapRealization::HrFindInterface )
                {
                  v92 = CGDISectionBitmapRealization::HrFindInterface(
                          v88,
                          &GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c,
                          &v113);
                  goto LABEL_150;
                }
                v97 = v90(v88, &GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c, &v113);
              }
              v92 = v97;
              goto LABEL_150;
            }
            v78 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v76 + 488LL))(v76, &v130);
            if ( !v78 )
            {
              goto LABEL_135;
            }
            if ( COERCE_FLOAT(v130 & _xmm) < 0.000081380211
              && COERCE_FLOAT(DWORD1(v130) & _xmm) < 0.000081380211
              && 0.000081380211 > 0.0 )
            {
LABEL_134:
              v77 = 1;
              goto LABEL_135;
            }
            *(float *)&v121 = *(float *)&v121
                            + (float)((float)((float)(*((float *)&v130 + 1) * *(float *)&v119)
                                            + (float)(*(float *)&v130 * *(float *)&v118))
                                    + (float)(*(float *)&v120 * 0.0));
            *((float *)&v121 + 1) = *((float *)&v121 + 1)
                                  + (float)((float)((float)(*((float *)&v130 + 1) * *((float *)&v119 + 1))
                                                  + (float)(*(float *)&v130 * *((float *)&v118 + 1)))
                                          + (float)(*((float *)&v120 + 1) * 0.0));
            *((float *)&v121 + 2) = *((float *)&v121 + 2)
                                  + (float)((float)((float)(*((float *)&v130 + 1) * *((float *)&v119 + 2))
                                                  + (float)(*(float *)&v130 * *((float *)&v118 + 2)))
                                          + (float)(*((float *)&v120 + 2) * 0.0));
            if ( (char)(4 * BYTE1(v122)) >> 6 != 1 )
            {
              if ( (char)(4 * BYTE1(v122)) >> 6 >= 0 )
              {
                if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                    (float)((float)((float)(COERCE_FLOAT(HIDWORD(v119) & _xmm) * 61440.0)
                                                  + (float)(COERCE_FLOAT(HIDWORD(v118) & _xmm) * 61440.0))
                                          + COERCE_FLOAT(HIDWORD(v121) & _xmm))
                                  - 1.0) & _xmm) >= 0.000081380211 )
                {
                  goto LABEL_116;
                }
                BYTE1(v122) |= 0x30u;
                if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(HIDWORD(v120) & _xmm) * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
                {
                  goto LABEL_116;
                }
              }
              else if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(HIDWORD(v120) & _xmm) * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
              {
                goto LABEL_116;
              }
              LOBYTE(v122) = v122 & 0xFC;
              goto LABEL_134;
            }
LABEL_116:
            v122 = 0;
            *((float *)&v121 + 3) = *((float *)&v121 + 3)
                                  + (float)((float)((float)(*((float *)&v130 + 1) * *((float *)&v119 + 3))
                                                  + (float)(*(float *)&v130 * *((float *)&v118 + 3)))
                                          + (float)(*((float *)&v120 + 3) * 0.0));
            goto LABEL_134;
          }
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0xABu, 0LL);
LABEL_124:
          if ( v115 )
          {
            (*(void (__fastcall **)(void *))(*(_QWORD *)v115 + 16LL))(v115);
          }
          if ( v116 )
          {
            (*(void (__fastcall **)(CBitmapRealization *))(*(_QWORD *)v116 + 16LL))(v116);
          }
          return (unsigned int)v10;
        }
LABEL_177:
        CMILRefCountImpl::AddReference((CBitmapRealization *)((char *)v64 + 8));
        goto LABEL_100;
      }
    }
  }
  return (unsigned int)v10;
}
