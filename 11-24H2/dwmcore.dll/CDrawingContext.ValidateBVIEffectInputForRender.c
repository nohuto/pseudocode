/*
 * XREFs of ?ValidateBVIEffectInputForRender@CDrawingContext@@QEBAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 * Callers:
 *     ?ProduceRealization@CWindowBackgroundBitmapProducer@@UEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@@Z
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$00@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NXZ
 *     ?CalcWorldSpaceClippedBounds@CDrawingContext@@QEBAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?CanUseAsEffectInput@CBackdropVisualImage@@QEBA_NXZ
 *     ?Create@CBackdropVisualImage@@SAJPEAVCComposition@@PEBVCVisual@@AEBVCVisualTreePath@@_NPEAPEAV1@@Z
 *     ?EnsureTreeData@CVisual@@QEAAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?EnsureWorldTransformForBviPath@CVisual@@QEBAJAEBVCVisualTreePath@@PEAVCMILMatrix@@@Z
 *     ?GetBackdropSourceRect@CCompositionMagnifierBrush@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@AEBV2@@Z
 *     ?GetDebugString@CVisualTreePath@@QEBA?BVDbgString@DwmDbg@@XZ
 *     ?GetRenderTargetBitmap@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?GetVisualTreeNoRef@CVisual@@QEBAPEAVCVisualTree@@XZ
 *     ?HasValidRenderingRealization@CBackdropVisualImage@@QEBA_NAEBVRenderTargetInfo@@@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?InvalidateAllBlurCaches@CBackdropVisualImage@@AEAAXXZ
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?IsEtwEnabled@Backdrops@DwmDbg@@YA_NXZ
 *     ?IsOfType@CEffectBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsValid@CBackdropVisualImage@@QEBA_NXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?LogBrushEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@0@Z
 *     ?LogEtwEvent@CBackdropVisualImage@@QEBAXVDbgString@DwmDbg@@0@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?RequireClippedBounds@CBackdropVisualImage@@SA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?RequiresRendering@CBackdropVisualImage@@QEBA_NAEBVRenderTargetInfo@@@Z
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBackdropVisualImage@CTreeData@@IEAAXAEBVCVisualTreePath@@PEAVCBackdropVisualImage@@@Z
 *     ?ValidateRootAndSourceRectangle@CBackdropVisualImage@@QEAAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::ValidateBVIEffectInputForRender(__int64 a1, struct D2D_RECT_F *a2, void *a3)
{
  bool v3; // r12
  CBackdropVisualImage *v4; // rdi
  __int64 *v7; // r14
  __int64 v8; // rsi
  _LIST_ENTRY *v9; // rbx
  struct _LIST_ENTRY *v10; // r11
  CBackdropVisualImage **i; // r9
  __int128 *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 k; // rax
  __int64 v16; // rbx
  __int64 v17; // rdi
  int v18; // eax
  unsigned int v19; // r12d
  CVisual *v20; // r12
  const struct CVisualTree *v21; // r13
  __int64 **v22; // rdi
  __int64 *m; // r9
  __int128 *v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rdx
  volatile signed __int32 *v29; // rcx
  CResource *v30; // rbx
  int v31; // edi
  struct CVisualTree *VisualTreeNoRef; // rax
  DwmDbg::Backdrops *v34; // rcx
  struct _LIST_ENTRY *TreeDataListHead; // rax
  struct _LIST_ENTRY *j; // rcx
  const struct RenderTargetInfo *v37; // rax
  void **v38; // rbx
  const char *v39; // rdx
  void **v40; // rax
  __int128 v41; // xmm1
  char v42; // al
  char v43; // r12
  _BYTE *v44; // rsi
  const struct RenderTargetInfo *v45; // rdx
  CBackdropVisualImage *v46; // rcx
  bool v47; // al
  void *v48; // rbx
  void *v49; // rdi
  void **v50; // rsi
  const char *v51; // rdx
  void **v52; // rax
  __int64 v53; // rcx
  bool (__fastcall *v54)(__int64, unsigned __int64); // rax
  bool v55; // al
  struct D2D_RECT_F v56; // xmm0
  int v57; // eax
  _LIST_ENTRY *v58; // rbx
  struct _LIST_ENTRY *v59; // r11
  __int64 *n; // r9
  __int128 *v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rdx
  __int64 v64; // r14
  bool IsValid; // al
  float *v66; // rbx
  float v67; // xmm2_4
  unsigned int v68; // xmm3_4
  float v69; // xmm0_4
  float v70; // xmm2_4
  struct _LIST_ENTRY *v71; // rax
  struct _LIST_ENTRY *ii; // rcx
  __int128 v73; // xmm0
  __int128 v74; // xmm1
  __int128 v75; // xmm0
  __int128 v76; // xmm1
  __int64 v77; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v78; // r8
  char **DebugString; // rax
  void **v80; // rdi
  DwmDbg::Backdrops *v81; // rax
  __int64 v82; // rbx
  const struct RenderTargetInfo *v83; // rax
  __int64 v84; // rax
  char v85; // [rsp+90h] [rbp-80h] BYREF
  bool v86; // [rsp+91h] [rbp-7Fh]
  CResource *v87; // [rsp+98h] [rbp-78h] BYREF
  void *v88; // [rsp+A0h] [rbp-70h] BYREF
  void *v89; // [rsp+A8h] [rbp-68h] BYREF
  __m256i v90; // [rsp+B0h] [rbp-60h] BYREF
  __int128 v91; // [rsp+D0h] [rbp-40h]
  float v92[8]; // [rsp+E0h] [rbp-30h]
  __int128 v93; // [rsp+100h] [rbp-10h] BYREF
  __int128 v94; // [rsp+110h] [rbp+0h]
  __int128 v95; // [rsp+120h] [rbp+10h]
  __int128 v96; // [rsp+130h] [rbp+20h]
  int v97; // [rsp+140h] [rbp+30h]
  __int128 v98; // [rsp+150h] [rbp+40h]
  __int128 v99; // [rsp+160h] [rbp+50h]
  char *v100; // [rsp+178h] [rbp+68h] BYREF
  char *v101; // [rsp+180h] [rbp+70h] BYREF
  char *v102; // [rsp+188h] [rbp+78h] BYREF
  char *v103; // [rsp+190h] [rbp+80h] BYREF
  float v104[4]; // [rsp+198h] [rbp+88h] BYREF
  struct D2D_RECT_F v105; // [rsp+1A8h] [rbp+98h] BYREF
  struct D2D_RECT_F v106; // [rsp+1B8h] [rbp+A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+198h]

  v3 = 0;
  v89 = a3;
  v4 = 0LL;
  v88 = a2;
  v85 = 0;
  if ( *(_BYTE *)(a1 + 7936) )
  {
    if ( *(_BYTE *)(a1 + 7937) )
    {
      v7 = *(__int64 **)(a1 + 3216);
    }
    else
    {
      v7 = *(__int64 **)(a1 + 7952);
    }
  }
  else
  {
    v7 = 0LL;
  }
  v8 = *(_QWORD *)(a1 + 7968);
  v9 = *(_LIST_ENTRY **)(*(_QWORD *)(v8 + 8) - 8LL);
  if ( ((unsigned __int8 (__fastcall *)(_LIST_ENTRY *))v9->Flink[11].Blink)(v9) )
  {
    v10 = (struct _LIST_ENTRY *)(v7 + 41);
LABEL_6:
    if ( v10 )
    {
      for ( i = (CBackdropVisualImage **)v10[9].Flink; i != (CBackdropVisualImage **)v10[9].Blink; ++i )
      {
        v12 = *(__int128 **)v8;
        v13 = *((_QWORD *)*i + 254);
        if ( *((_QWORD *)*i + 255) - v13 == *(_QWORD *)(v8 + 8) - *(_QWORD *)v8 )
        {
          v14 = v13 - (_QWORD)v12;
          while ( (__int128 *)((char *)v12 + v14) != *((__int128 **)*i + 255) )
          {
            if ( *(_QWORD *)((char *)v12 + v14) != *(_QWORD *)v12
              || *(_QWORD *)((char *)v12 + v14 + 8) != *((_QWORD *)v12 + 1) )
            {
              goto LABEL_114;
            }
            ++v12;
          }
          *((_QWORD *)*i + 274) = v10[15].Blink[1].Blink[58].Flink;
          v4 = *i;
          break;
        }
LABEL_114:
        ;
      }
    }
  }
  else
  {
    TreeDataListHead = CVisual::GetTreeDataListHead((CVisual *)v7);
    if ( TreeDataListHead )
    {
      for ( j = TreeDataListHead->Flink; j != TreeDataListHead; j = j->Flink )
      {
        v10 = j - 22;
        if ( j[2].Flink == v9 )
        {
          goto LABEL_6;
        }
      }
    }
  }
  if ( *(_QWORD *)(a1 + 200) && v4 && CBackdropVisualImage::CanUseAsEffectInput(v4) )
  {
    if ( v89 )
    {
      v37 = (const struct RenderTargetInfo *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 24) + 16LL))(a1 + 24);
      v3 = !CBackdropVisualImage::HasValidRenderingRealization(v4, v37);
      *(_BYTE *)v89 = v3;
    }
    v38 = (void **)DwmDbg::DbgString::DbgString((char **)&v89, word_180343A7C);
    v39 = "BVI-SkipValidationInNestedBackdropWalk-InvalidatedCache";
    if ( !v3 )
    {
      v39 = "BVI-SkipValidationInNestedBackdropWalk-DidNotInvalidateCache";
    }
    v40 = (void **)DwmDbg::DbgString::DbgString((char **)&v88, v39);
    CBackdropVisualImage::LogEtwEvent((__int64)v4, v40, v38);
    return 0LL;
  }
  for ( k = a1; *(_QWORD *)(k + 208); k = *(_QWORD *)(k + 208) )
  {
    ;
  }
  v16 = *(_QWORD *)(k + 7944);
  v17 = *(_QWORD *)(a1 + 7944);
  v97 = 10666;
  v93 = _xmm;
  v95 = _xmm;
  v94 = _xmm;
  v105 = 0LL;
  v96 = *(__int128 *)&_xmm.r;
  v18 = CVisual::EnsureWorldTransformForBviPath((CVisual *)v7, (__int128 **)v8, (struct CMILMatrix *)&v93);
  v19 = v18;
  if ( v18 >= 0 )
  {
    CMILMatrix::Transform2DBoundsHelper<1>((__int64)&v93, a2, &v105.left);
    if ( CBackdropVisualImage::RequireClippedBounds(&v105.left) )
    {
      v106 = 0LL;
      CDrawingContext::CalcWorldSpaceClippedBounds(a1, &a2->left, &v106.left);
      v73 = *(_OWORD *)(a1 + 96);
      v74 = *(_OWORD *)(a1 + 112);
      v92[4] = *(float *)(a1 + 160);
      *(_OWORD *)v90.m256i_i8 = v73;
      v75 = *(_OWORD *)(a1 + 128);
      *(_OWORD *)&v90.m256i_u64[2] = v74;
      v76 = *(_OWORD *)(a1 + 144);
      v91 = v75;
      *(_OWORD *)v92 = v76;
      if ( CMILMatrix::Invert((CMILMatrix *)&v90, v77, v78) )
      {
        CMILMatrix::Transform2DBoundsHelper<1>((__int64)&v90, &v106, &v105.left);
      }
      else
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          1751LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
          (const char *)0x8007029CLL);
        v105 = 0LL;
      }
    }
    v86 = v17 != v16 || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v16 + 184LL))(v16);
    v20 = *(CVisual **)(*(_QWORD *)(*(_QWORD *)v8 + 8LL) + 72LL);
    v21 = *(const struct CVisualTree **)(*(_QWORD *)(v8 + 8) - 8LL);
    v22 = CVisual::EnsureTreeData((CVisual *)v7, v21);
    for ( m = v22[18]; m != v22[19]; ++m )
    {
      v24 = *(__int128 **)v8;
      v25 = *(_QWORD *)(*m + 2040);
      v26 = *(_QWORD *)(*m + 2032);
      if ( v25 - v26 == *(_QWORD *)(v8 + 8) - *(_QWORD *)v8 )
      {
        v27 = v26 - (_QWORD)v24;
        while ( (__int128 *)((char *)v24 + v27) != (__int128 *)v25 )
        {
          if ( *(_QWORD *)((char *)v24 + v27) != *(_QWORD *)v24
            || *(_QWORD *)((char *)v24 + v27 + 8) != *((_QWORD *)v24 + 1) )
          {
            goto LABEL_115;
          }
          ++v24;
        }
        v28 = *m;
        *(_QWORD *)(*m + 2192) = *(_QWORD *)(v22[31][3] + 928);
        v29 = (volatile signed __int32 *)*m;
        v87 = (CResource *)v29;
        if ( v29 )
        {
          if ( _InterlockedAdd(v29 + 2, 1u) <= 0 )
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              24LL,
              (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
              (const char *)0x8007029CLL);
          }
          v30 = v87;
          goto LABEL_36;
        }
        break;
      }
LABEL_115:
      ;
    }
    v87 = 0LL;
    VisualTreeNoRef = CVisual::GetVisualTreeNoRef(v20);
    CBackdropVisualImage::Create(
      g_pComposition,
      (const struct CVisual *)v7,
      (__int128 **)v8,
      VisualTreeNoRef == v21,
      &v87);
    v30 = v87;
    CTreeData::SetBackdropVisualImage((CTreeData *)v22, (const struct CVisualTreePath *)v8, v87);
    if ( DwmDbg::Backdrops::IsEtwEnabled(v34) )
    {
      DebugString = CVisualTreePath::GetDebugString((_QWORD *)v8, (char **)&v87);
      v80 = (void **)DwmDbg::DbgString::DbgString(&v100, "pBVI=0x%p, bviPath=[%s]", v30, *DebugString);
      v81 = DwmDbg::DbgString::DbgString(&v101, "Visual-CreatedNewBVI");
      DwmDbg::Backdrops::LogBrushEtwEvent(v81, (__int64)v7, v80);
      if ( v87 )
      {
        operator delete(v87);
      }
    }
LABEL_36:
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::__private_IsEnabled(
           (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetImpl'::`2'::impl,
           v28,
           v25) )
    {
      v53 = v7[32];
      if ( v53
        && ((v54 = *(bool (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v53 + 64LL),
             v54 != CEffectBrush::IsOfType)
          ? (v55 = v54(v53, 36uLL))
          : (v55 = CEffectBrush::IsOfType(v53, 0x24uLL)),
            v55) )
      {
        v56 = *(struct D2D_RECT_F *)CCompositionMagnifierBrush::GetBackdropSourceRect(v7[32], v104, v21, &v105.left);
      }
      else
      {
        v56 = v105;
      }
      v106 = v56;
      v57 = CBackdropVisualImage::ValidateRootAndSourceRectangle(
              v30,
              (__int64)v20,
              (__int64)&v106,
              (struct D2D_RECT_F *)v86,
              &v85);
      v31 = v57;
      if ( v57 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          5414LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visual.cpp",
          (const char *)(unsigned int)v57);
        if ( v30 )
        {
          CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v30);
        }
        goto LABEL_40;
      }
      if ( v30 )
      {
        CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v30);
      }
    }
    else
    {
      v31 = CBackdropVisualImage::ValidateRootAndSourceRectangle(
              v30,
              (__int64)v20,
              (__int64)&v105,
              (struct D2D_RECT_F *)v86,
              &v85);
      if ( v30 )
      {
        CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v30);
      }
      if ( v31 < 0 )
      {
LABEL_40:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1759LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
          (const char *)(unsigned int)v31);
        return (unsigned int)v31;
      }
    }
    v58 = *(_LIST_ENTRY **)(*(_QWORD *)(v8 + 8) - 8LL);
    if ( ((unsigned __int8 (__fastcall *)(_LIST_ENTRY *))v58->Flink[11].Blink)(v58) )
    {
      v59 = (struct _LIST_ENTRY *)(v7 + 41);
LABEL_84:
      if ( v59 )
      {
        for ( n = (__int64 *)v59[9].Flink; ; ++n )
        {
          if ( n == (__int64 *)v59[9].Blink )
          {
            v64 = 0LL;
            goto LABEL_94;
          }
          v61 = *(__int128 **)v8;
          v62 = *(_QWORD *)(*n + 2032);
          if ( *(_QWORD *)(*n + 2040) - v62 == *(_QWORD *)(v8 + 8) - *(_QWORD *)v8 )
          {
            break;
          }
LABEL_119:
          ;
        }
        v63 = v62 - (_QWORD)v61;
        while ( (__int128 *)((char *)v61 + v63) != *(__int128 **)(*n + 2040) )
        {
          if ( *(_QWORD *)((char *)v61 + v63) != *(_QWORD *)v61
            || *(_QWORD *)((char *)v61 + v63 + 8) != *((_QWORD *)v61 + 1) )
          {
            goto LABEL_119;
          }
          ++v61;
        }
        *(_QWORD *)(*n + 2192) = v59[15].Blink[1].Blink[58].Flink;
        v64 = *n;
        goto LABEL_94;
      }
    }
    else
    {
      v71 = CVisual::GetTreeDataListHead((CVisual *)v7);
      if ( v71 )
      {
        for ( ii = v71->Flink; ii != v71; ii = ii->Flink )
        {
          v59 = ii - 22;
          if ( ii[2].Flink == v58 )
          {
            goto LABEL_84;
          }
        }
      }
    }
    v64 = 0LL;
LABEL_94:
    IsValid = CBackdropVisualImage::IsValid((CBackdropVisualImage *)v64);
    v66 = (float *)v88;
    if ( IsValid )
    {
      v67 = *(float *)v88;
      v68 = *((_DWORD *)v88 + 1);
      *(_QWORD *)&v92[3] = 0x29A83F800000LL;
      *(_OWORD *)v90.m256i_i8 = _xmm;
      v92[0] = v67;
      *(_QWORD *)&v92[1] = v68;
      *(_OWORD *)&v90.m256i_u64[2] = _xmm;
      v91 = _xmm;
      CMILMatrix::Multiply((__m128 *)&v90, (__m128 *)&v93);
      v42 = 0;
      LODWORD(v69) = COERCE_UNSIGNED_INT(*(float *)(v64 + 2132) - *(float *)v90.m256i_i32) & _xmm;
      v70 = v92[3];
      *(_QWORD *)&v98 = v90.m256i_i64[0];
      *((_QWORD *)&v98 + 1) = *(__int64 *)((char *)&v90.m256i_i64[1] + 4);
      *(_QWORD *)&v99 = __PAIR64__(v90.m256i_u32[7], v90.m256i_u32[5]);
      *((_QWORD *)&v99 + 1) = *(_QWORD *)v92;
      if ( v69 >= 0.000081380211
        || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v64 + 2136) - *(float *)&v90.m256i_i32[1]) & _xmm) >= 0.000081380211
        || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v64 + 2140) - *(float *)&v90.m256i_i32[3]) & _xmm) >= 0.000081380211
        || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v64 + 2144) - *(float *)&v90.m256i_i32[4]) & _xmm) >= 0.000081380211
        || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v64 + 2148) - *(float *)&v90.m256i_i32[5]) & _xmm) >= 0.000081380211
        || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v64 + 2152) - *(float *)&v90.m256i_i32[7]) & _xmm) >= 0.000081380211
        || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v64 + 2156) - v92[0]) & _xmm) >= 0.000081380211
        || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v64 + 2160) - v92[1]) & _xmm) >= 0.000081380211
        || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v64 + 2164) - v92[3]) & _xmm) >= 0.000081380211 )
      {
        v41 = v99;
        *(_OWORD *)(v64 + 2132) = v98;
        *(_OWORD *)(v64 + 2148) = v41;
        *(float *)(v64 + 2164) = v70;
        CBackdropVisualImage::InvalidateAllBlurCaches((CBackdropVisualImage *)v64);
        v42 = 1;
      }
      v43 = v42 | v85;
      *(_BYTE *)(v64 + 2201) = 1;
      if ( g_LockAndReadBackdropTexture )
      {
        v87 = 0LL;
        wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset(&v87);
        v82 = a1 + 24;
        v83 = (const struct RenderTargetInfo *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 24) + 16LL))(a1 + 24);
        if ( (int)CCachedVisualImage::GetRenderTargetBitmap((CCachedVisualImage *)v64, v83, &v87) >= 0 )
        {
          v84 = (*(__int64 (__fastcall **)(CResource *))(*(_QWORD *)v87 + 144LL))(v87);
          if ( !a1 )
          {
            v82 = 0LL;
          }
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v84 + 112LL))(v84, v82);
        }
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v87);
        v66 = (float *)v88;
      }
    }
    else
    {
      v43 = v85;
    }
    v44 = v89;
    if ( v89 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 24) + 16LL))(a1 + 24);
      if ( !CBackdropVisualImage::IsValid((CBackdropVisualImage *)v64)
        || (v47 = CBackdropVisualImage::RequiresRendering(v46, v45)) )
      {
        v47 = 1;
      }
      v43 |= v47;
      *v44 = v43;
    }
    DwmDbg::DbgString::DbgString(
      (char **)&v89,
      "(%.2f, %.2f, %.2f, %.2f), (%.2f, %.2f, %.2f, %.2f), (%.2f, %.2f, %.2f, %.2f), (%.2f, %.2f, %.2f, %.2f)",
      *(float *)&v93,
      *((float *)&v93 + 1),
      *((float *)&v93 + 2),
      *((float *)&v93 + 3),
      *(float *)&v94,
      *((float *)&v94 + 1),
      *((float *)&v94 + 2),
      *((float *)&v94 + 3),
      *(float *)&v95,
      *((float *)&v95 + 1),
      *((float *)&v95 + 2),
      *((float *)&v95 + 3),
      *(float *)&v96,
      *((float *)&v96 + 1),
      *((float *)&v96 + 2),
      *((float *)&v96 + 3));
    DwmDbg::DbgString::DbgString(
      (char **)&v88,
      "%.2f, %.2f, %.2f, %.2f (%.2f x %.2f)",
      *v66,
      v66[1],
      v66[2],
      v66[3],
      COERCE_FLOAT(COERCE_UNSIGNED_INT(v66[2] - *v66) & _xmm),
      COERCE_FLOAT(COERCE_UNSIGNED_INT(v66[3] - v66[1]) & _xmm));
    v48 = v89;
    v49 = v88;
    v50 = (void **)DwmDbg::DbgString::DbgString(
                     &v102,
                     "rcBackdropLocal=[%s], worldTransform=[%s]",
                     (const char *)v88,
                     (const char *)v89);
    v51 = "BVI-Validate-InvalidatedCache";
    if ( !v43 )
    {
      v51 = "BVI-Validate-DidNotInvalidateCache";
    }
    v52 = (void **)DwmDbg::DbgString::DbgString(&v103, v51);
    CBackdropVisualImage::LogEtwEvent(v64, v52, v50);
    if ( v49 )
    {
      operator delete(v49);
    }
    if ( v48 )
    {
      operator delete(v48);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1731LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
    (const char *)(unsigned int)v18);
  return v19;
}
