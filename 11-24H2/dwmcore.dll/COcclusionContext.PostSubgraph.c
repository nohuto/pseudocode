/*
 * XREFs of ?PostSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callers:
 *     ??$WalkSubtree@VCOcclusionContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCOcclusionContext@@W4WalkReason@@@Z
 * Callees:
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$Transform3DBoundsHelper@$00@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NXZ
 *     ?CollectOcclusion@COcclusionContext@@AEAAJPEAVCOcclusionInfo@@PEAVCVisual@@@Z
 *     ?erase@?$vector_facade@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@2@V?$basic_iterator@$$CBV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@2@@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetCoordinateSpaceVisualNoRef@CCompositionSpotLight@@UEBAPEAVCVisual@@XZ
 *     ?GetDropShadow@CSpriteVisual@@IEBAPEAVCDropShadow@@XZ
 *     ?GetLightsCount@CVisual@@QEBAIW4LightBehavior@@@Z
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?HasNonEmptyContent@CVisual@@UEBA_NXZ
 *     ?HasNonEmptyContent@CWindowNode@@UEBA_NXZ
 *     ?HasProjectedShadowReceivers@CVisual@@QEBA_NXZ
 *     ?IgnoreHardwareCursorContent@COverlayContext@@AEBA_NXZ
 *     ?IsCloseRealZero@@YA_NMM@Z
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?IsEmptyDrawing@CDropShadow@@UEBA_NXZ
 *     ?IsEmptyDrawing@CRenderData@@UEBA_NXZ
 *     ?IsMaskInvert@CCursorVisual@@QEBA_NXZ
 *     ?IsOfType@?$CEffectGeneratedT@VCEffect@@VCPropertyChangeResource@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CPropertyChangeResource@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsValidCoordinateSpace@CCompositionLight@@IEBA_NPEBVCVisualTree@@PEBVCVisual@@PEAV3@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Pop@CLightStack@@QEAAJXZ
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall COcclusionContext::PostSubgraph(COcclusionContext *this, const struct CVisualTree *a2, bool *a3)
{
  __int64 *v3; // r12
  __int64 v5; // rsi
  unsigned __int8 (__fastcall *v7)(const struct CVisualTree *); // rax
  __int64 *v8; // r13
  unsigned int *k; // r8
  __int64 v10; // rcx
  unsigned int *v11; // r14
  _QWORD *v12; // r9
  unsigned int **v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r15
  __int64 v16; // rax
  int v17; // r15d
  __int64 v18; // rdx
  void (__fastcall *v19)(CWindowOcclusionInfo *__hidden, int); // rax
  __int64 v20; // r11
  bool (__fastcall *v21)(CVisual *); // rax
  float *v22; // rcx
  char v23; // bl
  int v24; // eax
  __m128 v25; // xmm6
  float v26; // xmm10_4
  float v27; // xmm9_4
  float v28; // xmm8_4
  char v29; // al
  CCursorVisual ***v30; // rbx
  CCursorVisual ***v31; // r14
  const struct CMonitorTransform *(__fastcall *v32)(CLegacyRenderTarget *); // r8
  int v33; // eax
  unsigned int v34; // edx
  _BYTE *v35; // rcx
  unsigned int n; // eax
  __int64 v37; // rcx
  __int64 *v38; // rcx
  __int64 v39; // rcx
  bool (__fastcall *v40)(__int64, int); // rax
  _DWORD *v41; // rax
  __int64 v43; // rax
  _BYTE *v44; // rdx
  __int64 i; // rcx
  unsigned int *v46; // rcx
  __int64 ***v47; // rcx
  __int64 **j; // rax
  int v49; // eax
  CVisual *v50; // rbx
  struct CVisualTree *v51; // rdi
  __int64 **v52; // rax
  __int64 v53; // rdx
  __m128 *v54; // rax
  __m128 *v55; // rax
  unsigned int v56; // eax
  int v57; // eax
  void *v58; // rcx
  float right; // xmm3_4
  float left; // xmm4_4
  float bottom; // xmm1_4
  float top; // xmm2_4
  int v63; // eax
  float v64; // xmm5_4
  FLOAT v65; // xmm6_4
  FLOAT v66; // xmm0_4
  FLOAT v67; // xmm7_4
  float v68; // xmm4_4
  float v69; // xmm2_4
  float v70; // xmm3_4
  FLOAT v71; // xmm9_4
  CCursorVisual **v72; // r15
  CCursorVisual *v73; // rcx
  const struct CMonitorTransform *(__fastcall *v74)(CDDisplayRenderTarget *); // rax
  __int64 v75; // r13
  struct D2D_RECT_F *v76; // r13
  struct D2D_RECT_F v77; // xmm7
  bool v78; // cc
  float v79; // xmm14_4
  float v80; // xmm12_4
  float v81; // xmm1_4
  __m128 v82; // xmm7
  float v83; // xmm4_4
  float v84; // xmm13_4
  float v85; // xmm2_4
  __m128 v86; // xmm7
  float v87; // xmm15_4
  float v88; // xmm3_4
  __m128 v89; // xmm7
  bool (__fastcall *v90)(CWindowNode *__hidden); // rax
  bool v91; // r13
  CCursorVisual *v92; // rcx
  __int64 (*v93)(void); // rax
  __int64 v94; // r10
  float x; // xmm3_4
  float y; // xmm4_4
  float v97; // xmm5_4
  float v98; // xmm11_4
  float v99; // xmm1_4
  BOOL v100; // ecx
  BOOL v101; // eax
  char HasNonEmptyContent; // al
  bool (__fastcall *v103)(CRenderData *); // rdx
  unsigned __int8 (__fastcall *v104)(float *, _QWORD, int *, _QWORD *); // rax
  int v105; // eax
  __int64 (__fastcall *v106)(); // rax
  char v107; // al
  signed __int32 v108; // eax
  int v109; // eax
  int v110; // eax
  int v111; // eax
  int v112; // eax
  __int64 (__fastcall *v113)(); // rax
  __int64 *v114; // rbx
  _QWORD *v115; // r10
  _QWORD *v116; // r11
  char v117; // r15
  _LIST_ENTRY *v118; // rbx
  struct _LIST_ENTRY *v119; // r11
  __int64 v120; // rcx
  __int64 v121; // rax
  float *v122; // r10
  float v123; // xmm2_4
  float v124; // xmm3_4
  float v125; // xmm14_4
  float v126; // xmm1_4
  float v127; // xmm0_4
  _QWORD *v128; // rcx
  struct _LIST_ENTRY *v129; // rax
  struct _LIST_ENTRY *v130; // r10
  _LIST_ENTRY *ii; // rcx
  struct _LIST_ENTRY *TreeDataListHead; // rax
  struct _LIST_ENTRY *m; // rcx
  char IsEmptyDrawing; // al
  CDropShadow *DropShadow; // rax
  bool v136; // al
  __int64 v137; // rcx
  BOOL v138; // edx
  bool IsMaskInvert; // al
  __int64 *v140; // r8
  unsigned int v141; // r15d
  __int64 v142; // r10
  __int64 (__fastcall *v143)(CCompositionSpotLight *); // r11
  __int64 v144; // rax
  __int64 v145; // rax
  CCompositionSpotLight *v146; // r13
  __int64 (__fastcall *v147)(CCompositionSpotLight *); // rax
  struct CVisual *CoordinateSpaceVisualNoRef; // rax
  signed __int32 v149; // eax
  float v150; // xmm1_4
  float v151; // xmm0_4
  unsigned __int64 v152; // rax
  CVisual *v153; // rcx
  __int64 **TreeData; // rax
  bool v155; // zf
  int v156; // [rsp+38h] [rbp-D0h] BYREF
  int v157; // [rsp+3Ch] [rbp-CCh]
  unsigned __int32 v158; // [rsp+40h] [rbp-C8h]
  __int64 v159; // [rsp+48h] [rbp-C0h] BYREF
  __int64 *v160; // [rsp+50h] [rbp-B8h] BYREF
  bool *v161; // [rsp+58h] [rbp-B0h]
  __int64 *v162; // [rsp+60h] [rbp-A8h]
  unsigned int *v163; // [rsp+68h] [rbp-A0h]
  struct CVisualTree *v164; // [rsp+70h] [rbp-98h]
  __int64 v165; // [rsp+78h] [rbp-90h] BYREF
  __m128 v166; // [rsp+80h] [rbp-88h] BYREF
  struct D2D_RECT_F v167; // [rsp+90h] [rbp-78h] BYREF
  __int64 v168; // [rsp+A0h] [rbp-68h]
  __m128 v169; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v170; // [rsp+B8h] [rbp-50h]
  struct D2D_POINT_2F v171[4]; // [rsp+C0h] [rbp-48h] BYREF

  v3 = 0LL;
  v5 = *((_QWORD *)this + 8);
  v7 = *(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 184LL);
  v8 = 0LL;
  v161 = a3;
  v164 = a2;
  v158 = 0;
  v162 = 0LL;
  if ( v7(a2) )
  {
    v8 = (__int64 *)(v5 + 328);
LABEL_3:
    v162 = v8;
  }
  else
  {
    k = *(unsigned int **)(v5 + 232);
    if ( (*k & 0x80000000) != 0 )
    {
      v43 = k[1];
      v44 = k + 2;
      for ( i = 0LL; (unsigned int)i < (unsigned int)v43; ++v44 )
      {
        if ( *v44 == 1 )
        {
          break;
        }
        i = (unsigned int)(i + 1);
      }
      v46 = (unsigned int)i >= (unsigned int)v43
          ? 0LL
          : (unsigned int *)((char *)k + v43 + 8 * i - (((_BYTE)v43 + 15) & 7) + 15);
      v47 = *(__int64 ****)v46;
      if ( v47 )
      {
        for ( j = *v47; j != (__int64 **)v47; j = (__int64 **)*j )
        {
          if ( j[4] == (__int64 *)a2 )
          {
            v8 = (__int64 *)(j - 44);
            goto LABEL_3;
          }
        }
      }
    }
  }
  v10 = v8[22];
  v11 = 0LL;
  v12 = (_QWORD *)*((unsigned int *)this + 374);
  v13 = (unsigned int **)v10;
  v14 = v8[23];
  v163 = 0LL;
  while ( v13 != (unsigned int **)v14 )
  {
    k = *v13;
    if ( (*v13)[8] == (_DWORD)v12 )
    {
      v11 = *v13;
      v163 = *v13;
      break;
    }
    ++v13;
  }
  v15 = *(_QWORD *)(*(_QWORD *)(v8[31] + 24) + 928LL);
  if ( v8[27] != v15 )
  {
    v8[27] = v15;
    if ( (unsigned __int64)((v8[23] - v10) >> 3) > 1 )
    {
      while ( v10 != v8[23] )
      {
        if ( *(unsigned int **)v10 == v11
          || (v53 = *(_QWORD *)(*(_QWORD *)v10 + 16LL)) == 0
          || (unsigned __int64)(v15 - v53) < 0xA )
        {
          v10 += 8LL;
        }
        else
        {
          v160 = (__int64 *)v10;
          v10 = *detail::vector_facade<std::unique_ptr<COcclusionInfo>,detail::buffer_impl<std::unique_ptr<COcclusionInfo>,1,1,detail::liberal_expansion_policy>>::erase(
                   v8 + 22,
                   &v159,
                   &v160);
        }
      }
    }
  }
  v16 = *(_QWORD *)v11;
  v17 = *((_DWORD *)this + 418);
  v18 = *((unsigned int *)this + 417);
  v157 = v17;
  v19 = *(void (__fastcall **)(CWindowOcclusionInfo *__hidden, int))(v16 + 8);
  if ( v19 == CWindowOcclusionInfo::SetZ )
  {
    v11[10] = v18;
    v11[13] = v18;
    v11[12] = v18;
  }
  else
  {
    ((void (__fastcall *)(unsigned int *, __int64, unsigned int *, _QWORD *))v19)(v11, v18, k, v12);
  }
  v20 = *((_QWORD *)this + 189);
  if ( v20 )
  {
    v114 = (__int64 *)*((_QWORD *)this + 2);
    v115 = *(_QWORD **)(v20 + 2168);
    v116 = *(_QWORD **)(v20 + 2176);
    v160 = v114;
    while ( 1 )
    {
      if ( v115 == v116 )
      {
        v117 = 0;
        goto LABEL_204;
      }
      if ( v5 == *v115 )
      {
        k = (unsigned int *)v114[1];
        v128 = (_QWORD *)v115[1];
        v18 = *v114;
        v12 = (_QWORD *)((char *)k - *v114);
        if ( v12 == (_QWORD *)(v115[2] - (_QWORD)v128) )
        {
          break;
        }
      }
LABEL_200:
      v115 += 8;
    }
    v18 -= (__int64)v128;
    while ( 1 )
    {
      v12 = (_QWORD *)((char *)v128 + v18);
      if ( (unsigned int *)((char *)v128 + v18) == k )
      {
        break;
      }
      if ( *v12 != *v128 || *(_QWORD *)((char *)v128 + v18 + 8) != v128[1] )
      {
        goto LABEL_200;
      }
      v128 += 2;
    }
    v117 = 1;
LABEL_204:
    v118 = *(_LIST_ENTRY **)(v114[1] - 8);
    if ( ((unsigned __int8 (__fastcall *)(_LIST_ENTRY *, __int64, unsigned int *, _QWORD *))v118->Flink[11].Blink)(
           v118,
           v18,
           k,
           v12) )
    {
      v119 = (struct _LIST_ENTRY *)(v5 + 328);
LABEL_206:
      if ( v119 )
      {
        for ( k = (unsigned int *)v119[9].Flink; k != (unsigned int *)v119[9].Blink; k += 2 )
        {
          v12 = *(_QWORD **)(*(_QWORD *)k + 2040LL);
          v120 = *v160;
          v18 = *(_QWORD *)(*(_QWORD *)k + 2032LL);
          if ( (_QWORD *)((char *)v12 - v18) == (_QWORD *)(v160[1] - *v160) )
          {
            v18 -= v120;
            while ( (_QWORD *)(v18 + v120) != v12 )
            {
              if ( *(_QWORD *)(v18 + v120) != *(_QWORD *)v120 || *(_QWORD *)(v18 + v120 + 8) != *(_QWORD *)(v120 + 8) )
              {
                goto LABEL_349;
              }
              v120 += 16LL;
            }
            *(_QWORD *)(*(_QWORD *)k + 2192LL) = v119[15].Blink[1].Blink[58].Flink;
            v121 = *(_QWORD *)k;
            goto LABEL_216;
          }
LABEL_349:
          ;
        }
      }
    }
    else
    {
      TreeDataListHead = CVisual::GetTreeDataListHead((CVisual *)v5);
      if ( TreeDataListHead )
      {
        for ( m = TreeDataListHead->Flink; m != TreeDataListHead; m = m->Flink )
        {
          v119 = m - 22;
          if ( m[2].Flink == v118 )
          {
            goto LABEL_206;
          }
        }
      }
    }
    v121 = 0LL;
LABEL_216:
    if ( v121 == *((_QWORD *)this + 189) )
    {
      v17 = v157;
      goto LABEL_49;
    }
    if ( *((_BYTE *)this + 1528) )
    {
      v17 = v157;
    }
    else
    {
      v155 = v117 == 0;
      v17 = v157;
      if ( v155 )
      {
        goto LABEL_49;
      }
      *((_BYTE *)this + 1528) = 1;
    }
  }
  v21 = *(bool (__fastcall **)(CVisual *))(*(_QWORD *)v5 + 264LL);
  if ( v21 == CVisual::HasNonEmptyContent )
  {
    v22 = *(float **)(v5 + 256);
    if ( v22 )
    {
      v103 = *(bool (__fastcall **)(CRenderData *))(*(_QWORD *)v22 + 216LL);
      if ( v103 == CBrush::IsEmptyDrawing )
      {
        v104 = *(unsigned __int8 (__fastcall **)(float *, _QWORD, int *, _QWORD *))(*(_QWORD *)v22 + 312LL);
        LOBYTE(v156) = 0;
        if ( v104(v22, 0LL, &v156, v12) && !(_BYTE)v156 )
        {
          goto LABEL_164;
        }
      }
      else
      {
        if ( v103 == CColorBrush::IsEmptyDrawing )
        {
          IsEmptyDrawing = IsCloseRealZero(v22[29], 0.0000011920929);
        }
        else if ( v103 == CRenderData::IsEmptyDrawing )
        {
          IsEmptyDrawing = CRenderData::IsEmptyDrawing((CRenderData *)v22);
        }
        else
        {
          IsEmptyDrawing = (*(__int64 (__fastcall **)(float *, bool (__fastcall *)(CRenderData *), bool (__fastcall *)(CBrush *), _QWORD *))(*(_QWORD *)v22 + 216LL))(
                             v22,
                             v103,
                             CBrush::IsEmptyDrawing,
                             v12);
        }
        if ( !IsEmptyDrawing )
        {
          goto LABEL_164;
        }
      }
    }
    if ( !CVisual::HasProjectedShadowReceivers((CVisual *)v5) )
    {
      v23 = 0;
      goto LABEL_16;
    }
LABEL_164:
    v23 = 1;
    goto LABEL_16;
  }
  if ( (char *)v21 == (char *)CSpriteVisual::HasNonEmptyContent )
  {
    if ( !CVisual::HasNonEmptyContent((CVisual *)v5) )
    {
      if ( (**(_DWORD **)(v5 + 232) & 0x20000) == 0
        || (DropShadow = CSpriteVisual::GetDropShadow((CSpriteVisual *)v5), CDropShadow::IsEmptyDrawing(DropShadow)) )
      {
        v23 = 0;
        goto LABEL_16;
      }
    }
    goto LABEL_164;
  }
  if ( v21 == CWindowNode::HasNonEmptyContent )
  {
    HasNonEmptyContent = CWindowNode::HasNonEmptyContent((CWindowNode *)v5);
  }
  else
  {
    HasNonEmptyContent = ((__int64 (__fastcall *)(__int64, __int64, unsigned int *, _QWORD *))v21)(v5, v18, k, v12);
  }
  v23 = HasNonEmptyContent;
LABEL_16:
  if ( !*((_BYTE *)this + 1526)
    || ((v106 = *(__int64 (__fastcall **)())(*(_QWORD *)v5 + 272LL),
         v106 != CWindowNodeGeneratedT<CWindowNode,CVisual>::IsCursor)
      ? (v107 = ((__int64 (__fastcall *)(__int64))v106)(v5))
      : (v107 = *(_BYTE *)(v5 + 754)),
        !v107) )
  {
    if ( !v23 )
    {
      goto LABEL_18;
    }
    if ( v17 )
    {
      goto LABEL_182;
    }
  }
  v108 = COcclusionContext::CollectOcclusion(this, (struct COcclusionInfo *)v11, (CBrush **)v5);
  v158 = v108;
  if ( v108 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v108, 0x26Au, 0LL);
    goto LABEL_49;
  }
  v158 = v108;
  if ( v23 )
  {
LABEL_182:
    *((_BYTE *)this + 1527) = 1;
  }
LABEL_18:
  if ( !v17 || *((_DWORD *)this + 418) == 1 && (*(_DWORD *)(v5 + 96) & 0x100) != 0 )
  {
    v166 = 0LL;
    if ( *((_BYTE *)v11 + 24) )
    {
      v24 = *((_DWORD *)this + 424);
      if ( v24 )
      {
        v25 = *(__m128 *)(*((_QWORD *)this + 211) + 16LL * (unsigned int)(v24 - 1));
        v26 = _mm_shuffle_ps(v25, v25, 170).m128_f32[0];
        v166 = v25;
        if ( v26 > v25.m128_f32[0] )
        {
          v27 = _mm_shuffle_ps(v25, v25, 255).m128_f32[0];
          v28 = _mm_shuffle_ps(v25, v25, 85).m128_f32[0];
          if ( v27 > v28 )
          {
            v29 = 1;
            goto LABEL_26;
          }
LABEL_316:
          v29 = 0;
LABEL_26:
          if ( !v29 )
          {
            goto LABEL_30;
          }
          goto LABEL_27;
        }
      }
      else
      {
        v26 = v166.m128_f32[2];
        v25.m128_i32[0] = v166.m128_i32[0];
      }
      v28 = v166.m128_f32[1];
      v27 = v166.m128_f32[3];
      goto LABEL_316;
    }
    v54 = (__m128 *)*((_QWORD *)this + 1);
    if ( v5 == v54[4].m128_u64[1] )
    {
      v55 = v54 + 5;
    }
    else
    {
      v55 = (__m128 *)(v5 + 152);
    }
    v169 = *v55;
    v170 = v55[1].m128_u64[0];
    v56 = _mm_shuffle_ps((__m128)v170, (__m128)v170, 85).m128_f32[0] <= *(float *)&v170;
    if ( _mm_shuffle_ps(v169, v169, 170).m128_f32[0] <= v169.m128_f32[0] )
    {
      ++v56;
    }
    if ( _mm_shuffle_ps(v169, v169, 255).m128_f32[0] <= _mm_shuffle_ps(v169, v169, 85).m128_f32[0] )
    {
      ++v56;
    }
    if ( v56 <= 1 )
    {
      v57 = *((_DWORD *)this + 10);
      v168 = 0LL;
      v167 = 0LL;
      v58 = v57 ? (void *)(*((_QWORD *)this + 4) + 68LL * (unsigned int)(v57 - 1)) : &CMILMatrix::Identity;
      CMILMatrix::Transform3DBoundsHelper<1>((__int64)v58, v169.m128_f32, &v167.left);
      right = v167.right;
      left = v167.left;
      if ( v167.right > v167.left )
      {
        bottom = v167.bottom;
        top = v167.top;
        if ( v167.bottom > v167.top )
        {
          v63 = *((_DWORD *)this + 34);
          if ( v63 )
          {
            v167 = *(struct D2D_RECT_F *)(*((_QWORD *)this + 16) + 16LL * (unsigned int)(v63 - 1));
            v64 = v167.left;
            if ( left > v167.left )
            {
              v64 = left;
            }
            v65 = v167.top;
            v66 = v167.top;
            if ( top > v167.top )
            {
              v65 = top;
              v66 = top;
            }
            v67 = v167.right;
            v68 = v66;
            v69 = v167.right;
            if ( v167.right > right )
            {
              v67 = right;
              v69 = right;
            }
            v70 = v167.bottom;
            v71 = v167.bottom;
            if ( v167.bottom > bottom )
            {
              v70 = bottom;
              v68 = v66;
              v71 = bottom;
            }
            bottom = v71;
            if ( v69 <= v64 || v70 <= v68 )
            {
              v67 = 0.0;
              v65 = 0.0;
              v64 = 0.0;
              bottom = 0.0;
            }
            v166.m128_u64[0] = __PAIR64__(LODWORD(v65), LODWORD(v64));
            left = v64;
            top = v65;
            v166.m128_f32[2] = v67;
            right = v67;
          }
          else
          {
            v166.m128_u64[0] = *(_QWORD *)&v167.left;
            v166.m128_i32[2] = LODWORD(v167.right);
          }
          v166.m128_f32[3] = bottom;
          if ( right > left && bottom > top )
          {
            v27 = v166.m128_f32[3];
            v26 = v166.m128_f32[2];
            v28 = v166.m128_f32[1];
            v25.m128_i32[0] = v166.m128_i32[0];
LABEL_27:
            v30 = (CCursorVisual ***)*((_QWORD *)this + 220);
            v31 = (CCursorVisual ***)*((_QWORD *)this + 221);
            while ( 1 )
            {
              v18 = (__int64)CDDisplayRenderTarget::GetMonitorTransform;
              v32 = CLegacyRenderTarget::GetMonitorTransform;
              if ( v30 == v31 )
              {
                v11 = v163;
                v8 = v162;
                v17 = v157;
                break;
              }
              v72 = *v30;
              LODWORD(v160) = *((_DWORD *)this + 420);
              v73 = *v72;
              v74 = *(const struct CMonitorTransform *(__fastcall **)(CDDisplayRenderTarget *))(*(_QWORD *)*v72 + 256LL);
              if ( v74 == CLegacyRenderTarget::GetMonitorTransform )
              {
                v75 = (__int64)v73 + 30328;
              }
              else if ( v74 == CDDisplayRenderTarget::GetMonitorTransform )
              {
                v75 = (__int64)v73 + 30336;
              }
              else
              {
                v75 = ((__int64 (__fastcall *)(CCursorVisual *, const struct CMonitorTransform *(__fastcall *)(CDDisplayRenderTarget *), const struct CMonitorTransform *(__fastcall *)(CLegacyRenderTarget *)))v74)(
                        v73,
                        CDDisplayRenderTarget::GetMonitorTransform,
                        CLegacyRenderTarget::GetMonitorTransform);
              }
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled(
                     (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl,
                     v18,
                     (__int64)v32)
                && *(_BYTE *)(v75 + 294) )
              {
                v76 = (struct D2D_RECT_F *)(v75 + 24);
              }
              else
              {
                v76 = (struct D2D_RECT_F *)(v75 + 8);
              }
              v77 = *v76;
              v78 = v25.m128_f32[0] <= COERCE_FLOAT(*v76);
              LODWORD(v159) = *(struct D2D_RECT_F *)&v76->left;
              v79 = v77.left;
              v167 = v77;
              if ( !v78 )
              {
                v77.left = v25.m128_f32[0];
                LODWORD(v159) = v25.m128_i32[0];
                v167 = v77;
                v79 = v25.m128_f32[0];
              }
              v80 = _mm_shuffle_ps((__m128)v77, (__m128)v77, 85).m128_f32[0];
              v81 = v80;
              if ( v28 > v80 )
              {
                v80 = v28;
                v81 = v28;
                v82 = _mm_shuffle_ps((__m128)v167, (__m128)v167, 225);
                v82.m128_f32[0] = v28;
                v77 = (struct D2D_RECT_F)_mm_shuffle_ps(v82, v82, 225);
                v167 = v77;
              }
              v83 = v81;
              v84 = _mm_shuffle_ps((__m128)v77, (__m128)v77, 170).m128_f32[0];
              v85 = v84;
              if ( v84 > v26 )
              {
                v84 = v26;
                v85 = v26;
                v86 = _mm_shuffle_ps((__m128)v167, (__m128)v167, 210);
                v86.m128_f32[0] = v26;
                v77 = (struct D2D_RECT_F)_mm_shuffle_ps(v86, v86, 201);
                v167 = v77;
              }
              v87 = _mm_shuffle_ps((__m128)v77, (__m128)v77, 255).m128_f32[0];
              v88 = v87;
              if ( v87 > v27 )
              {
                v87 = v27;
                v88 = v27;
                v89 = _mm_shuffle_ps((__m128)v167, (__m128)v167, 147);
                v83 = v81;
                v89.m128_f32[0] = v27;
                v77 = (struct D2D_RECT_F)_mm_shuffle_ps(v89, v89, 57);
                v167 = v77;
              }
              if ( v85 <= v79 || v88 <= v83 )
              {
                goto LABEL_157;
              }
              if ( (CCursorVisual *)v5 == v72[2403] )
              {
                if ( !COverlayContext::IgnoreHardwareCursorContent((COverlayContext *)v72) )
                {
                  IsMaskInvert = CCursorVisual::IsMaskInvert(v72[2403]);
LABEL_278:
                  v91 = IsMaskInvert;
                  goto LABEL_133;
                }
LABEL_157:
                ++v30;
              }
              else
              {
                v90 = *(bool (__fastcall **)(CWindowNode *__hidden))(*(_QWORD *)v5 + 280LL);
                if ( v90 != CWindowNode::IsLegacyInvertedCursor )
                {
                  IsMaskInvert = v90((CWindowNode *)v5);
                  goto LABEL_278;
                }
                v91 = *(_BYTE *)(v5 + 754)
                   && CWindowNode::HasNonEmptyContent((CWindowNode *)v5)
                   && (*(_DWORD *)(v5 + 96) & 0x8000000) != 0
                   && *(_DWORD *)(v5 + 204) == 2;
LABEL_133:
                v92 = *v72;
                v93 = *(__int64 (**)(void))(*(_QWORD *)*v72 + 256LL);
                if ( (char *)v93 == (char *)CLegacyRenderTarget::GetMonitorTransform )
                {
                  v94 = (__int64)v92 + 30328;
                }
                else if ( (char *)v93 == (char *)CDDisplayRenderTarget::GetMonitorTransform )
                {
                  v94 = (__int64)v92 + 30336;
                }
                else
                {
                  v94 = v93();
                }
                if ( (char)(4 * *(_BYTE *)(v94 + 148)) >> 6 != 1 )
                {
                  if ( (char)(4 * *(_BYTE *)(v94 + 148)) >> 6 < 0 )
                  {
                    goto LABEL_137;
                  }
                  if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(v94 + 84)
                    && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v94 + 84) - 1.0) & _xmm) < 0.000081380211
                    && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v94 + 104) - 1.0) & _xmm) < 0.000081380211 )
                  {
                    *(_BYTE *)(v94 + 148) |= 0x30u;
LABEL_137:
                    x = v79 + *(float *)(v94 + 132);
                    y = v80 + *(float *)(v94 + 136);
                    v97 = v84 + *(float *)(v94 + 132);
                    v98 = v87 + *(float *)(v94 + 136);
                    v166.m128_f32[0] = x;
                    *(unsigned __int64 *)((char *)v166.m128_u64 + 4) = __PAIR64__(LODWORD(v97), LODWORD(y));
                    v166.m128_f32[3] = v98;
                    goto LABEL_138;
                  }
                  *(_BYTE *)(v94 + 148) = *(_BYTE *)(v94 + 148) & 0xCF | 0x10;
                }
                if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(v94 + 84) )
                {
                  v123 = v122[21];
                  v124 = v79;
                  v125 = v122[26];
                  v98 = (float)(v87 * v125) + v122[34];
                  y = (float)(v80 * v125) + v122[34];
                  v166.m128_f32[2] = (float)(v84 * v123) + v122[33];
                  v97 = v166.m128_f32[2];
                  v126 = v166.m128_f32[2];
                  x = (float)(v124 * v123) + v122[33];
                  v166.m128_f32[3] = v98;
                  v127 = v98;
                  v166.m128_u64[0] = __PAIR64__(LODWORD(y), LODWORD(x));
                  if ( v123 <= 0.0 || v125 <= 0.0 )
                  {
                    if ( x > v166.m128_f32[2] )
                    {
                      v166.m128_f32[2] = x;
                      v97 = x;
                      x = v126;
                      v166.m128_f32[0] = v126;
                    }
                    v79 = *(float *)&v159;
                    if ( y > v98 )
                    {
                      v166.m128_f32[3] = y;
                      v98 = y;
                      y = v127;
                      v166.m128_f32[1] = v127;
                    }
                  }
                  else
                  {
                    v79 = *(float *)&v159;
                  }
                }
                else
                {
                  CMILMatrix::Transform2DRectToPerspective((CMILMatrix *)(v122 + 21), &v167, v171);
                  x = v171[0].x;
                  v152 = 1LL;
                  y = v171[0].y;
                  v97 = v171[0].x;
                  *(struct D2D_POINT_2F *)v166.m128_f32 = v171[0];
                  v98 = v171[0].y;
                  *(struct D2D_POINT_2F *)&v166.m128_u16[4] = v171[0];
                  do
                  {
                    v150 = v171[v152].x;
                    v151 = v171[v152].y;
                    x = fminf(x, v150);
                    ++v152;
                    y = fminf(y, v151);
                    v97 = fmaxf(v97, v150);
                    v98 = fmaxf(v98, v151);
                  }
                  while ( v152 < 4 );
                  v166.m128_u64[0] = __PAIR64__(LODWORD(y), LODWORD(x));
                  v166.m128_u64[1] = __PAIR64__(LODWORD(v98), LODWORD(v97));
                }
LABEL_138:
                v99 = *((float *)v72 + 4836);
                v100 = *((float *)v72 + 4838) <= v99 || *((float *)v72 + 4839) <= *((float *)v72 + 4837);
                v101 = v97 <= x || v98 <= y;
                if ( v100 )
                {
                  if ( v101 )
                  {
                    v72[2419] = 0LL;
                    v72[2418] = 0LL;
                  }
                  else
                  {
                    *((__m128 *)v72 + 1209) = v166;
                  }
                }
                else if ( !v101 )
                {
                  if ( v99 > x )
                  {
                    *((float *)v72 + 4836) = x;
                  }
                  if ( *((float *)v72 + 4837) > y )
                  {
                    *((float *)v72 + 4837) = y;
                  }
                  if ( v97 > *((float *)v72 + 4838) )
                  {
                    *((float *)v72 + 4838) = v97;
                  }
                  if ( v98 > *((float *)v72 + 4839) )
                  {
                    *((float *)v72 + 4839) = v98;
                  }
                }
                if ( v91 )
                {
                  v136 = IsEmpty((const struct D2D_RECT_F *)v72 + 1210);
                  v138 = v84 <= v79 || v87 <= v80;
                  if ( v136 )
                  {
                    if ( v138 )
                    {
                      *(_QWORD *)(v137 + 8) = 0LL;
                      *(_QWORD *)v137 = 0LL;
                    }
                    else
                    {
                      *(struct D2D_RECT_F *)v137 = v77;
                    }
                  }
                  else if ( !v138 )
                  {
                    if ( *(float *)v137 > v79 )
                    {
                      *(float *)v137 = v79;
                    }
                    if ( *(float *)(v137 + 4) > v80 )
                    {
                      *(float *)(v137 + 4) = v80;
                    }
                    if ( v84 > *(float *)(v137 + 8) )
                    {
                      *(float *)(v137 + 8) = v84;
                    }
                    if ( v87 > *(float *)(v137 + 12) )
                    {
                      *(float *)(v137 + 12) = v87;
                    }
                  }
                }
                if ( !(_DWORD)v160 )
                {
                  *((_BYTE *)v72 + 19377) = 1;
                  goto LABEL_157;
                }
                *((_BYTE *)v72 + 19376) = 1;
                ++v30;
              }
            }
          }
        }
      }
    }
LABEL_30:
    if ( !v17 )
    {
      if ( !(unsigned int)((__int64)(*(_QWORD *)(v5 + 280) - *(_QWORD *)(v5 + 272)) >> 4)
        && !(unsigned int)((__int64)(*(_QWORD *)(v5 + 304) - *(_QWORD *)(v5 + 296)) >> 4) )
      {
        goto LABEL_67;
      }
      v165 = 0x100000000LL;
      v140 = &v165;
LABEL_285:
      v163 = (unsigned int *)v140;
      if ( v140 == (__int64 *)&v166 )
      {
LABEL_302:
        v17 = v157;
        v8 = v162;
LABEL_67:
        if ( *((_BYTE *)v11 + 27) )
        {
          v49 = *((_DWORD *)this + 436);
          if ( v49 )
          {
            *((_DWORD *)this + 436) = v49 - 1;
          }
        }
        goto LABEL_31;
      }
      LODWORD(v18) = *(_DWORD *)v140;
      v141 = 0;
      LODWORD(v159) = *(_DWORD *)v140;
      while ( 1 )
      {
        if ( v141 >= (unsigned int)CVisual::GetLightsCount((_QWORD *)v5, v18) )
        {
          v140 = (__int64 *)(v163 + 1);
          goto LABEL_285;
        }
        v144 = (_DWORD)v18
             ? *(_QWORD *)(v5 + 304) - *(_QWORD *)(v5 + 296)
             : *(_QWORD *)(v5 + 280) - *(_QWORD *)(v5 + 272);
        if ( v141 >= (unsigned int)(v144 >> 4) )
        {
          v146 = 0LL;
        }
        else
        {
          v145 = (_DWORD)v18 ? *(_QWORD *)(v5 + 296) : *(_QWORD *)(v5 + 272);
          v146 = *(CCompositionSpotLight **)(v145 + 16LL * v141);
        }
        if ( *((_BYTE *)v146 + 170) )
        {
          break;
        }
LABEL_305:
        ++v141;
      }
      if ( *(_QWORD *)(*(_QWORD *)v146 + 240LL) == v142 )
      {
        v147 = *(__int64 (__fastcall **)(CCompositionSpotLight *))(*(_QWORD *)v146 + 200LL);
        if ( v147 == v143 )
        {
          CoordinateSpaceVisualNoRef = CCompositionSpotLight::GetCoordinateSpaceVisualNoRef(v146);
        }
        else
        {
          CoordinateSpaceVisualNoRef = (struct CVisual *)v147(v146);
        }
        if ( CoordinateSpaceVisualNoRef
          && CCompositionLight::IsValidCoordinateSpace(
               v146,
               (struct CVisual **)v164,
               (const struct CVisual *)v5,
               CoordinateSpaceVisualNoRef) )
        {
LABEL_300:
          v149 = CLightStack::Pop((COcclusionContext *)((char *)this + 200));
          if ( v149 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v149, 0x69u, 0LL);
            goto LABEL_302;
          }
        }
      }
      else if ( (*(unsigned __int8 (__fastcall **)(CCompositionSpotLight *, struct CVisualTree *, __int64))(*(_QWORD *)v146 + 240LL))(
                  v146,
                  v164,
                  v5) )
      {
        goto LABEL_300;
      }
      LODWORD(v18) = v159;
      goto LABEL_305;
    }
  }
LABEL_31:
  if ( *((_BYTE *)v11 + 26) )
  {
    v109 = *((_DWORD *)this + 430);
    if ( v109 )
    {
      *((_DWORD *)this + 430) = v109 - 1;
    }
    v110 = *((_DWORD *)this + 34);
    if ( v110 )
    {
      *((_DWORD *)this + 34) = v110 - 1;
    }
    v111 = *((_DWORD *)this + 46);
    if ( v111 )
    {
      *((_DWORD *)this + 46) = v111 - 1;
    }
    v112 = *((_DWORD *)this + 40);
    if ( v112 )
    {
      *((_DWORD *)this + 40) = v112 - 1;
    }
  }
  if ( *((_BYTE *)v11 + 25) )
  {
    v105 = *((_DWORD *)this + 10);
    if ( v105 )
    {
      *((_DWORD *)this + 10) = v105 - 1;
    }
  }
  if ( *((_BYTE *)v11 + 24) )
  {
    v33 = *((_DWORD *)this + 424);
    if ( v33 )
    {
      *((_DWORD *)this + 424) = v33 - 1;
    }
  }
  if ( (*(_BYTE *)(v5 + 106) & 4) != 0 )
  {
    --*((_DWORD *)this + 420);
  }
  k = *(unsigned int **)(v5 + 232);
  if ( (*k & 0x4000000) != 0 )
  {
    goto LABEL_176;
  }
  v18 = *(unsigned int *)(*(_QWORD *)(v5 + 224) + 4LL);
  if ( (v18 & 0x2000000) != 0 || (v18 & 0x4000000) != 0 )
  {
    goto LABEL_176;
  }
  if ( (*k & 0x800000) == 0 )
  {
    goto LABEL_47;
  }
  v34 = k[1];
  v35 = k + 2;
  for ( n = 0; n < v34; ++v35 )
  {
    if ( *v35 == 9 )
    {
      break;
    }
    ++n;
  }
  v37 = k[1];
  v38 = n >= (unsigned int)v37 ? 0LL : (__int64 *)((char *)k + 8LL * n - (((_BYTE)v37 + 15) & 7) + v37 + 15);
  v39 = *v38;
  if ( !v39 )
  {
    goto LABEL_47;
  }
  v113 = *(__int64 (__fastcall **)())(*(_QWORD *)v39 + 64LL);
  if ( v113 == CEffectGroupGeneratedT<CEffectGroup,CEffect>::IsOfType )
  {
    if ( !CEffectGeneratedT<CEffect,CPropertyChangeResource>::IsOfType(v39, 59) )
    {
      goto LABEL_47;
    }
LABEL_176:
    --*((_DWORD *)this + 419);
    goto LABEL_49;
  }
  if ( ((unsigned __int8 (__fastcall *)(__int64, __int64))v113)(v39, 59LL) )
  {
    goto LABEL_176;
  }
LABEL_47:
  v40 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v5 + 64LL);
  if ( v40 == CVisual::IsOfType )
  {
    if ( !CPropertyChangeResource::IsOfType(v5, 91) )
    {
      goto LABEL_49;
    }
  }
  else if ( v40 == CSpriteVisual::IsOfType )
  {
    if ( !CVisual::IsOfType(v5, 91) )
    {
      goto LABEL_49;
    }
  }
  else if ( !v40(v5, 91) )
  {
    goto LABEL_49;
  }
  if ( *(_QWORD *)(v5 + 688) || *(_QWORD *)(v5 + 680) )
  {
    goto LABEL_176;
  }
LABEL_49:
  if ( v17 )
  {
    --*((_DWORD *)this + 418);
  }
  v41 = (_DWORD *)*((_QWORD *)this + 54);
  *((_DWORD *)this + 417) += 2;
  if ( *v41 )
  {
    goto LABEL_52;
  }
  if ( g_pComposition )
  {
    v3 = (__int64 *)*((_QWORD *)g_pComposition + 116);
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                          v18,
                          (__int64)k) )
  {
    if ( (__int64 *)v8[26] == v3 )
    {
      goto LABEL_337;
    }
    v153 = (CVisual *)*((_QWORD *)this + 9);
    if ( !v153 )
    {
      goto LABEL_82;
    }
    if ( *((_BYTE *)this + 1526) && (*((_DWORD *)v153 + 24) & 0x8000) != 0 )
    {
LABEL_337:
      *v161 = 1;
      return v158;
    }
    TreeData = CVisual::FindTreeData(v153, v164);
    if ( TreeData )
    {
      if ( TreeData[26] != v3 )
      {
        *v161 = 0;
        return v158;
      }
      goto LABEL_337;
    }
LABEL_82:
    *v161 = 0;
    return v158;
  }
  if ( (__int64 *)v8[26] != v3 )
  {
    v50 = (CVisual *)*((_QWORD *)this + 9);
    if ( v50 )
    {
      v51 = v164;
      if ( (*(unsigned __int8 (__fastcall **)(struct CVisualTree *))(*(_QWORD *)v164 + 184LL))(v164) )
      {
        v52 = (__int64 **)((char *)v50 + 328);
LABEL_81:
        if ( v52 && v52[26] == v3 )
        {
          goto LABEL_337;
        }
      }
      else
      {
        v129 = CVisual::GetTreeDataListHead(v50);
        v130 = v129;
        if ( v129 )
        {
          for ( ii = v129->Flink; ii != v130; ii = ii->Flink )
          {
            v52 = (__int64 **)&ii[-22];
            if ( (struct CVisualTree *)ii[2].Flink == v51 )
            {
              goto LABEL_81;
            }
          }
        }
      }
    }
    goto LABEL_82;
  }
LABEL_52:
  *v161 = 1;
  return v158;
}
