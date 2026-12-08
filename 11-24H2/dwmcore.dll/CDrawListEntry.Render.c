/*
 * XREFs of ?Render@CDrawListEntry@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callers:
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     ??0CRenderingBatchCommand@@IEAA@W4BatchCommandType@@PEAVCDrawListEntry@@W4Enum@BlendMode@@MAEBVCMILMatrix@@_N@Z
 *     ??1?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??R?$default_delete@VCBatchCommand@@@std@@QEBAXPEAVCBatchCommand@@@Z
 *     ?AddCpuClipAntialiasDrawList@CDrawingContext@@QEAAJPEAVCDrawListEntry@@@Z
 *     ?AddMultipleAndSet@?$DynArray@PEAVCBatchCommand@@$0A@@@QEAAJPEFBQEAVCBatchCommand@@I@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddRenderingCommand@CBatchOptimizer@@QEAA_N$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@Z
 *     ?AppendMegaRectCommand@CMegaRectCollection@@QEAAXPEAVCMegaRectBatchCommand@@@Z
 *     ?ComputeVertexColor@CDrawListEntry@@QEBA?AU_D3DCOLORVALUE@@M@Z
 *     ?Destroy@CBatchCommand@@AEAAXXZ
 *     ?EnsureBeginDraw@CD2DContext@@AEAAXXZ
 *     ?EnsureDrawListBatch@CD2DContext@@IEAAJPEAVCHwLightCollectionBuffer@@PEAVClipPlaneInfoRef@@@Z
 *     ?GetBitmap@CCommonRenderingEffect@@UEBAAEBVCDrawListBitmap@@I@Z
 *     ?GetCurrentZ@CDrawingContext@@UEBAHXZ
 *     ?GetPixelFormatInfo@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WLI@EBA?AUPixelFormatInfo@@XZ
 *     ?GetSize@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WLI@EBA?AUD2D_SIZE_U@@XZ
 *     ?GetUsedSamplersBitmask@CCommonRenderingEffect@@UEBAIXZ
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?IsWarpFastPathEnabled@CDrawingContext@@QEBA_NXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OccludeBy@CMegaRectBatchCommand@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?RealizePrimitive@CReconstructableDrawListEntry@@QEAAJXZ
 *     ?RetrieveCurrentLightBufferForContextNoRef@CLightStack@@QEAAJPEAVCDrawingContext@@PEBVCMILMatrix@@PEAPEAVCHwLightCollectionBuffer@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetClipPlaneInfo@CDrawingContext@@QEBAPEAVClipPlaneInfoRef@@XZ
 *     ?UpdateBitmaps@CBrushRenderingEffect@@UEAAJPEAVCDrawingContext@@@Z
 *     ?UpdateBitmaps@CCommonRenderingEffect@@UEAAJPEAVCDrawingContext@@@Z
 *     ?UpdateInterpolationMode@CCommonRenderingEffect@@UEAAXW4D2D1_INTERPOLATION_MODE@@@Z
 *     ?UpdatePremultipliedColor@CDrawListPrimitive@@QEAAXAEBU_D3DCOLORVALUE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetWorldTransformForWarpOrMegaRect
 *     MIDL_user_allocate
 */

__int64 __fastcall CDrawListEntry::Render(__int64 **a1, __int64 a2, __int64 a3, float a4, int a5)
{
  int v5; // xmm6_4
  int v9; // r15d
  int v10; // eax
  float v11; // xmm15_4
  float v12; // xmm7_4
  __int64 *v13; // rcx
  int v14; // r12d
  CCommonRenderingEffect *v15; // rcx
  __int64 (__fastcall *v16)(CBrushRenderingEffect *__hidden, struct CDrawingContext *); // rax
  int updated; // eax
  unsigned int v18; // edi
  CBatchCommand *v19; // rax
  __int64 v20; // r8
  __int64 v21; // r13
  CBatchCommand *v22; // rdi
  __int64 v23; // rdx
  unsigned int v24; // eax
  CBatchCommand *v25; // r13
  unsigned int v26; // r13d
  __int64 v27; // rdx
  __int64 v28; // r8
  bool v29; // zf
  struct CHwLightCollectionBuffer *v30; // rbx
  __int64 v31; // rax
  struct ClipPlaneInfoRef *ClipPlaneInfo; // r14
  CBatchCommand *v33; // rdi
  signed __int32 v34; // eax
  DWORD v35; // ebx
  __int64 v36; // r14
  CBatchCommand *v37; // rsi
  __int64 v38; // rdx
  CBatchOptimizer *v39; // rcx
  char v40; // al
  CBatchCommand *v41; // rdi
  struct CMegaRectBatchCommand *v42; // rdx
  CCommonRenderingEffect *v44; // rcx
  __int64 v45; // rdx
  int v46; // r8d
  int v47; // eax
  int v48; // r9d
  int v49; // r9d
  int v50; // et0
  __int128 v51; // xmm0
  __int128 v52; // xmm1
  _OWORD *v53; // rax
  __int128 v54; // xmm0
  __int128 v55; // xmm1
  int v56; // eax
  __int64 (__fastcall *v57)(CMILRefCountImpl *); // rdx
  int v58; // et0
  __int64 WorldTransformForWarpOrMegaRect; // rax
  CBatchCommand *v60; // rdi
  __int64 v61; // rax
  int v62; // eax
  __m128 v63; // xmm2
  float v64; // xmm13_4
  float v65; // xmm12_4
  float v66; // xmm14_4
  __int32 v67; // xmm11_4
  __int64 v68; // rax
  int v69; // eax
  __m128 v70; // xmm0
  float v71; // xmm1_4
  float v72; // xmm2_4
  float v73; // xmm4_4
  float v74; // xmm2_4
  float v75; // xmm3_4
  float v76; // xmm2_4
  float v77; // xmm0_4
  float *v78; // rcx
  float v79; // xmm10_4
  float v80; // xmm9_4
  float v81; // xmm7_4
  float v82; // xmm8_4
  float v83; // xmm1_4
  float v84; // xmm10_4
  float v85; // xmm0_4
  float v86; // xmm9_4
  __int64 v87; // r15
  CDrawingContext *v88; // rcx
  __int64 (__fastcall *v89)(CDrawingContext *); // rax
  int *v91; // rcx
  __int64 v92; // rdx
  __int32 v93; // eax
  __m128 v94; // xmm6
  float v95; // xmm14_4
  __m128 v96; // xmm8
  __int64 v97; // rax
  CDrawingContext *v98; // rcx
  __int64 (__fastcall *v99)(CDrawingContext *); // rax
  int v100; // eax
  unsigned int v101; // r10d
  __m128 v102; // xmm9
  float v103; // xmm10_4
  unsigned int v104; // edx
  __int64 v105; // rcx
  float v106; // xmm7_4
  float v107; // xmm0_4
  float v108; // xmm3_4
  float v109; // xmm2_4
  float v110; // xmm4_4
  float v111; // xmm8_4
  float v112; // xmm5_4
  float v113; // xmm1_4
  float v114; // xmm1_4
  __m128 v115; // xmm0
  __m128 v116; // xmm1
  __m128i v117; // xmm2
  int v118; // r10d
  int v119; // r11d
  int v120; // eax
  int v121; // r9d
  unsigned int v122; // ecx
  _QWORD *v123; // r10
  unsigned int v124; // r8d
  __int64 v125; // rcx
  _DWORD *(__fastcall *v126)(__int64, __m128 *); // rax
  _DWORD *PixelFormatInfo; // rax
  int v128; // edi
  CCommonRenderingEffect *v129; // r13
  __int64 (__fastcall *v130)(CCommonRenderingEffect *); // rax
  __int32 UsedSamplersBitmask; // eax
  __int64 i; // rdi
  const struct CDrawListBitmap *(__fastcall *v133)(CCommonRenderingEffect *, unsigned int); // rax
  const struct CDrawListBitmap *Bitmap; // rax
  __int64 v135; // rcx
  char *v136; // rax
  __int16 v137; // dx
  int v138; // r8d
  int v139; // r8d
  signed __int32 v140; // ebx
  unsigned int v141; // eax
  DWORD v142; // r15d
  struct CHwLightCollectionBuffer *v143; // rax
  signed __int32 v144; // eax
  __int64 v145; // rcx
  __int64 v146; // rcx
  void (__fastcall *v147)(__int64, struct CHwLightCollectionBuffer **, __int64); // rax
  int v148; // r8d
  int v149; // r8d
  int v150; // eax
  unsigned int v151; // edi
  int v152; // eax
  __int64 v153; // rcx
  const struct _D3DCOLORVALUE *v154; // rax
  CDrawListPrimitive *v155; // r9
  unsigned __int8 v156; // [rsp+40h] [rbp-C0h]
  CBatchCommand *v157; // [rsp+48h] [rbp-B8h] BYREF
  struct CHwLightCollectionBuffer *v158; // [rsp+50h] [rbp-B0h] BYREF
  char *v159; // [rsp+58h] [rbp-A8h]
  CBatchCommand *v160; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v161; // [rsp+68h] [rbp-98h]
  _OWORD v162[4]; // [rsp+78h] [rbp-88h] BYREF
  int v163; // [rsp+B8h] [rbp-48h]
  char v164[68]; // [rsp+BCh] [rbp-44h] BYREF
  __m128 v165; // [rsp+100h] [rbp+0h] BYREF
  __m128 v166; // [rsp+110h] [rbp+10h] BYREF
  __m128i v167; // [rsp+120h] [rbp+20h] BYREF
  struct _D3DCOLORVALUE v168; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  v5 = LODWORD(a4);
  if ( *((char *)a1 + 64) < 0 )
  {
    v44 = (CCommonRenderingEffect *)a1[3];
    v45 = 0LL;
    v46 = *(_DWORD *)(a2 + 240);
    if ( v46 == 1 )
    {
      v45 = 1LL;
      goto LABEL_43;
    }
    v138 = v46 - 2;
    if ( !v138 || (v139 = v138 - 1) == 0 )
    {
      v45 = 2LL;
      goto LABEL_43;
    }
    v148 = v139 - 1;
    if ( !v148 )
    {
      goto LABEL_191;
    }
    v149 = v148 - 1;
    if ( !v149 )
    {
      v45 = 4LL;
      goto LABEL_43;
    }
    if ( v149 == 1 )
    {
LABEL_191:
      v45 = 3LL;
    }
LABEL_43:
    if ( *(void (__fastcall **)(CCommonRenderingEffect *, int))(*(_QWORD *)v44 + 56LL) == CCommonRenderingEffect::UpdateInterpolationMode )
    {
      CCommonRenderingEffect::UpdateInterpolationMode(v44, v45);
    }
    else
    {
      (*(void (__fastcall **)(CCommonRenderingEffect *, __int64))(*(_QWORD *)v44 + 56LL))(v44, v45);
    }
  }
  v9 = ((__int64 (__fastcall *)(__int64 **))(*a1)[4])(a1);
  if ( v9 == 2 )
  {
    v47 = CDrawingContext::AddCpuClipAntialiasDrawList((CDrawingContext *)a2, (float **)a1);
    v35 = v47;
    if ( v47 >= 0 )
    {
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      203LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\drawlistentry.cpp",
      (const char *)(unsigned int)v47);
    return v35;
  }
  v10 = *((_DWORD *)a1 + 16);
  v11 = 0.0;
  if ( (v10 & 0x800) != 0 )
  {
    if ( *((float *)a1 + 15) == 0.0 )
    {
      v14 = 15;
      if ( (v10 & 1) != 0 )
      {
        v14 = 5;
      }
    }
    else
    {
      v14 = 19;
    }
    v12 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    v5 = (int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  }
  else
  {
    v12 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    if ( a4 != 1.0
      || (v13 = a1[5]) != 0LL && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v13 + 21) - 1.0) & _xmm) >= 0.0000011920929 )
    {
      v14 = a5;
    }
    else
    {
      v14 = a5;
      if ( !a5 && (v10 & 1) != 0 )
      {
        v14 = 5;
      }
    }
  }
  v15 = (CCommonRenderingEffect *)a1[3];
  v16 = *(__int64 (__fastcall **)(CBrushRenderingEffect *__hidden, struct CDrawingContext *))(*(_QWORD *)v15 + 48LL);
  if ( v16 == CCommonRenderingEffect::UpdateBitmaps )
  {
    updated = CCommonRenderingEffect::UpdateBitmaps(v15, (struct CDrawingContext *)a2);
  }
  else if ( v16 == CBrushRenderingEffect::UpdateBitmaps )
  {
    updated = CBrushRenderingEffect::UpdateBitmaps(v15, (struct CDrawingContext *)a2);
  }
  else
  {
    updated = v16(v15, (struct CDrawingContext *)a2);
  }
  v18 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      240LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\drawlistentry.cpp",
      (const char *)(unsigned int)updated);
    return v18;
  }
  if ( ((_DWORD)a1[8] & 0x400) == 0 )
  {
LABEL_13:
    v156 = 0;
    goto LABEL_14;
  }
  if ( !CDrawingContext::IsWarpFastPathEnabled((CDrawingContext *)a2) )
  {
    v156 = 0;
    goto LABEL_14;
  }
  v125 = *(_QWORD *)(a2 + 32) + 8LL;
  v126 = *(_DWORD *(__fastcall **)(__int64, __m128 *))(*(_QWORD *)v125 + 24LL);
  if ( (char *)v126 == (char *)IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo )
  {
    PixelFormatInfo = IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo(v125, &v165);
  }
  else
  {
    PixelFormatInfo = v126(v125, &v165);
  }
  v128 = PixelFormatInfo[2];
  v129 = (CCommonRenderingEffect *)a1[3];
  LODWORD(v158) = v128;
  v130 = *(__int64 (__fastcall **)(CCommonRenderingEffect *))(*(_QWORD *)v129 + 24LL);
  if ( v130 == CCommonRenderingEffect::GetUsedSamplersBitmask )
  {
    UsedSamplersBitmask = CCommonRenderingEffect::GetUsedSamplersBitmask(v129);
  }
  else
  {
    UsedSamplersBitmask = v130(v129);
  }
  v166.m128_i32[0] = UsedSamplersBitmask;
  if ( UsedSamplersBitmask )
  {
    for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
    {
      if ( _bittest(&UsedSamplersBitmask, i) )
      {
        v133 = *(const struct CDrawListBitmap *(__fastcall **)(CCommonRenderingEffect *, unsigned int))(*(_QWORD *)v129 + 16LL);
        if ( v133 == CCommonRenderingEffect::GetBitmap )
        {
          Bitmap = CCommonRenderingEffect::GetBitmap(v129, i);
        }
        else
        {
          Bitmap = v133(v129, i);
        }
        v135 = *((_QWORD *)Bitmap + 1);
        if ( !v135 )
        {
          goto LABEL_13;
        }
        if ( !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v135 + 64LL))(v135, (unsigned int)v158) )
        {
          goto LABEL_13;
        }
        v136 = (char *)v129 + 2 * i;
        v137 = *(_WORD *)&v136[i + 64];
        BYTE2(v159) = v136[i + 66];
        if ( (_BYTE)v137 == 2 )
        {
          goto LABEL_13;
        }
        UsedSamplersBitmask = v166.m128_i32[0];
      }
    }
    goto LABEL_160;
  }
  if ( v128 != 1 )
  {
LABEL_160:
    v156 = 1;
    goto LABEL_14;
  }
  v156 = 0;
LABEL_14:
  v19 = *(CBatchCommand **)(a2 + 40);
  v20 = 0LL;
  v21 = (__int64)v19 + 64;
  v157 = 0LL;
  v22 = 0LL;
  v160 = v19;
  LODWORD(v159) = 0;
  if ( !*((_DWORD *)v19 + 22) )
  {
    v143 = (struct CHwLightCollectionBuffer *)MIDL_user_allocate(0xB8uLL);
    v166.m128_u64[0] = (unsigned __int64)v143;
    if ( !v143 )
    {
      LODWORD(v159) = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x15Eu, 0LL);
      goto LABEL_18;
    }
    *(_DWORD *)v143 = 0;
    v158 = v143;
    v144 = DynArray<CBatchCommand *,0>::AddMultipleAndSet(v21, &v158, 1u);
    LODWORD(v159) = v144;
    if ( v144 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v144, 0x160u, 0LL);
      std::default_delete<CBatchCommand>::operator()(v145, (CBatchCommand *)v166.m128_u64[0]);
      goto LABEL_18;
    }
  }
  v23 = (unsigned int)(*(_DWORD *)(v21 + 24) - 1);
  v22 = *(CBatchCommand **)(*(_QWORD *)v21 + 8 * v23);
  v24 = *(_DWORD *)(v21 + 32);
  *(_DWORD *)(v21 + 24) = v23;
  if ( v24 >= (unsigned int)v23 )
  {
    v24 = v23;
  }
  *(_DWORD *)(v21 + 32) = v24;
LABEL_18:
  v25 = v157;
  v157 = v22;
  if ( v25 )
  {
    CBatchCommand::Destroy(v25);
    operator delete(v25);
    v22 = v157;
  }
  v26 = (unsigned int)v159;
  if ( (int)v159 >= 0 )
  {
    if ( ((_BYTE)a1[8] & 2) != 0 )
    {
      if ( CMILMatrix::Is2DAxisAlignedPreserving((CMILMatrix *)a3) )
      {
        v48 = 4;
      }
      v49 = v48 - 4;
      if ( !v49 )
      {
        *(_DWORD *)v22 = 4;
        *((_QWORD *)v22 + 1) = a1;
        v57 = (__int64 (__fastcall *)(CMILRefCountImpl *))**a1;
        if ( v57 == CMILRefCountImpl::AddReference )
        {
          v58 = _InterlockedAdd((volatile signed __int32 *)a1, 1u);
          if ( (v58 < 0) ^ __OFSUB__(v57, CMILRefCountImpl::AddReference) | (v58 == 0) )
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              24LL,
              (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
              (const char *)0x8007029CLL);
          }
        }
        else
        {
          ((void (__fastcall *)(__int64 **))**a1)(a1);
        }
        WorldTransformForWarpOrMegaRect = GetWorldTransformForWarpOrMegaRect((__int64)v162, a3);
        v28 = v156;
        *((_OWORD *)v22 + 1) = *(_OWORD *)WorldTransformForWarpOrMegaRect;
        *((_OWORD *)v22 + 2) = *(_OWORD *)(WorldTransformForWarpOrMegaRect + 16);
        *((_OWORD *)v22 + 3) = *(_OWORD *)(WorldTransformForWarpOrMegaRect + 32);
        *((_OWORD *)v22 + 4) = *(_OWORD *)(WorldTransformForWarpOrMegaRect + 48);
        *((_DWORD *)v22 + 20) = *(_DWORD *)(WorldTransformForWarpOrMegaRect + 64);
        *((_DWORD *)v22 + 21) = v14;
        *((_DWORD *)v22 + 22) = v5;
        *((_BYTE *)v22 + 92) = v156;
        *((_QWORD *)v22 + 12) = (char *)v22 + 104;
        *((_DWORD *)v22 + 26) = 0;
LABEL_24:
        if ( v9 == 1 )
        {
          v60 = v157;
          if ( *(_DWORD *)v157 == 4 )
          {
            v61 = *(_QWORD *)(a2 + 752);
            v161 = 0LL;
            if ( v61 == *(_QWORD *)(a2 + 744) )
            {
              LODWORD(v64) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 255).m128_u32[0];
              LODWORD(v65) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 170).m128_u32[0];
              v66 = *(float *)&_xmm;
              v67 = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 85).m128_u32[0];
            }
            else
            {
              if ( *(_QWORD *)(v61 - 184) )
              {
                v62 = *(_DWORD *)(a2 + 3120);
                if ( v62 )
                {
                  v63 = *(__m128 *)(*(_QWORD *)(a2 + 3112) + 16LL * (unsigned int)(v62 - 1));
                  LODWORD(v64) = _mm_shuffle_ps(v63, v63, 255).m128_u32[0];
                  LODWORD(v65) = _mm_shuffle_ps(v63, v63, 170).m128_u32[0];
                  v66 = v63.m128_f32[0];
                  v67 = _mm_shuffle_ps(v63, v63, 85).m128_u32[0];
                }
                else
                {
                  v66 = *(float *)&_xmm;
                  LODWORD(v64) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 255).m128_u32[0];
                  LODWORD(v65) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 170).m128_u32[0];
                  v67 = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 85).m128_u32[0];
                }
              }
              else
              {
                v146 = *(_QWORD *)(v61 - 192);
                v147 = *(void (__fastcall **)(__int64, struct CHwLightCollectionBuffer **, __int64))(*(_QWORD *)v146 + 88LL);
                if ( (char *)v147 == (char *)IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize )
                {
                  IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize(v146, &v158);
                }
                else
                {
                  v147(v146, &v158, v28);
                }
                v66 = 0.0;
                *(float *)&v67 = 0.0;
                v65 = (float)(int)v158;
                v64 = (float)SHIDWORD(v158);
              }
              v68 = *(_QWORD *)(a2 + 752);
              if ( v68 != *(_QWORD *)(a2 + 744) && *(_QWORD *)(v68 - 168) )
              {
                v69 = *(_DWORD *)(a2 + 3144);
                if ( v69 )
                {
                  v70 = *(__m128 *)(*(_QWORD *)(a2 + 3136) + 16LL * (unsigned int)(v69 - 1));
                }
                else
                {
                  v70 = (__m128)_xmm;
                }
                if ( v70.m128_f32[0] > v66 )
                {
                  v66 = v70.m128_f32[0];
                }
                v71 = *(float *)&v67;
                v72 = _mm_shuffle_ps(v70, v70, 85).m128_f32[0];
                if ( v72 > *(float *)&v67 )
                {
                  *(float *)&v67 = v72;
                  v71 = v72;
                }
                v73 = v71;
                v74 = _mm_shuffle_ps(v70, v70, 170).m128_f32[0];
                v75 = v65;
                if ( v65 > v74 )
                {
                  v65 = v74;
                  v75 = v74;
                }
                v76 = v64;
                v77 = _mm_shuffle_ps(v70, v70, 255).m128_f32[0];
                if ( v64 > v77 )
                {
                  v64 = v77;
                  v76 = v77;
                  v73 = v71;
                }
                if ( v75 <= v66 || v76 <= v73 )
                {
                  v64 = 0.0;
                  v65 = 0.0;
                  *(float *)&v67 = 0.0;
                  v66 = 0.0;
                }
              }
            }
            v78 = *(float **)(*((_QWORD *)v157 + 1) + 16LL);
            v79 = (float)((float)(*((float *)v157 + 8) * v78[15]) + (float)(*((float *)v157 + 4) * v78[14]))
                + *((float *)v157 + 16);
            v80 = (float)((float)(*((float *)v157 + 9) * v78[15]) + (float)(*((float *)v157 + 5) * v78[14]))
                + *((float *)v157 + 17);
            v81 = (float)((float)(*((float *)v157 + 8) * v78[17]) + (float)(*((float *)v157 + 4) * v78[16]))
                + *((float *)v157 + 16);
            v82 = (float)((float)(*((float *)v157 + 9) * v78[17]) + (float)(*((float *)v157 + 5) * v78[16]))
                + *((float *)v157 + 17);
            v83 = fminf(v79, v81);
            v84 = fmaxf(v79, v81);
            v85 = fminf(v80, v82);
            v86 = fmaxf(v80, v82);
            v165.m128_f32[0] = v83;
            if ( v83 < v66 )
            {
              v83 = v66;
              v165.m128_f32[0] = v66;
            }
            v165.m128_f32[1] = v85;
            if ( v85 < *(float *)&v67 )
            {
              v85 = *(float *)&v67;
              v165.m128_i32[1] = v67;
            }
            v165.m128_f32[2] = v84;
            if ( v65 < v84 )
            {
              v165.m128_f32[2] = v65;
              v84 = v65;
            }
            v165.m128_f32[3] = v86;
            if ( v64 < v86 )
            {
              v165.m128_f32[3] = v64;
              v86 = v64;
            }
            if ( v84 > v83 && v86 > v85 )
            {
              v115 = _mm_mul_ps(_mm_add_ps(v165, g_halfFixedPointForRounding), (__m128)_xmm);
              v116 = _mm_cmplt_ps(DirectX::g_XMMaxInt, v115);
              v117 = (__m128i)_mm_or_ps(
                                _mm_and_ps(v116, DirectX::g_XMAbsMask),
                                _mm_andnot_ps(v116, (__m128)_mm_cvttps_epi32(v115)));
              v118 = _mm_cvtsi128_si32(v117);
              v119 = _mm_cvtsi128_si32(_mm_srli_si128(v117, 8));
              if ( v118 >= v119
                || (v120 = _mm_cvtsi128_si32(_mm_srli_si128(v117, 4)),
                    v121 = _mm_cvtsi128_si32(_mm_srli_si128(v117, 12)),
                    v120 >= v121) )
              {
                **((_DWORD **)v157 + 12) = 0;
              }
              else
              {
                v27 = *((_QWORD *)v157 + 12);
                *(_DWORD *)(v27 + 12) = v120;
                *(_DWORD *)v27 = 2;
                *(_DWORD *)(v27 + 4) = v118;
                *(_DWORD *)(v27 + 8) = v119;
                *(_DWORD *)(v27 + 16) = 16;
                *(_DWORD *)(v27 + 28) = v118;
                *(_DWORD *)(v27 + 32) = v119;
                v28 = 16LL;
                *(_DWORD *)(v27 + 20) = v121;
                *(_DWORD *)(v27 + 24) = 16;
              }
            }
            v87 = *(_QWORD *)(a2 + 7960);
            v166 = 0uLL;
            if ( v87 )
            {
              v88 = (CDrawingContext *)(a2 + 24);
              v89 = *(__int64 (__fastcall **)(CDrawingContext *))(*(_QWORD *)(a2 + 24) + 8LL);
              if ( v89 == CDrawingContext::GetCurrentZ
                 ? CDrawingContext::GetCurrentZ(v88)
                 : ((unsigned int (__fastcall *)(CDrawingContext *, __int64, __int64))v89)(v88, v27, v28) )
              {
                v91 = (int *)*((_QWORD *)v60 + 12);
                v92 = *v91;
                if ( (_DWORD)v92 )
                {
                  v167.m128i_i32[0] = v91[1];
                  v167.m128i_i32[2] = v91[2];
                  v93 = v91[3];
                  v167.m128i_i32[3] = v91[2 * v92 + 1];
                  v167.m128i_i32[1] = v93;
                  v94 = _mm_mul_ps(_mm_cvtepi32_ps(_mm_loadu_si128(&v167)), (__m128)_xmm);
                  LODWORD(v95) = _mm_shuffle_ps(v94, v94, 255).m128_u32[0];
                  LODWORD(v11) = _mm_shuffle_ps(v94, v94, 170).m128_u32[0];
                  v96 = _mm_shuffle_ps(v94, v94, 85);
                }
                else
                {
                  v95 = 0.0;
                  v96 = 0LL;
                  v94.m128_i32[0] = 0;
                }
                v97 = *(_QWORD *)(a2 + 24);
                v98 = (CDrawingContext *)(a2 + 24);
                v165 = v96;
                v99 = *(__int64 (__fastcall **)(CDrawingContext *))(v97 + 8);
                v100 = v99 == CDrawingContext::GetCurrentZ ? CDrawingContext::GetCurrentZ(v98) : v99(v98);
                v101 = *(_DWORD *)(v87 + 600);
                v102 = 0LL;
                v103 = 0.0;
                v104 = 0;
                if ( v101 )
                {
                  do
                  {
                    v105 = *(_QWORD *)(v87 + 576) + 48LL * v104;
                    if ( *(_DWORD *)(v105 + 16) >= v100 )
                    {
                      break;
                    }
                    v106 = *(float *)(v105 + 8);
                    if ( v106 > *(float *)v105 && *(float *)(v105 + 12) > *(float *)(v105 + 4) )
                    {
                      v107 = v94.m128_f32[0];
                      v108 = v96.m128_f32[0];
                      v109 = v11;
                      if ( *(float *)v105 > v94.m128_f32[0] )
                      {
                        v107 = *(float *)v105;
                      }
                      v110 = v107;
                      v111 = v107;
                      if ( *(float *)(v105 + 4) > v108 )
                      {
                        v108 = *(float *)(v105 + 4);
                      }
                      v112 = v108;
                      if ( v11 > v106 )
                      {
                        v109 = *(float *)(v105 + 8);
                        v110 = v107;
                        v111 = v107;
                      }
                      v113 = v95;
                      if ( v95 > *(float *)(v105 + 12) )
                      {
                        v110 = v111;
                        v112 = v108;
                        v113 = *(float *)(v105 + 12);
                      }
                      v96.m128_i32[0] = v165.m128_i32[0];
                      if ( v109 > v110 && v113 > v112 )
                      {
                        v114 = (float)(v113 - v108) * (float)(v109 - v107);
                        if ( v114 > v103 )
                        {
                          v102 = *(__m128 *)v105;
                          v103 = v114;
                        }
                      }
                    }
                    ++v104;
                  }
                  while ( v104 < v101 );
                  if ( v103 > 0.0 )
                  {
                    v166.m128_i32[0] = v102.m128_i32[0];
                    v166.m128_i32[3] = _mm_shuffle_ps(v102, v102, 255).m128_u32[0];
                    v166.m128_i32[1] = _mm_shuffle_ps(v102, v102, 85).m128_u32[0];
                    v166.m128_i32[2] = _mm_shuffle_ps(v102, v102, 170).m128_u32[0];
                  }
                }
              }
            }
            CMegaRectBatchCommand::OccludeBy((__int64)v60, &v166);
            v12 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
          }
          else if ( !(_BYTE)v28 )
          {
            v150 = CReconstructableDrawListEntry::RealizePrimitive((CReconstructableDrawListEntry *)a1);
            v151 = v150;
            if ( v150 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                289LL,
                (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\drawlistentry.cpp",
                (const char *)(unsigned int)v150);
              std::unique_ptr<CBatchCommand>::~unique_ptr<CBatchCommand>(&v157);
              return v151;
            }
          }
        }
        if ( a1[5] )
        {
          v154 = CDrawListEntry::ComputeVertexColor((CDrawListEntry *)a1, &v168, v12);
          CDrawListPrimitive::UpdatePremultipliedColor(v155, v154);
        }
        v29 = *(_DWORD *)(a2 + 652) == 0;
        v30 = 0LL;
        v158 = 0LL;
        if ( !v29 || !*(_DWORD *)(a2 + 456) )
        {
          goto LABEL_29;
        }
        v152 = CLightStack::RetrieveCurrentLightBufferForContextNoRef(
                 (CLightStack *)(a2 + 424),
                 (struct CDrawingContext *)a2,
                 (const struct CMILMatrix *)(a2 + 96),
                 &v158);
        v35 = v152;
        if ( v152 >= 0 )
        {
          v30 = v158;
LABEL_29:
          v31 = *(_QWORD *)(a2 + 3304);
          ClipPlaneInfo = 0LL;
          if ( v31 && *(_QWORD *)(v31 + 256) )
          {
            ClipPlaneInfo = CDrawingContext::TryGetClipPlaneInfo((CDrawingContext *)a2);
          }
          v33 = v160;
          CD2DContext::EnsureBeginDraw((CBatchCommand *)((char *)v160 + 16), v27, v28);
          v34 = CD2DContext::EnsureDrawListBatch((CBatchCommand *)((char *)v33 + 16), v30, ClipPlaneInfo);
          v35 = v34;
          if ( v34 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v34, 0x207u, 0LL);
          }
          else
          {
            v36 = *((_QWORD *)v33 + 19);
            ++dword_18044DC18;
            v37 = v157;
            v38 = *(_QWORD *)(v36 + 16);
            v39 = *(CBatchOptimizer **)(v38 + 160);
            if ( *(_DWORD *)v157 != 4 )
            {
              v37 = 0LL;
            }
            if ( v39 )
            {
              v40 = CBatchOptimizer::AddRenderingCommand(v39, (__int64 (__fastcall *)(CMILRefCountImpl *))&v157);
              v41 = v157;
              v42 = 0LL;
              if ( v40 )
              {
                v42 = v37;
              }
              goto LABEL_36;
            }
            v122 = *(_DWORD *)(v38 + 48);
            v123 = (_QWORD *)(v38 + 24);
            v160 = v157;
            v124 = v122 + 1;
            if ( v122 + 1 < v122 )
            {
              v140 = -2147024362;
              v141 = 181;
              v142 = -2147024362;
            }
            else
            {
              if ( v124 <= *(_DWORD *)(v38 + 44) )
              {
                *(_QWORD *)(*v123 + 8LL * v122) = v157;
                *(_DWORD *)(v38 + 48) = v124;
LABEL_128:
                v41 = 0LL;
                v157 = 0LL;
                v42 = v37;
LABEL_36:
                if ( v42 )
                {
                  CMegaRectCollection::AppendMegaRectCommand((CMegaRectCollection *)(v36 + 128), v42);
                  v41 = v157;
                }
                if ( v41 )
                {
                  CBatchCommand::Destroy(v41);
                  operator delete(v41);
                }
                return 0LL;
              }
              v140 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v123, 8u, 1, &v160);
              v142 = v140;
              if ( v140 >= 0 )
              {
                goto LABEL_128;
              }
              v141 = 192;
            }
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v140, v141, 0LL);
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v140, 0x90u, 0LL);
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v140, 0x84u, 0LL);
            v35 = v142;
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v142, 0x20Au, 0LL);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            313LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\drawlistentry.cpp",
            (const char *)v35);
          std::unique_ptr<CBatchCommand>::~unique_ptr<CBatchCommand>(&v157);
          return v35;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          301LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\drawlistentry.cpp",
          (const char *)(unsigned int)v152);
        if ( v157 )
        {
          std::default_delete<CBatchCommand>::operator()(v153, v157);
          return v35;
        }
        return v35;
      }
      if ( v49 == 1 )
      {
        goto LABEL_23;
      }
    }
    else if ( ((unsigned int (__fastcall *)(__int64 **, __int64, __int64, __int64))(*a1)[4])(a1, v23, v20, 1LL) == 2 )
    {
LABEL_23:
      CRenderingBatchCommand::CRenderingBatchCommand((__int64)v22, 5, (volatile signed __int32 *)a1, v14, v5, a3, v156);
      v28 = v156;
      *((_DWORD *)v22 + 44) = 0;
      goto LABEL_24;
    }
    *(_DWORD *)v22 = 1;
    *((_QWORD *)v22 + 1) = a1;
    v27 = **a1;
    if ( (__int64 (__fastcall *)(CMILRefCountImpl *))v27 == CMILRefCountImpl::AddReference )
    {
      v50 = _InterlockedAdd((volatile signed __int32 *)a1, 1u);
      if ( (v50 < 0) ^ __OFSUB__(v27, CMILRefCountImpl::AddReference) | (v50 == 0) )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          24LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
    }
    else
    {
      ((void (__fastcall *)(__int64 **))**a1)(a1);
    }
    v28 = v156;
    if ( v156 )
    {
      v53 = (_OWORD *)GetWorldTransformForWarpOrMegaRect((__int64)v164, a3);
    }
    else
    {
      v51 = *(_OWORD *)a3;
      v52 = *(_OWORD *)(a3 + 16);
      v163 = *(_DWORD *)(a3 + 64);
      v53 = v162;
      v162[0] = v51;
      v54 = *(_OWORD *)(a3 + 32);
      v162[1] = v52;
      v55 = *(_OWORD *)(a3 + 48);
      v162[2] = v54;
      v162[3] = v55;
    }
    *((_OWORD *)v22 + 1) = *v53;
    *((_OWORD *)v22 + 2) = v53[1];
    *((_OWORD *)v22 + 3) = v53[2];
    *((_OWORD *)v22 + 4) = v53[3];
    v56 = *((_DWORD *)v53 + 16);
    *((_DWORD *)v22 + 21) = v14;
    *((_DWORD *)v22 + 22) = v5;
    *((_DWORD *)v22 + 20) = v56;
    *((_BYTE *)v22 + 92) = v28;
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    247LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\drawlistentry.cpp",
    (const char *)(unsigned int)v159);
  std::unique_ptr<CBatchCommand>::~unique_ptr<CBatchCommand>(&v157);
  return v26;
}
