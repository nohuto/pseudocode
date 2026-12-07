/*
 * XREFs of ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callers:
 *     ??$WalkSubtree@VCOcclusionContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCOcclusionContext@@W4WalkReason@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Comp_Racy@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CompositeModeSupportsOcclusion@COcclusionContext@@AEAA_NPEBVCVisual@@@Z
 *     ?EnsureWorldTransform@CVisual@@AEBA_NPEBVCVisualTree@@PEAVCTreeData@@@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetBackdropVisualImage@CVisual@@QEBAPEAVCBackdropVisualImage@@AEBVCVisualTreePath@@@Z
 *     ?GetEffectAlpha@CVisual@@QEBAMXZ
 *     ?GetOcclusionInfo@CTreeData@@QEAAPEAVCOcclusionInfo@@I_N@Z
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetVisualAlpha@CVisual@@QEBAMPEBVCVisualTree@@@Z
 *     ?HasNonOpaqueEffectInternal@CVisual@@IEBA_NXZ
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?IsPreserve3DRoot@CVisual@@QEBA_NPEBV1@@Z
 *     ?IsVisualInAncestorList@CBackdropVisualImage@@QEBA_NPEBVCVisual@@AEBVCVisualTreePath@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NodeIntersectsOcclusionRegion@COcclusionContext@@AEAA_NPEBVCVisual@@PEAVCOcclusionInfo@@PEAM@Z
 *     ?ProtectedContentSupportsOcclusion@@YA_NPEBVCVisual@@@Z
 *     ?Push@?$CWatermarkStack@_N$0EA@$01$01@@QEAAJAEB_N@Z
 *     ?Push@?$CWatermarkStack@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0EA@$01$09@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Push@CMatrixStack@@QEAAJPEBVCMILMatrix@@_N@Z
 *     ?PushClipInternal@COcclusionContext@@AEAAJPEBUD2D_SIZE_F@@PEAVCGeometry@@AEBVCMILMatrix@@@Z
 *     ?PushLightsFromVisual@CLightStack@@QEAAJPEBVCVisual@@PEBVCVisualTree@@@Z
 *     ?RequiresExternalLayer@CVisual@@QEBA_NXZ
 *     ?SkipInvalidTransformParentSubtree@CVisual@@QEBA_NPEBVCVisualTree@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall COcclusionContext::PreSubgraph(COcclusionContext *this, const struct CVisualTree *a2, bool *a3)
{
  __int64 v3; // rbx
  signed __int32 v7; // r15d
  __int64 **TreeData; // rax
  struct COcclusionInfo *OcclusionInfo; // rax
  CComposition *v10; // rcx
  struct COcclusionInfo *v11; // r13
  __int64 v12; // rax
  int v13; // edx
  struct CBackdropVisualImage *v14; // rsi
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  bool v22; // r12
  int v23; // esi
  float v24; // xmm6_4
  __int64 v25; // r8
  __int64 v26; // r9
  float v27; // xmm7_4
  float *v28; // rdx
  float v29; // xmm0_4
  int v30; // ecx
  unsigned int v31; // eax
  char v32; // al
  COcclusionContext *v33; // rcx
  char v34; // al
  float *v35; // rdx
  float v36; // xmm0_4
  int v37; // ecx
  unsigned int v38; // eax
  COcclusionContext *v39; // rcx
  char v40; // al
  CVisual *v41; // r12
  _BYTE *v42; // r14
  bool v43; // zf
  __int64 **v44; // rax
  __int64 **v45; // rsi
  const char *v46; // r9
  __int64 *v47; // rax
  char v48; // cl
  __int64 *v49; // rax
  __int128 v50; // xmm1
  __int128 v51; // xmm0
  __int128 v52; // xmm1
  int v53; // eax
  __int128 v54; // xmm1
  CShape **v55; // rcx
  bool v56; // si
  signed __int32 ShapeData; // eax
  void (__fastcall ***v58)(_QWORD, __int64); // rcx
  signed __int32 v59; // eax
  __int64 v60; // rcx
  bool v61; // [rsp+30h] [rbp-D0h]
  char v62; // [rsp+31h] [rbp-CFh]
  __int128 v63; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v64; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v65; // [rsp+60h] [rbp-A0h]
  __int128 v66; // [rsp+70h] [rbp-90h]
  __int128 v67; // [rsp+80h] [rbp-80h]
  int v68; // [rsp+90h] [rbp-70h]
  _BYTE v69[64]; // [rsp+A0h] [rbp-60h] BYREF
  int v70; // [rsp+E0h] [rbp-20h]
  void *retaddr; // [rsp+158h] [rbp+58h]
  float v72; // [rsp+160h] [rbp+60h] BYREF
  struct CVisualTree *v73; // [rsp+168h] [rbp+68h]
  bool *v74; // [rsp+170h] [rbp+70h]
  bool v75; // [rsp+178h] [rbp+78h] BYREF

  v74 = a3;
  v73 = a2;
  v3 = *((_QWORD *)this + 7);
  v7 = 0;
  TreeData = CVisual::FindTreeData((CVisual *)v3, a2);
  OcclusionInfo = CTreeData::GetOcclusionInfo((CTreeData *)TreeData, *((_DWORD *)this + 270), 1);
  v10 = g_pComposition;
  v11 = OcclusionInfo;
  *((_DWORD *)OcclusionInfo + 6) = 0;
  *((_BYTE *)OcclusionInfo + 28) = 0;
  v12 = 0LL;
  v13 = *((_DWORD *)this + 313);
  if ( v10 )
  {
    v12 = *((_QWORD *)v10 + 115);
  }
  *((_QWORD *)v11 + 2) = v12;
  *((_DWORD *)v11 + 9) = v13;
  v14 = (struct CBackdropVisualImage *)*((_QWORD *)this + 137);
  if ( v14 )
  {
    if ( CVisual::GetBackdropVisualImage((CVisual *)v3, *((const struct CVisualTreePath **)this + 1)) == v14 )
    {
      *((_BYTE *)this + 1113) = 1;
LABEL_6:
      *a3 = 0;
      return 0LL;
    }
    if ( !*((_BYTE *)this + 1113)
      && !CBackdropVisualImage::IsVisualInAncestorList(
            *((CBackdropVisualImage **)this + 137),
            (const struct CVisual *)v3,
            *((const struct CVisualTreePath **)this + 1)) )
    {
      goto LABEL_6;
    }
  }
  if ( CVisual::RequiresExternalLayer((CVisual *)v3) )
  {
    ++*((_DWORD *)this + 315);
  }
  if ( (*(_BYTE *)(v3 + 102) & 2) != 0 )
  {
    ++*((_DWORD *)this + 316);
  }
  v22 = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                           (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                           v16,
                           v17,
                           v18)
     && *((_BYTE *)this + 1110)
     && (*(_DWORD *)(v3 + 96) & 0x4000) != 0;
  v23 = *((_DWORD *)this + 314);
  v24 = 0.0;
  v72 = 0.0;
  v62 = v22;
  v61 = v23 == 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                          v19,
                          v20,
                          v21) )
  {
    if ( v23 )
    {
      goto LABEL_47;
    }
    v27 = FLOAT_75000_0;
    if ( !**((_DWORD **)this + 53)
      || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v3 + 272LL))(v3)
      && (*(_DWORD *)(v3 + 96) & 0x100) == 0 )
    {
      goto LABEL_34;
    }
    v28 = (float *)((char *)a2 + 80);
    if ( v3 != *((_QWORD *)a2 + 9) )
    {
      v28 = (float *)(v3 + 148);
    }
    v29 = v28[5];
    v30 = (v29 <= v28[4]) + 1;
    if ( v28[2] > *v28 )
    {
      v30 = v29 <= v28[4];
    }
    v31 = v30 + 1;
    if ( v28[3] > v28[1] )
    {
      v31 = v30;
    }
    if ( v31 <= 1
      && (v32 = COcclusionContext::NodeIntersectsOcclusionRegion((__m128 **)this, (const struct CVisual *)v3, v11, &v72),
          v24 = v72,
          v32) )
    {
      if ( !v22 && v72 < 75000.0 )
      {
        goto LABEL_47;
      }
      v61 = 1;
    }
    else
    {
LABEL_34:
      if ( !v22 )
      {
        goto LABEL_47;
      }
      if ( !*((_BYTE *)v11 + 24) )
      {
        v63 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcEmpty;
        CWatermarkStack<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,64,2,10>::Push(
          (__int64)this + 1272,
          &v63,
          v25,
          v26);
        *((_BYTE *)v11 + 24) = 1;
      }
    }
    if ( *(char *)(v3 + 101) < 0
      || CVisual::GetEffectAlpha((CVisual *)v3) < 1.0
      || CVisual::GetVisualAlpha((CVisual *)v3, (CVisual **)a2) < 1.0
      || (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 232LL))(v3)
      || CVisual::HasNonOpaqueEffectInternal((CVisual *)v3)
      || CVisual::SkipInvalidTransformParentSubtree((CVisual *)v3, (CVisual **)a2)
      || CVisual::IsPreserve3DRoot((CVisual *)v3, *((const struct CVisual **)this + 8))
      || !COcclusionContext::CompositeModeSupportsOcclusion(v33, (const struct CVisual *)v3)
      || !ProtectedContentSupportsOcclusion((const struct CVisual *)v3)
      || (*(_BYTE *)(v3 + 101) & 6) != 0 )
    {
      goto LABEL_47;
    }
  }
  else
  {
    if ( v23
      || !**((_DWORD **)this + 53)
      || *(char *)(v3 + 101) < 0
      || CVisual::GetEffectAlpha((CVisual *)v3) < 1.0
      || CVisual::GetVisualAlpha((CVisual *)v3, (CVisual **)a2) < 1.0 )
    {
      goto LABEL_47;
    }
    v35 = (float *)((char *)a2 + 80);
    if ( v3 != *((_QWORD *)a2 + 9) )
    {
      v35 = (float *)(v3 + 148);
    }
    v36 = v35[5];
    v37 = (v36 <= v35[4]) + 1;
    if ( v35[2] > *v35 )
    {
      v37 = v36 <= v35[4];
    }
    v38 = v37 + 1;
    if ( v35[3] > v35[1] )
    {
      v38 = v37;
    }
    if ( v38 > 1
      || (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 232LL))(v3)
      || CVisual::HasNonOpaqueEffectInternal((CVisual *)v3)
      || CVisual::SkipInvalidTransformParentSubtree((CVisual *)v3, (CVisual **)a2)
      || CVisual::IsPreserve3DRoot((CVisual *)v3, *((const struct CVisual **)this + 8))
      || !COcclusionContext::CompositeModeSupportsOcclusion(v39, (const struct CVisual *)v3)
      || !ProtectedContentSupportsOcclusion((const struct CVisual *)v3)
      || !(*(unsigned __int8 (**)(void))(*(_QWORD *)v3 + 272LL))() && (*(_DWORD *)(v3 + 96) & 0x100) == 0 )
    {
      goto LABEL_47;
    }
    if ( !COcclusionContext::NodeIntersectsOcclusionRegion((__m128 **)this, (const struct CVisual *)v3, v11, &v72) )
    {
      goto LABEL_47;
    }
    v40 = *(_BYTE *)(v3 + 101);
    if ( (v40 & 2) != 0 || (v40 & 4) != 0 )
    {
      goto LABEL_47;
    }
    v24 = v72;
    v27 = FLOAT_75000_0;
    if ( v72 < 75000.0 )
    {
      *((_BYTE *)v11 + 28) = 0;
      if ( !*((_BYTE *)this + 1110) || (*(_DWORD *)(v3 + 96) & 0x4000) == 0 )
      {
        goto LABEL_47;
      }
    }
    else
    {
      *((_BYTE *)v11 + 28) = 1;
    }
    v61 = 1;
  }
  v41 = (CVisual *)*((_QWORD *)this + 7);
  v42 = v69;
  v43 = *(_QWORD *)(v3 + 240) == 0LL;
  v68 = 0;
  if ( v43 )
  {
    v42 = 0LL;
  }
  v70 = 0;
  v44 = CVisual::FindTreeData(v41, v73);
  v45 = v44;
  if ( !v44 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F04, 0x65Au, 0LL);
    goto LABEL_94;
  }
  CVisual::EnsureWorldTransform(v41, v73, (RTL_SRWLOCK *)v44);
  v43 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Comp_Racy>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Comp_Racy>::GetImpl'::`2'::impl) == 0;
  v47 = v45[28];
  if ( v43 )
  {
    if ( !v47 )
    {
      ModuleFailFastForHRESULT(0x88982F04, retaddr);
    }
    v64 = *(_OWORD *)(v45 + 35);
    v65 = *(_OWORD *)(v45 + 37);
    v66 = *(_OWORD *)(v45 + 39);
    v67 = *(_OWORD *)(v45 + 41);
    v68 = *((_DWORD *)v45 + 86);
    v48 = *((_BYTE *)v45 + 11);
    if ( v42 )
    {
      v49 = v45[32];
      if ( v49 )
      {
        goto LABEL_84;
      }
      goto LABEL_88;
    }
  }
  else
  {
    if ( !v47 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        (wil::details::in1diag3 *)retaddr,
        255LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\treedata.cpp",
        v46);
    }
    v64 = *(_OWORD *)(v45 + 35);
    v65 = *(_OWORD *)(v45 + 37);
    v66 = *(_OWORD *)(v45 + 39);
    v67 = *(_OWORD *)(v45 + 41);
    v68 = *((_DWORD *)v45 + 86);
    v48 = *((_BYTE *)v45 + 11);
    if ( v42 )
    {
      v49 = v45[33];
      if ( v49 )
      {
LABEL_84:
        v50 = *((_OWORD *)v49 + 1);
        *(_OWORD *)v42 = *(_OWORD *)v49;
        v51 = *((_OWORD *)v49 + 2);
        *((_OWORD *)v42 + 1) = v50;
        v52 = *((_OWORD *)v49 + 3);
        v53 = *((_DWORD *)v49 + 16);
LABEL_89:
        *((_OWORD *)v42 + 2) = v51;
        *((_OWORD *)v42 + 3) = v52;
        *((_DWORD *)v42 + 16) = v53;
        goto LABEL_90;
      }
LABEL_88:
      v53 = *((_DWORD *)v45 + 86);
      v54 = *(_OWORD *)(v45 + 37);
      *(_OWORD *)v42 = *(_OWORD *)(v45 + 35);
      v51 = *(_OWORD *)(v45 + 39);
      *((_OWORD *)v42 + 1) = v54;
      v52 = *(_OWORD *)(v45 + 41);
      goto LABEL_89;
    }
  }
LABEL_90:
  if ( v48 )
  {
    if ( !CMILMatrix::Is2DAxisAlignedPreserving((CMILMatrix *)&v64) )
    {
      goto LABEL_47;
    }
    v7 = CMatrixStack::Push((COcclusionContext *)((char *)this + 24), (const struct CMILMatrix *)&v64, 0);
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x1F1u, 0LL);
      goto LABEL_101;
    }
    *((_BYTE *)v11 + 25) = 1;
  }
LABEL_94:
  v55 = *(CShape ***)(v3 + 240);
  if ( !v55 )
  {
    goto LABEL_112;
  }
  v56 = 0;
  *(_QWORD *)&v63 = 0LL;
  BYTE8(v63) = 0;
  ShapeData = CGeometry::GetShapeData(v55, (const struct D2D_SIZE_F *)(v3 + 140), (CShape **)&v63);
  v7 = ShapeData;
  if ( ShapeData < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ShapeData, 0x508u, 0LL);
    goto LABEL_104;
  }
  v58 = (void (__fastcall ***)(_QWORD, __int64))v63;
  if ( (_QWORD)v63 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)v63 + 16LL))(v63) )
    {
LABEL_104:
      v58 = (void (__fastcall ***)(_QWORD, __int64))v63;
      goto LABEL_105;
    }
    v58 = (void (__fastcall ***)(_QWORD, __int64))v63;
    if ( (_QWORD)v63 )
    {
      v56 = (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)v63 + 72LL))(v63) != 0;
      goto LABEL_104;
    }
  }
LABEL_105:
  if ( BYTE8(v63) && v58 )
  {
    (**v58)(v58, 1LL);
  }
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x200u, 0LL);
    goto LABEL_101;
  }
  if ( v56 )
  {
    v59 = COcclusionContext::PushClipInternal(
            (const void **)this,
            (const struct D2D_SIZE_F *)(v3 + 140),
            *(CShape ***)(v3 + 240),
            (const struct CMILMatrix *)v69);
    v7 = v59;
    if ( v59 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v59, 0x205u, 0LL);
      goto LABEL_101;
    }
    *((_BYTE *)v11 + 26) = 1;
LABEL_112:
    v60 = *(_QWORD *)(v3 + 248);
    LOBYTE(v72) = 1;
    v75 = 0;
    if ( !v60
      || ((*(void (__fastcall **)(__int64, float *, bool *))(*(_QWORD *)v60 + 304LL))(v60, &v72, &v75), LOBYTE(v72)) )
    {
      if ( (*(_DWORD *)(v3 + 96) & 0x4000000) == 0 )
      {
        goto LABEL_117;
      }
      v43 = *(_DWORD *)(v3 + 200) == 0;
      LOBYTE(v72) = 0;
      v75 = !v43;
    }
    CWatermarkStack<bool,64,2,2>::Push((__int64)this + 1320, &v75);
    *((_BYTE *)v11 + 27) = 1;
LABEL_117:
    CLightStack::PushLightsFromVisual((COcclusionContext *)((char *)this + 192), (const struct CVisual *)v3, v73);
    if ( v7 >= 0 )
    {
      if ( v61 )
      {
        *((_BYTE *)v11 + 28) = v24 >= v27;
        v34 = 1;
        goto LABEL_48;
      }
      goto LABEL_47;
    }
LABEL_101:
    v34 = 0;
    goto LABEL_48;
  }
LABEL_47:
  ++*((_DWORD *)this + 314);
  v34 = v62;
LABEL_48:
  *v74 = v34;
  return (unsigned int)v7;
}
