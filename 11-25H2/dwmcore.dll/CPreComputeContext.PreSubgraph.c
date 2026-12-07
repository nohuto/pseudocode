/*
 * XREFs of ?PreSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callers:
 *     ??$WalkSubtree@VCPreComputeContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCPreComputeContext@@W4WalkReason@@@Z
 * Callees:
 *     ??$emplace_back@PEAVCVisualTree@@@?$vector_facade@VSubTreeContext@CPreComputeContext@@V?$buffer_impl@VSubTreeContext@CPreComputeContext@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXPEAVCVisualTree@@@Z
 *     ??$IsTranslate@$00@CMILMatrix@@AEBA_NXZ
 *     ??$Transform3DBoundsHelper@$00@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??1?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_IsInTree@CVisualTree@@IEBA_NPEBVCVisual@@W4IsInTreeFlags@1@@Z
 *     ?AddLocalBoundsToSubTreesDirtyRegion@CPreComputeContext@@AEAAJPEAVCVisual@@@Z
 *     ?AddVisualToBVIPreRenderList@CPreComputeContext@@AEAAXPEAVCVisual@@@Z
 *     ?BeginPreCompute@CVisualTree@@QEAAXXZ
 *     ?CalculateWorldRenderingScale@CVisual@@IEAAMXZ
 *     ?CalcWorldTransformFromResolvedParent@CVisual@@AEBAXPEBVCVisualTree@@PEAVCTreeData@@@Z
 *     ?EnsureTreeData@CVisual@@QEAAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetActiveLightCount@CLightStack@@QEBAIPEAVCVisual@@PEBVCVisualTree@@_N@Z
 *     ?GetInputHandle@CVisual@@QEBAPEAXXZ
 *     ?GetUnoptimizedBounds@CTreeDirty@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?GetVisualTreeNoRef@CVisual@@QEBAPEAVCVisualTree@@XZ
 *     ?Has3DContent@CVisual@@IEBA_NXZ
 *     ?HasInputSink@CVisual@@QEBA_NXZ
 *     ?HasProjectedShadowReceivers@CVisual@@QEBA_NXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?IssueContextUpdateNotification@CVisual@@IEAAXMAEBUD2D_VECTOR_2F@@@Z
 *     ?LogTreeWalkEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@PEBVCVisualTree@@AEBVCVisualTreePath@@0@Z
 *     ?OnOuterTransformChanged@CVisual@@AEAAXXZ
 *     ?PreComputePreSubgraph@CBspPreComputeHelper@@QEAAJPEBVCVisualTree@@PEAVCVisual@@PEBV3@@Z
 *     ?ProcessVisualsWorldTransformAndClip@CPreComputeContext@@AEAAJPEAVCVisual@@0PEAVSubTreeContext@1@PEAVCMILMatrix@@@Z
 *     ?push_back@?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX$$QEAUVisualTreePathUnit@CVisualTreePath@@@Z
 *     ?PushLightsFromVisual@CLightStack@@QEAAJPEBVCVisual@@PEBVCVisualTree@@@Z
 *     ?RegisterGraphWalkRoot@CThreadContext@@SAJPEBX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetScale@CMILMatrix@@QEAAXMMMMMM@Z
 *     ?UpdateLayoutSize@CVisual@@IEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 *     sqrtf_0
 */

__int64 __fastcall CPreComputeContext::PreSubgraph(CPreComputeContext *this, const struct CVisualTree *a2, bool *a3)
{
  double v3; // xmm2_8
  float v4; // xmm6_4
  char *v5; // r12
  __int64 v7; // rsi
  __int64 *v8; // r15
  struct CVisual **v10; // r13
  __int64 **TreeData; // rbx
  char v12; // al
  struct CTreeData *v13; // rcx
  struct CVisualTree *VisualTreeNoRef; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // r10
  __int64 *v21; // r9
  char v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int128 v25; // xmm0
  CVisualTree *v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rdi
  __int64 i; // rbx
  __int64 **v30; // rax
  char v31; // al
  unsigned int v32; // eax
  unsigned int v33; // ecx
  int v34; // r13d
  unsigned __int64 v35; // rbx
  unsigned __int64 v36; // r15
  void *v37; // rax
  void *v38; // r12
  unsigned int v39; // r15d
  __int64 v40; // rdx
  unsigned int v41; // eax
  int v42; // r8d
  _DWORD *v43; // rax
  __int64 v44; // rdx
  _DWORD *v45; // rax
  _BYTE *v46; // rax
  int v47; // eax
  unsigned int v48; // ebx
  char v50; // al
  unsigned int v51; // r15d
  __int64 v52; // rcx
  unsigned int v53; // eax
  unsigned int v54; // ecx
  unsigned __int64 v55; // rbx
  unsigned __int64 v56; // r13
  void *v57; // rax
  void *v58; // r12
  unsigned int v59; // ebx
  char *v60; // rax
  unsigned int v61; // ecx
  unsigned int v62; // edx
  unsigned __int64 v63; // rbx
  unsigned __int64 v64; // r13
  void *v65; // rax
  void *v66; // r12
  unsigned int v67; // eax
  unsigned int v68; // ecx
  _BYTE *v69; // r12
  CPreComputeContext *v70; // rcx
  char v71; // al
  int v72; // eax
  unsigned int v73; // ebx
  struct CTreeData *v74; // r13
  int v75; // eax
  unsigned int v76; // eax
  struct CPreComputeContext::SubTreeContext *v77; // rbx
  struct CPreComputeContext::SubTreeContext *v78; // r13
  struct CVisual *v79; // r8
  int v80; // eax
  unsigned int v81; // r12d
  char v82; // al
  __int64 v83; // rbx
  __int64 v84; // r12
  int v85; // eax
  __int128 *v86; // rdx
  int v87; // eax
  void *v88; // r9
  int v89; // eax
  const struct CVisualTree *v90; // rbx
  __int64 v91; // rax
  __int64 v92; // r8
  void *InputHandle; // rax
  unsigned int v94; // ecx
  void *v95; // r13
  unsigned int v96; // edx
  unsigned __int64 v97; // rbx
  unsigned __int64 v98; // r12
  void *v99; // rax
  void *v100; // rdi
  unsigned int v101; // ebx
  __int64 v102; // rdx
  unsigned int v103; // eax
  unsigned int v104; // ecx
  char v105; // al
  char v106; // al
  __int64 v107; // rbx
  float v108; // xmm0_4
  float v109; // edx
  float *v110; // rcx
  float v111; // xmm6_4
  unsigned int v112; // ecx
  unsigned int v113; // eax
  unsigned __int64 v114; // rbx
  unsigned __int64 v115; // r12
  void *v116; // rax
  void *v117; // rdi
  unsigned int v118; // eax
  unsigned int v119; // ecx
  __int64 v120; // rcx
  float v121; // edx
  int *v122; // rcx
  float v123; // xmm3_4
  float v124; // xmm7_4
  float v125; // xmm6_4
  float v126; // xmm1_4
  float v127; // xmm0_4
  __int64 v128; // rdx
  unsigned int v129; // eax
  unsigned int v130; // ecx
  float v131; // xmm7_4
  float v132; // xmm6_4
  unsigned __int64 v133; // rbx
  unsigned __int64 v134; // r12
  void *v135; // rax
  void *v136; // rdi
  __int64 v137; // rcx
  __int64 v138; // rax
  unsigned int v139; // eax
  unsigned int v140; // ecx
  int v141; // eax
  const struct D2D_VECTOR_2F *v142; // r8
  int v143; // eax
  float *v144; // rcx
  __int64 v145; // rdx
  _DWORD *v146; // r8
  int v147; // r13d
  unsigned int v148; // edx
  _BYTE *v149; // rcx
  unsigned int j; // eax
  __int64 v151; // rcx
  __int64 *v152; // rbx
  __int64 v153; // rbx
  __int64 v154; // xmm1_8
  CEffectIntermediateProducer *v155; // rcx
  char *v156; // rdx
  int v157; // eax
  _OWORD *v158; // rcx
  int v159; // eax
  __int128 v160; // xmm1
  __int128 v161; // xmm0
  __int128 v162; // xmm1
  bool v163; // zf
  __int64 v164; // rcx
  unsigned int v165; // eax
  unsigned int v166; // ecx
  unsigned __int64 v167; // rbx
  unsigned __int64 v168; // rdi
  void *v169; // rax
  void *v170; // r12
  unsigned int v171; // ebx
  __int64 v172; // rdx
  __int64 UnoptimizedBounds; // rax
  unsigned int v174; // ecx
  __int128 *v175; // r13
  unsigned int v176; // edx
  unsigned __int64 v177; // rbx
  unsigned __int64 v178; // rdi
  void *v179; // rax
  void *v180; // r12
  unsigned int v181; // ebx
  __int64 v182; // rdx
  __int128 v183; // xmm0
  unsigned int v184; // eax
  unsigned int v185; // ecx
  CBspPreComputeHelper *v186; // rbx
  CBspPreComputeHelper *v187; // r12
  __int64 v188; // rdx
  const struct CVisual *v189; // r9
  int v190; // eax
  unsigned int v191; // edi
  __m128d v192; // xmm6
  unsigned int v193; // eax
  __int64 v194; // rcx
  unsigned __int64 v195; // rbx
  unsigned int v196; // r12d
  void *v197; // rax
  void *v198; // rdi
  unsigned int v199; // ebx
  __int64 v200; // rdx
  __int64 v201; // rcx
  __int64 v202; // rax
  unsigned int v203; // eax
  unsigned int v204; // ecx
  _QWORD *v205; // rdi
  __int64 v206; // rcx
  __int64 v207; // rax
  int v208; // eax
  unsigned int v209; // ebx
  bool HasProjectedShadowReceivers; // al
  int v211; // xmm1_4
  int v212; // xmm2_4
  int v213; // xmm3_4
  int v214; // xmm4_4
  float v215; // xmm5_4
  float v216; // xmm6_4
  BOOL v217; // eax
  __int64 v218; // rcx
  __int64 v219; // rbx
  __int64 v220; // r14
  int v221; // eax
  __m128 v222; // xmm6
  __int64 **v223; // rdi
  __m128 *v224; // rax
  float v225; // xmm0_4
  float v226; // xmm1_4
  float v227; // xmm2_4
  __m128 v228; // xmm6
  __m128 v229; // xmm6
  __m128 v230; // xmm6
  HANDLE ProcessHeap; // rax
  __int64 *v232; // rax
  __int64 *v233; // rcx
  void **v234; // rbx
  DwmDbg::Backdrops *v235; // rax
  char v236; // [rsp+40h] [rbp-C0h]
  char *v238; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v239; // [rsp+58h] [rbp-A8h] BYREF
  char *v240; // [rsp+68h] [rbp-98h] BYREF
  struct CTreeData *v241; // [rsp+70h] [rbp-90h] BYREF
  int v242; // [rsp+78h] [rbp-88h]
  __int128 v243; // [rsp+80h] [rbp-80h] BYREF
  __int64 v244; // [rsp+90h] [rbp-70h] BYREF
  int v245; // [rsp+98h] [rbp-68h]
  _BYTE v246[24]; // [rsp+A0h] [rbp-60h] BYREF
  int v247[2]; // [rsp+C0h] [rbp-40h] BYREF
  char *v248; // [rsp+C8h] [rbp-38h]
  char *v249; // [rsp+D0h] [rbp-30h]
  char v250; // [rsp+D8h] [rbp-28h] BYREF
  float v251; // [rsp+E0h] [rbp-20h]
  float v252; // [rsp+E4h] [rbp-1Ch]
  char v253; // [rsp+F8h] [rbp-8h] BYREF
  int v254; // [rsp+100h] [rbp+0h]
  __int128 v255; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v5 = (char *)*((_QWORD *)this + 195);
  v7 = *((_QWORD *)this + 194);
  v8 = 0LL;
  *(_QWORD *)&v239 = a3;
  v10 = (struct CVisual **)a2;
  v254 = 0;
  v238 = v5;
  TreeData = CVisual::FindTreeData((CVisual *)v7, a2);
  *a3 = 0;
  v236 = 0;
  v12 = (*((__int64 (__fastcall **)(struct CVisual **))*v10 + 23))(v10);
  v13 = 0LL;
  if ( v12 )
  {
    v13 = (struct CTreeData *)TreeData;
  }
  v241 = v13;
  VisualTreeNoRef = CVisual::GetVisualTreeNoRef((CVisual *)v7);
  if ( !VisualTreeNoRef || (v15 = *((_QWORD *)VisualTreeNoRef + 9)) == 0 || !*(_BYTE *)(v15 + 96) )
  {
LABEL_15:
    v27 = *(_QWORD *)this;
    v28 = *((_QWORD *)this + 1);
    v240 = *(char **)this;
    if ( g_pComposition )
    {
      v8 = (__int64 *)*((_QWORD *)g_pComposition + 116);
    }
    for ( i = v27; i != v28; i += 352LL )
    {
      v30 = CVisual::EnsureTreeData((CVisual *)v7, *(const struct CVisualTree **)(i + 328));
      if ( !*(_DWORD *)(i + 340) && !*(_BYTE *)(*(_QWORD *)(i + 320) + 2324LL) )
      {
        v30[26] = v8;
      }
    }
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 64LL))(v7, 91LL) )
    {
      v31 = *(_BYTE *)(v7 + 96);
      if ( v31 < 0 )
      {
        *(_BYTE *)(v7 + 96) = v31 | 4;
      }
    }
    if ( (*(_DWORD *)(v7 + 96) & 0x40000000) == 0 )
    {
LABEL_39:
      v42 = *((_DWORD *)this + 272);
      v43 = 0LL;
      v44 = (unsigned int)(v42 - 1);
      if ( v42 )
      {
        v43 = (_DWORD *)(*((_QWORD *)this + 135) + 4 * v44);
      }
      if ( *(_DWORD *)(v7 + 112) != *v43 )
      {
        v45 = 0LL;
        if ( v42 )
        {
          v45 = (_DWORD *)(*((_QWORD *)this + 135) + 4 * v44);
        }
        *(_DWORD *)(v7 + 112) = *v45;
        CVisual::OnOuterTransformChanged((CVisual *)v7);
      }
      v46 = (_BYTE *)v239;
      if ( *(_DWORD *)(v7 + 112) == 1 )
      {
        *(_BYTE *)v239 = 1;
      }
      if ( *(int *)(v7 + 268) > 0 || *(int *)(v7 + 264) > 0 )
      {
        *v46 = 1;
      }
      CVisual::UpdateLayoutSize((CVisual *)v7);
      v47 = CLightStack::PushLightsFromVisual(
              (CPreComputeContext *)((char *)this + 1176),
              (const struct CVisual *)v7,
              v10);
      v48 = v47;
      if ( v47 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          433LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
          (const char *)(unsigned int)v47);
        return v48;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v7 + 224) + 4LL) & 0x2000000) != 0 )
      {
        v50 = *(_BYTE *)(v7 + 96);
        if ( (v50 & 0xC0) != 0 )
        {
          *(_BYTE *)(v7 + 96) = v50 | 4;
        }
      }
      if ( v5 && (v5[96] & 2) != 0 )
      {
        *(_BYTE *)(v7 + 96) |= 2u;
      }
      if ( (*(_BYTE *)(v7 + 96) & 6) == 2
        && (unsigned int)CLightStack::GetActiveLightCount(
                           (CPreComputeContext *)((char *)this + 1176),
                           (struct CVisual *)v7,
                           (const struct CVisualTree *)v10,
                           0LL) )
      {
        *(_BYTE *)(v7 + 96) = *(_BYTE *)(v7 + 96) ^ 2 | 4;
      }
      v51 = -2147024882;
      if ( (*(_BYTE *)(v7 + 107) & 1) == 0 )
      {
LABEL_94:
        v69 = (_BYTE *)v239;
        if ( (*(_BYTE *)(v7 + 96) & 0xD3) != 0 )
        {
          *(_BYTE *)v239 = 1;
        }
        if ( CVisual::Has3DContent((CVisual *)v7) )
        {
          ++*(_DWORD *)(v28 - 16);
        }
        v71 = *(_BYTE *)(v7 + 96);
        if ( (v71 & 4) != 0 )
        {
          if ( (v71 & 1) != 0 && !*(_DWORD *)(v28 - 12) )
          {
            v72 = CPreComputeContext::AddLocalBoundsToSubTreesDirtyRegion(this, (struct CVisual *)v7);
            v73 = v72;
            if ( v72 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                529LL,
                (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
                (const char *)(unsigned int)v72);
              return v73;
            }
          }
          ++*(_DWORD *)(v28 - 12);
        }
        v74 = v241;
        if ( v241 )
        {
          v75 = *(_DWORD *)(v7 + 96);
          if ( (v75 & 0x10000) != 0 )
          {
            *v69 = 1;
            goto LABEL_122;
          }
          if ( *v69 )
          {
LABEL_122:
            v76 = *(_DWORD *)(v7 + 96) & 0xFFFC00FF;
            *(_DWORD *)(v7 + 96) = v76;
            *(_BYTE *)(v7 + 96) = v76 | 0x10;
            if ( *v69 )
            {
              goto LABEL_126;
            }
            goto LABEL_123;
          }
          if ( (*(_BYTE *)(v7 + 104) & 0x20) != 0 && (v75 & 0x2000) != 0 )
          {
            *v69 = 1;
            goto LABEL_122;
          }
          if ( (v75 & 0x4000) != 0 )
          {
            CVisual::CalcWorldTransformFromResolvedParent((CVisual *)v7, a2, (RTL_SRWLOCK *)v241);
            if ( *((_BYTE *)v241 + 15) )
            {
              v70 = *(CPreComputeContext **)(*((_QWORD *)v241 + 31) + 24LL);
              if ( *((_QWORD *)v241 + 28) == *((_QWORD *)v70 + 116) )
              {
                *v69 = 1;
              }
            }
            v236 = 1;
          }
        }
        if ( !*v69 )
        {
LABEL_123:
          if ( (*(_BYTE *)(v7 + 107) & 5) == 0 && ((*(_BYTE *)(v7 + 96) & 8) == 0 || *(_DWORD *)(v28 - 12)) )
          {
            v82 = v236;
            goto LABEL_149;
          }
LABEL_126:
          v77 = *(struct CPreComputeContext::SubTreeContext **)this;
          v78 = (struct CPreComputeContext::SubTreeContext *)*((_QWORD *)this + 1);
          while ( v77 != v78 )
          {
            if ( v7 == *(_QWORD *)(*(_QWORD *)(v28 - 24) + 72LL) )
            {
              v79 = 0LL;
            }
            else
            {
              v79 = *(struct CVisual **)(v7 + 88);
            }
            v80 = CPreComputeContext::ProcessVisualsWorldTransformAndClip(
                    v70,
                    (struct CVisual *)v7,
                    v79,
                    v77,
                    (struct CMILMatrix *)v247);
            v81 = v80;
            if ( v80 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                611LL,
                (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
                (const char *)(unsigned int)v80);
              return v81;
            }
            v77 = (struct CPreComputeContext::SubTreeContext *)((char *)v77 + 352);
          }
          v82 = 1;
          if ( (*(_BYTE *)(v7 + 96) & 8) != 0 )
          {
            v83 = *(_QWORD *)this;
            v84 = *((_QWORD *)this + 1);
            while ( v83 != v84 )
            {
              if ( !*(_DWORD *)(v83 + 340) && !*(_BYTE *)(*(_QWORD *)(v83 + 320) + 2324LL) )
              {
                v85 = *(_DWORD *)(v83 + 304);
                v86 = 0LL;
                v255 = 0LL;
                if ( v85 )
                {
                  v86 = &v255;
                  v255 = *(_OWORD *)(*(_QWORD *)(v83 + 296) + 16LL * (unsigned int)(v85 - 1));
                }
                v87 = *(_DWORD *)(v83 + 280);
                v88 = v87 ? (void *)(*(_QWORD *)(v83 + 272) + 68LL * (unsigned int)(v87 - 1)) : &CMILMatrix::Identity;
                v89 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void *, __int128 *))(*(_QWORD *)v7 + 336LL))(
                        v7,
                        *(_QWORD *)(v83 + 328),
                        *(_QWORD *)(v83 + 320),
                        v88,
                        v86);
                if ( v89 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    1655LL,
                    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
                    (const char *)(unsigned int)v89);
                  break;
                }
              }
              v83 += 352LL;
            }
            v82 = 1;
          }
          v74 = v241;
LABEL_149:
          if ( !v74 )
          {
            goto LABEL_183;
          }
          if ( !v82 && (CVisual::HasInputSink((CVisual *)v7) || (*(_BYTE *)(v7 + 106) & 8) != 0) )
          {
            v90 = a2;
            CVisual::CalcWorldTransformFromResolvedParent((CVisual *)v7, a2, (RTL_SRWLOCK *)v74);
          }
          else
          {
            v90 = a2;
          }
          if ( (*(_DWORD *)(v7 + 96) & 0xC0000) != 0 )
          {
            v91 = (*(__int64 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)v90 + 216LL))(v90);
            if ( v91 )
            {
              LOBYTE(v92) = *(_DWORD *)(v28 - 12) != 0;
              (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v91 + 40LL))(
                v91,
                v7,
                v92,
                (*(_DWORD *)(v7 + 96) >> 18) & 3);
            }
          }
          if ( !CVisual::HasInputSink((CVisual *)v7) )
          {
            if ( (*(_BYTE *)(v7 + 104) & 0x20) == 0 || *((_BYTE *)this + 1616) )
            {
LABEL_183:
              if ( (*(_BYTE *)(v7 + 106) & 0x20) == 0 )
              {
                goto LABEL_223;
              }
              v107 = *(_QWORD *)(v7 + 224);
              if ( (*(_DWORD *)(v107 + 4) & 0x40000) == 0
                || (v108 = CVisual::CalculateWorldRenderingScale((CVisual *)v7), v108 <= 0.00000011920929) )
              {
LABEL_199:
                v120 = *(_QWORD *)(v7 + 224);
                if ( (*(_DWORD *)(v120 + 4) & 0x20000) == 0 )
                {
                  goto LABEL_223;
                }
                v121 = *(float *)(v120 + 12);
                v122 = (int *)(v120 + 12);
                if ( (LODWORD(v121) & 0x7F000000) != 0xF000000 )
                {
                  do
                  {
                    v122 = (int *)((char *)v122 + (LODWORD(v121) & 0xFFFFFF) + 4);
                    v121 = *(float *)v122;
                  }
                  while ( (*v122 & 0x7F000000) != 0xF000000 );
                }
                v123 = *((float *)v122 + 3);
                *(_QWORD *)&v243 = *(_QWORD *)(v122 + 1);
                v124 = (float)((float)(*(float *)v247 * v4) + (float)(*(float *)&v249 * *((float *)&v243 + 1)))
                     + (float)(v251 * v123);
                v125 = (float)((float)(*(float *)&v243 * *(float *)&v247[1])
                             + (float)(*((float *)&v249 + 1) * *((float *)&v243 + 1)))
                     + (float)(v123 * v252);
                v126 = (float)(v125 * v125) + (float)(v124 * v124);
                v127 = v126 < 0.0 ? sqrtf_0(v126) : fsqrt(v126);
                if ( v127 <= 0.00000011920929 )
                {
LABEL_223:
                  if ( (*(_BYTE *)(v7 + 106) & 8) != 0
                    && v74
                    && *((_BYTE *)v74 + 15)
                    && *((_QWORD *)v74 + 28) == *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v74 + 31) + 24LL) + 928LL) )
                  {
                    v141 = *((_DWORD *)this + 284);
                    v142 = 0LL;
                    if ( v141 )
                    {
                      v142 = (const struct D2D_VECTOR_2F *)(*((_QWORD *)this + 141) + 8LL * (unsigned int)(v141 - 1));
                    }
                    v143 = *((_DWORD *)this + 278);
                    v144 = 0LL;
                    if ( v143 )
                    {
                      v144 = (float *)(*((_QWORD *)this + 138) + 4LL * (unsigned int)(v143 - 1));
                    }
                    CVisual::IssueContextUpdateNotification((CVisual *)v7, *v144, v142);
                  }
                  v146 = *(_DWORD **)(v7 + 232);
                  v147 = 1;
                  if ( (*v146 & 0x400000) == 0 )
                  {
                    goto LABEL_287;
                  }
                  v148 = v146[1];
                  v149 = v146 + 2;
                  for ( j = 0; j < v148; ++v149 )
                  {
                    if ( *v149 == 10 )
                    {
                      break;
                    }
                    ++j;
                  }
                  v151 = (unsigned int)v146[1];
                  if ( j >= (unsigned int)v151 )
                  {
                    v152 = 0LL;
                  }
                  else
                  {
                    v152 = (__int64 *)((char *)v146 + 8LL * j - (((_BYTE)v151 + 15) & 7) + v151 + 15);
                  }
                  v153 = *v152;
                  v154 = *(_QWORD *)(v153 + 104);
                  *(_OWORD *)(v153 + 112) = *(_OWORD *)(v153 + 88);
                  *(_QWORD *)(v153 + 128) = v154;
                  *(_QWORD *)(v153 + 104) = 0LL;
                  *(_QWORD *)(v153 + 96) = 0LL;
                  *(_QWORD *)(v153 + 88) = 0LL;
                  if ( *(_BYTE *)(v153 + 300) )
                  {
                    v155 = *(CEffectIntermediateProducer **)(v153 + 80);
                    *(_QWORD *)(v153 + 80) = 0LL;
                    if ( v155 )
                    {
                      CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(v155);
                    }
                    *(_BYTE *)(v153 + 300) = 0;
                  }
                  v156 = v240;
                  *(_BYTE *)(v153 + 301) = 1;
                  v157 = *((_DWORD *)v156 + 70);
                  if ( v157 )
                  {
                    v158 = (_OWORD *)(*((_QWORD *)v156 + 34) + 68LL * (unsigned int)(v157 - 1));
                  }
                  else
                  {
                    v158 = &CMILMatrix::Identity;
                  }
                  if ( *(_DWORD *)(v153 + 228) == 1 )
                  {
                    v159 = *(_DWORD *)(v153 + 224);
                    v160 = *(_OWORD *)(v153 + 176);
                    *(_OWORD *)(v153 + 232) = *(_OWORD *)(v153 + 160);
                    v161 = *(_OWORD *)(v153 + 192);
                    *(_OWORD *)(v153 + 248) = v160;
                    v162 = *(_OWORD *)(v153 + 208);
                    *(_OWORD *)(v153 + 264) = v161;
                    *(_OWORD *)(v153 + 280) = v162;
                    *(_DWORD *)(v153 + 296) = v159;
                  }
                  v163 = *(_QWORD *)(v153 + 304) == 0LL;
                  *(_OWORD *)(v153 + 160) = *v158;
                  *(_OWORD *)(v153 + 176) = v158[1];
                  *(_OWORD *)(v153 + 192) = v158[2];
                  *(_OWORD *)(v153 + 208) = v158[3];
                  *(_DWORD *)(v153 + 224) = *((_DWORD *)v158 + 16);
                  *(_DWORD *)(v153 + 228) = 1;
                  if ( v163 )
                  {
                    goto LABEL_287;
                  }
                  v164 = *((_QWORD *)v156 + 40);
                  if ( *(_BYTE *)(v164 + 2324) )
                  {
                    v165 = *((_DWORD *)this + 355);
                    v166 = *((_DWORD *)this + 354);
                    if ( v166 == v165 )
                    {
                      v167 = 2LL * v165;
                      if ( v167 > 0xFFFFFFFF )
                      {
                        v172 = 98LL;
                      }
                      else
                      {
                        if ( (unsigned int)v167 <= 0x40 )
                        {
                          LODWORD(v167) = 64;
                        }
                        v168 = 16LL * v166;
                        if ( v168 <= 0xFFFFFFFF )
                        {
                          if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v167 <= 0x10 )
                          {
                            v171 = -2147024809;
                            v172 = 104LL;
                            goto LABEL_270;
                          }
                          v169 = MIDL_user_allocate(16LL * (unsigned int)v167);
                          v170 = v169;
                          if ( !v169 )
                          {
                            v171 = -2147024882;
                            v172 = 104LL;
LABEL_270:
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              v172,
                              (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
                              (const char *)v171);
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              131LL,
                              (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
                              (const char *)v171);
LABEL_284:
                            if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2)
                              && CVisualTree::_IsInTree((__int64)a2, v7, 2) )
                            {
                              CPreComputeContext::AddVisualToBVIPreRenderList(this, (struct CVisual *)v7);
                            }
LABEL_287:
                            v186 = *(CBspPreComputeHelper **)this;
                            v187 = (CBspPreComputeHelper *)*((_QWORD *)this + 1);
                            while ( v186 != v187 )
                            {
                              v188 = *((_QWORD *)v186 + 41);
                              if ( v7 == *(_QWORD *)(v188 + 72) )
                              {
                                v189 = 0LL;
                              }
                              else
                              {
                                v189 = *(const struct CVisual **)(v7 + 88);
                              }
                              v190 = CBspPreComputeHelper::PreComputePreSubgraph(
                                       v186,
                                       (CVisual **)v188,
                                       (struct CVisual *)v7,
                                       v189);
                              v191 = v190;
                              if ( v190 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  796LL,
                                  (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
                                  (const char *)(unsigned int)v190);
                                return v191;
                              }
                              v186 = (CBspPreComputeHelper *)((char *)v186 + 352);
                            }
                            if ( (*(_BYTE *)(v7 + 96) & 1) == 0 )
                            {
                              goto LABEL_350;
                            }
                            if ( !CCommonRegistryData::EnableDwmMoveRectHints
                              || !(*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2)
                              || !CMILMatrix::IsTranslate<1>((__int64)v247) )
                            {
LABEL_316:
                              if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 64LL))(
                                     v7,
                                     152LL) )
                              {
                                v205 = *(_QWORD **)(v7 + 256);
                                if ( !v205
                                  || (*(unsigned __int8 (__fastcall **)(_QWORD))(*v205 + 216LL))(*(_QWORD *)(v7 + 256)) )
                                {
                                  *(_QWORD *)(v7 + 192) = 0LL;
                                  *(_QWORD *)(v7 + 184) = 0LL;
                                  *(_QWORD *)(v7 + 176) = 0LL;
                                }
                                else
                                {
                                  v206 = v205[11];
                                  v241 = 0LL;
                                  v242 = 0;
                                  v244 = 0LL;
                                  v245 = 0;
                                  (*(void (__fastcall **)(__int64, struct CTreeData **, __int64 *))(*(_QWORD *)v206
                                                                                                  + 48LL))(
                                    v206,
                                    &v241,
                                    &v244);
                                  *(_QWORD *)v246 = v241;
                                  *(_QWORD *)&v246[8] = v244;
                                  *(_DWORD *)&v246[16] = v242;
                                  *(_DWORD *)&v246[20] = v245;
                                  v254 = 0;
                                  CMILMatrix::SetScale((CMILMatrix *)v247, 1.0, -1.0, 1.0, 0.0, 0.0, 0.0);
                                  CMILMatrix::Transform3DBoundsHelper<1>(
                                    (__int64)v247,
                                    (float *)v246,
                                    (float *)(v7 + 176));
                                }
                                goto LABEL_350;
                              }
                              v207 = *(_QWORD *)v7;
                              v243 = 0LL;
                              v208 = (*(__int64 (__fastcall **)(__int64, __int128 *))(v207 + 232))(v7, &v243);
                              v209 = v208;
                              if ( v208 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  825LL,
                                  (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
                                  (const char *)(unsigned int)v208);
                                return v209;
                              }
                              HasProjectedShadowReceivers = CVisual::HasProjectedShadowReceivers((CVisual *)v7);
                              v211 = HIDWORD(v243);
                              v212 = DWORD1(v243);
                              v213 = DWORD2(v243);
                              v214 = v243;
                              if ( HasProjectedShadowReceivers )
                              {
                                v215 = *(float *)(v7 + 144);
                                v216 = *(float *)(v7 + 148);
                                v217 = *((float *)&v243 + 2) <= *(float *)&v243
                                    || *((float *)&v243 + 3) <= *((float *)&v243 + 1);
                                if ( v215 > 0.0 && v216 > 0.0 )
                                {
                                  v147 = 0;
                                }
                                if ( !v217 )
                                {
                                  if ( v147 )
                                  {
                                    goto LABEL_349;
                                  }
                                  if ( *(float *)&v243 > 0.0 )
                                  {
                                    v214 = 0;
                                  }
                                  if ( *((float *)&v243 + 1) > 0.0 )
                                  {
                                    v212 = 0;
                                  }
                                  if ( v215 > *((float *)&v243 + 2) )
                                  {
                                    v213 = *(_DWORD *)(v7 + 144);
                                  }
                                  if ( v216 <= *((float *)&v243 + 3) )
                                  {
                                    goto LABEL_349;
                                  }
                                  goto LABEL_348;
                                }
                                if ( !v147 )
                                {
                                  v214 = 0;
                                  v212 = 0;
                                  v213 = *(_DWORD *)(v7 + 144);
LABEL_348:
                                  v211 = *(_DWORD *)(v7 + 148);
                                  goto LABEL_349;
                                }
                                v211 = 0;
                                v213 = 0;
                                v212 = 0;
                                v214 = 0;
                              }
LABEL_349:
                              *(_DWORD *)(v7 + 176) = v214;
                              *(_DWORD *)(v7 + 180) = v212;
                              *(_DWORD *)(v7 + 184) = v213;
                              *(_DWORD *)(v7 + 188) = v211;
                              *(_QWORD *)(v7 + 192) = 0LL;
LABEL_350:
                              v218 = *(_QWORD *)(v7 + 256);
                              if ( v218
                                && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v218 + 64LL))(
                                     v218,
                                     166LL) )
                              {
                                v219 = *(_QWORD *)this;
                                v220 = *((_QWORD *)this + 1);
                                while ( v219 != v220 )
                                {
                                  v221 = *(_DWORD *)(v219 + 304);
                                  if ( v221 )
                                  {
                                    v222 = *(__m128 *)(*(_QWORD *)(v219 + 296) + 16LL * (unsigned int)(v221 - 1));
                                  }
                                  else
                                  {
                                    v222 = (__m128)_xmm;
                                  }
                                  v223 = CVisual::FindTreeData(
                                           (CVisual *)v7,
                                           *(const struct CVisualTree **)(v219 + 328));
                                  v224 = (__m128 *)v223[34];
                                  if ( v224 )
                                  {
                                    v225 = _mm_shuffle_ps(v222, v222, 85).m128_f32[0];
                                    v226 = _mm_shuffle_ps(v222, v222, 170).m128_f32[0];
                                    v219 += 352LL;
                                    v227 = _mm_shuffle_ps(v222, v222, 255).m128_f32[0];
                                    v228 = _mm_shuffle_ps(v222, v222, 225);
                                    v228.m128_f32[0] = v225;
                                    v229 = _mm_shuffle_ps(v228, v228, 198);
                                    v229.m128_f32[0] = v226;
                                    v230 = _mm_shuffle_ps(v229, v229, 39);
                                    v230.m128_f32[0] = v227;
                                    *v224 = _mm_shuffle_ps(v230, v230, 57);
                                  }
                                  else
                                  {
                                    ProcessHeap = GetProcessHeap();
                                    v232 = (__int64 *)HeapAlloc(ProcessHeap, 0, 0x10uLL);
                                    if ( !v232 )
                                    {
                                      ModuleFailFastForHRESULT(0x8007000E, retaddr);
                                    }
                                    *(__m128 *)v232 = v222;
                                    v233 = v223[34];
                                    v223[34] = v232;
                                    if ( v233 )
                                    {
                                      operator delete(v233);
                                    }
                                    v219 += 352LL;
                                  }
                                }
                              }
                              if ( dword_18044ADB8
                                && !*(_BYTE *)v239
                                && (*(int *)(v7 + 264) > 0 || *(int *)(v7 + 268) > 0) )
                              {
                                v234 = (void **)DwmDbg::DbgString::DbgString(&v238, word_180342B2C);
                                *(_QWORD *)&v239 = 0LL;
                                *(_QWORD *)v247 = &v250;
                                *((_QWORD *)&v239 + 1) = a2;
                                v248 = &v250;
                                v249 = &v253;
                                detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::push_back(
                                  (detail::liberal_expansion_policy *)v247,
                                  &v239);
                                v235 = DwmDbg::DbgString::DbgString(&v240, "PreCompute-BailWithBackdropsStillInSubtree");
                                DwmDbg::Backdrops::LogTreeWalkEtwEvent(
                                  v235,
                                  (const void *)v7,
                                  (__int64 *)a2,
                                  (__int64)v247,
                                  v234);
                                detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::~vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>((__int64)v247);
                              }
                              return 0LL;
                            }
                            v192 = *(__m128d *)(v7 + 152);
                            v193 = *((_DWORD *)this + 369);
                            v194 = *((unsigned int *)this + 368);
                            *(_QWORD *)v246 = v7;
                            *(__m128d *)&v246[8] = v192;
                            if ( (_DWORD)v194 == v193 )
                            {
                              v195 = 2LL * v193;
                              if ( v195 > 0xFFFFFFFF )
                              {
                                v200 = 98LL;
                              }
                              else
                              {
                                if ( (unsigned int)v195 <= 0x40 )
                                {
                                  v195 = 64LL;
                                }
                                v196 = 24 * v194;
                                if ( (unsigned __int64)(24 * v194) <= 0xFFFFFFFF )
                                {
                                  if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v195 <= 0x18 )
                                  {
                                    v199 = -2147024809;
                                    v200 = 104LL;
                                    goto LABEL_324;
                                  }
                                  v197 = MIDL_user_allocate(24 * v195);
                                  v198 = v197;
                                  if ( !v197 )
                                  {
                                    v199 = -2147024882;
                                    v200 = 104LL;
LABEL_324:
                                    wil::details::in1diag3::Return_Hr(
                                      retaddr,
                                      v200,
                                      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
                                      (const char *)v199);
                                    wil::details::in1diag3::Return_Hr(
                                      retaddr,
                                      131LL,
                                      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
                                      (const char *)v199);
                                    goto LABEL_316;
                                  }
                                  memcpy_0(v197, *((const void **)this + 183), v196);
                                  operator delete(*((void **)this + 183));
                                  *((_QWORD *)this + 183) = v198;
                                  *((_DWORD *)this + 369) = v195;
                                  goto LABEL_313;
                                }
                                v200 = 101LL;
                              }
                              v199 = -2147024362;
                              goto LABEL_324;
                            }
LABEL_313:
                            v201 = 3LL * *((unsigned int *)this + 368);
                            v202 = *((_QWORD *)this + 183);
                            *(_OWORD *)(v202 + 8 * v201) = *(_OWORD *)v246;
                            *(_QWORD *)(v202 + 8 * v201 + 16) = *(_OWORD *)&_mm_unpackhi_pd(v192, v192);
                            v203 = *((_DWORD *)this + 371);
                            v204 = *((_DWORD *)this + 368) + 1;
                            *((_DWORD *)this + 368) = v204;
                            if ( v203 <= v204 )
                            {
                              v203 = v204;
                            }
                            *((_DWORD *)this + 371) = v203;
                            goto LABEL_316;
                          }
                          memcpy_0(v169, *((const void **)this + 176), (unsigned int)v168);
                          operator delete(*((void **)this + 176));
                          *((_QWORD *)this + 176) = v170;
                          *((_DWORD *)this + 355) = v167;
                          goto LABEL_265;
                        }
                        v172 = 101LL;
                      }
                      v171 = -2147024362;
                      goto LABEL_270;
                    }
LABEL_265:
                    *(_OWORD *)(*((_QWORD *)this + 176) + 16LL * *((unsigned int *)this + 354)) = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite;
LABEL_281:
                    v184 = *((_DWORD *)this + 357);
                    v185 = *((_DWORD *)this + 354) + 1;
                    if ( v184 <= v185 )
                    {
                      v184 = *((_DWORD *)this + 354) + 1;
                    }
                    *((_DWORD *)this + 357) = v184;
                    *((_DWORD *)this + 354) = v185;
                    goto LABEL_284;
                  }
                  UnoptimizedBounds = CTreeDirty::GetUnoptimizedBounds(v164, (__int64)v246);
                  v174 = *((_DWORD *)this + 355);
                  v175 = (__int128 *)UnoptimizedBounds;
                  v176 = *((_DWORD *)this + 354);
                  if ( v176 != v174 )
                  {
                    goto LABEL_280;
                  }
                  v177 = 2LL * v174;
                  if ( v177 > 0xFFFFFFFF )
                  {
                    v182 = 98LL;
                  }
                  else
                  {
                    if ( (unsigned int)v177 <= 0x40 )
                    {
                      LODWORD(v177) = 64;
                    }
                    v178 = 16LL * v176;
                    if ( v178 <= 0xFFFFFFFF )
                    {
                      if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v177 <= 0x10 )
                      {
                        v181 = -2147024809;
                        v182 = 104LL;
                        goto LABEL_295;
                      }
                      v179 = MIDL_user_allocate(16LL * (unsigned int)v177);
                      v180 = v179;
                      if ( !v179 )
                      {
                        v181 = -2147024882;
                        v182 = 104LL;
LABEL_295:
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          v182,
                          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
                          (const char *)v181);
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          131LL,
                          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
                          (const char *)v181);
                        v147 = 1;
                        goto LABEL_284;
                      }
                      memcpy_0(v179, *((const void **)this + 176), (unsigned int)v178);
                      operator delete(*((void **)this + 176));
                      *((_QWORD *)this + 176) = v180;
                      *((_DWORD *)this + 355) = v177;
LABEL_280:
                      v183 = *v175;
                      v147 = 1;
                      *(_OWORD *)(*((_QWORD *)this + 176) + 16LL * *((unsigned int *)this + 354)) = v183;
                      goto LABEL_281;
                    }
                    v182 = 101LL;
                  }
                  v181 = -2147024362;
                  goto LABEL_295;
                }
                v129 = *((_DWORD *)this + 285);
                v130 = *((_DWORD *)this + 284);
                v131 = v124 / v127;
                v132 = v125 / v127;
                if ( v130 != v129 )
                {
LABEL_220:
                  v137 = *((unsigned int *)this + 284);
                  v138 = *((_QWORD *)this + 141);
                  *(float *)(v138 + 8 * v137) = v131;
                  *(float *)(v138 + 8 * v137 + 4) = v132;
                  v139 = *((_DWORD *)this + 287);
                  v140 = *((_DWORD *)this + 284) + 1;
                  *((_DWORD *)this + 284) = v140;
                  if ( v139 <= v140 )
                  {
                    v139 = v140;
                  }
                  *((_DWORD *)this + 287) = v139;
                  *(_BYTE *)(v7 + 104) |= 4u;
                  goto LABEL_223;
                }
                v133 = 2LL * v129;
                if ( v133 > 0xFFFFFFFF )
                {
                  v145 = 98LL;
                }
                else
                {
                  if ( (unsigned int)v133 <= 2 )
                  {
                    v133 = 2LL;
                  }
                  v134 = 8LL * v130;
                  if ( v134 <= 0xFFFFFFFF )
                  {
                    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v133 <= 8 )
                    {
                      v51 = -2147024809;
                    }
                    else
                    {
                      v135 = MIDL_user_allocate(8 * v133);
                      v136 = v135;
                      if ( v135 )
                      {
                        memcpy_0(v135, *((const void **)this + 141), (unsigned int)v134);
                        operator delete(*((void **)this + 141));
                        *((_QWORD *)this + 141) = v136;
                        *((_DWORD *)this + 285) = v133;
                        goto LABEL_220;
                      }
                    }
                    v145 = 104LL;
LABEL_237:
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      v145,
                      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
                      (const char *)v51);
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      131LL,
                      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
                      (const char *)v51);
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      726LL,
                      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
                      (const char *)v51);
                    return v51;
                  }
                  v145 = 101LL;
                }
                v51 = -2147024362;
                goto LABEL_237;
              }
              v109 = *(float *)(v107 + 12);
              v110 = (float *)(v107 + 12);
              if ( (LODWORD(v109) & 0x7F000000) != 0xE000000 )
              {
                do
                {
                  v110 = (float *)((char *)v110 + (LODWORD(v109) & 0xFFFFFF) + 4);
                  v109 = *v110;
                }
                while ( (*(_DWORD *)v110 & 0x7F000000) != 0xE000000 );
              }
              v111 = v110[1];
              v112 = *((_DWORD *)this + 278);
              v113 = *((_DWORD *)this + 279);
              v4 = v111 / v108;
              if ( v112 != v113 )
              {
LABEL_196:
                *(float *)(*((_QWORD *)this + 138) + 4LL * *((unsigned int *)this + 278)) = v4;
                v118 = *((_DWORD *)this + 281);
                v119 = *((_DWORD *)this + 278) + 1;
                *((_DWORD *)this + 278) = v119;
                if ( v118 <= v119 )
                {
                  v118 = v119;
                }
                *((_DWORD *)this + 281) = v118;
                *(_BYTE *)(v7 + 104) |= 2u;
                goto LABEL_199;
              }
              v114 = 2LL * v113;
              if ( v114 > 0xFFFFFFFF )
              {
                v128 = 98LL;
              }
              else
              {
                if ( (unsigned int)v114 <= 2 )
                {
                  v114 = 2LL;
                }
                v115 = 4LL * v112;
                if ( v115 <= 0xFFFFFFFF )
                {
                  if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v114 <= 4 )
                  {
                    v51 = -2147024809;
                  }
                  else
                  {
                    v116 = MIDL_user_allocate(4 * v114);
                    v117 = v116;
                    if ( v116 )
                    {
                      memcpy_0(v116, *((const void **)this + 138), (unsigned int)v115);
                      operator delete(*((void **)this + 138));
                      *((_QWORD *)this + 138) = v117;
                      *((_DWORD *)this + 279) = v114;
                      goto LABEL_196;
                    }
                  }
                  v128 = 104LL;
LABEL_209:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    v128,
                    (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
                    (const char *)v51);
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    131LL,
                    (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
                    (const char *)v51);
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    702LL,
                    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
                    (const char *)v51);
                  return v51;
                }
                v128 = 101LL;
              }
              v51 = -2147024362;
              goto LABEL_209;
            }
            *((_BYTE *)this + 1616) = 1;
LABEL_182:
            *(_BYTE *)(v7 + 104) |= 0x10u;
            goto LABEL_183;
          }
          InputHandle = CVisual::GetInputHandle((CVisual *)v7);
          v94 = *((_DWORD *)this + 291);
          v95 = InputHandle;
          v96 = *((_DWORD *)this + 290);
          if ( v96 != v94 )
          {
            goto LABEL_169;
          }
          v97 = 2LL * v94;
          if ( v97 > 0xFFFFFFFF )
          {
            v102 = 98LL;
          }
          else
          {
            if ( (unsigned int)v97 <= 2 )
            {
              v97 = 2LL;
            }
            v98 = 8LL * v96;
            if ( v98 <= 0xFFFFFFFF )
            {
              if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v97 <= 8 )
              {
                v101 = -2147024809;
                v102 = 104LL;
                goto LABEL_178;
              }
              v99 = MIDL_user_allocate(8 * v97);
              v100 = v99;
              if ( !v99 )
              {
                v101 = -2147024882;
                v102 = 104LL;
LABEL_178:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  v102,
                  (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
                  (const char *)v101);
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  131LL,
                  (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
                  (const char *)v101);
LABEL_172:
                v74 = v241;
                v105 = *(_BYTE *)(v7 + 104) | 8;
                *(_BYTE *)(v7 + 104) = v105;
                v106 = (v105 & 0x20) != 0;
                if ( v106 == *((_BYTE *)this + 1616) )
                {
                  goto LABEL_183;
                }
                *((_BYTE *)this + 1616) = v106;
                goto LABEL_182;
              }
              memcpy_0(v99, *((const void **)this + 144), (unsigned int)v98);
              operator delete(*((void **)this + 144));
              *((_QWORD *)this + 144) = v100;
              *((_DWORD *)this + 291) = v97;
LABEL_169:
              *(_QWORD *)(*((_QWORD *)this + 144) + 8LL * *((unsigned int *)this + 290)) = v95;
              v103 = *((_DWORD *)this + 293);
              v104 = *((_DWORD *)this + 290) + 1;
              *((_DWORD *)this + 290) = v104;
              if ( v103 <= v104 )
              {
                v103 = v104;
              }
              *((_DWORD *)this + 293) = v103;
              goto LABEL_172;
            }
            v102 = 101LL;
          }
          v101 = -2147024362;
          goto LABEL_178;
        }
        goto LABEL_122;
      }
      v52 = *((_QWORD *)v240 + 40);
      if ( *(_BYTE *)(v52 + 2324) )
      {
        v53 = *((_DWORD *)this + 355);
        v54 = *((_DWORD *)this + 354);
        v4 = *(float *)&TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite;
        if ( v54 != v53 )
        {
LABEL_77:
          *(_OWORD *)(*((_QWORD *)this + 176) + 16LL * *((unsigned int *)this + 354)) = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite;
LABEL_88:
          v67 = *((_DWORD *)this + 357);
          v68 = *((_DWORD *)this + 354) + 1;
          if ( v67 <= v68 )
          {
            v67 = *((_DWORD *)this + 354) + 1;
          }
          *((_DWORD *)this + 357) = v67;
          *((_DWORD *)this + 354) = v68;
          goto LABEL_91;
        }
        v55 = 2LL * v53;
        if ( v55 <= 0xFFFFFFFF )
        {
          if ( (unsigned int)v55 <= 0x40 )
          {
            LODWORD(v55) = 64;
          }
          v56 = 16LL * v54;
          if ( v56 <= 0xFFFFFFFF )
          {
            if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v55 > 0x10 )
            {
              v57 = MIDL_user_allocate(16LL * (unsigned int)v55);
              v58 = v57;
              if ( !v57 )
              {
                v59 = -2147024882;
LABEL_104:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  104LL,
                  (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
                  (const char *)v59);
                v10 = (struct CVisual **)a2;
LABEL_107:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  131LL,
                  (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
                  (const char *)v59);
LABEL_91:
                if ( (*((unsigned __int8 (__fastcall **)(struct CVisual **))*v10 + 23))(v10)
                  && CVisualTree::_IsInTree((__int64)v10, v7, 2) )
                {
                  CPreComputeContext::AddVisualToBVIPreRenderList(this, (struct CVisual *)v7);
                }
                goto LABEL_94;
              }
              memcpy_0(v57, *((const void **)this + 176), (unsigned int)v56);
              operator delete(*((void **)this + 176));
              v10 = (struct CVisual **)a2;
              *((_QWORD *)this + 176) = v58;
              *((_DWORD *)this + 355) = v55;
              goto LABEL_77;
            }
LABEL_103:
            v59 = -2147024809;
            goto LABEL_104;
          }
LABEL_105:
          v59 = -2147024362;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            101LL,
            (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
            (const char *)0x80070216LL);
          v10 = (struct CVisual **)a2;
          goto LABEL_107;
        }
LABEL_106:
        v59 = -2147024362;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          98LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)0x80070216LL);
        goto LABEL_107;
      }
      v60 = (char *)CTreeDirty::GetUnoptimizedBounds(v52, (__int64)&v255);
      v61 = *((_DWORD *)this + 355);
      v62 = *((_DWORD *)this + 354);
      v238 = v60;
      if ( v62 == v61 )
      {
        v63 = 2LL * v61;
        if ( v63 > 0xFFFFFFFF )
        {
          goto LABEL_106;
        }
        if ( (unsigned int)v63 <= 0x40 )
        {
          LODWORD(v63) = 64;
        }
        v64 = 16LL * v62;
        if ( v64 > 0xFFFFFFFF )
        {
          goto LABEL_105;
        }
        if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v63 <= 0x10 )
        {
          goto LABEL_103;
        }
        v65 = MIDL_user_allocate(16LL * (unsigned int)v63);
        v66 = v65;
        if ( !v65 )
        {
          v59 = -2147024882;
          goto LABEL_104;
        }
        memcpy_0(v65, *((const void **)this + 176), (unsigned int)v64);
        operator delete(*((void **)this + 176));
        v10 = (struct CVisual **)a2;
        *((_QWORD *)this + 176) = v66;
        *((_DWORD *)this + 355) = v63;
      }
      *(_OWORD *)(*((_QWORD *)this + 176) + 16LL * *((unsigned int *)this + 354)) = *(_OWORD *)v238;
      goto LABEL_88;
    }
    v32 = *((_DWORD *)this + 273);
    v33 = *((_DWORD *)this + 272);
    v34 = *(_DWORD *)(v7 + 216);
    if ( v33 == v32 )
    {
      v35 = 2LL * v32;
      if ( v35 > 0xFFFFFFFF )
      {
        v40 = 98LL;
      }
      else
      {
        if ( (unsigned int)v35 <= 0x40 )
        {
          v35 = 64LL;
        }
        v36 = 4LL * v33;
        if ( v36 <= 0xFFFFFFFF )
        {
          if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v35 <= 4 )
          {
            v39 = -2147024809;
            v40 = 104LL;
            goto LABEL_56;
          }
          v37 = MIDL_user_allocate(4 * v35);
          v38 = v37;
          if ( !v37 )
          {
            v39 = -2147024882;
            v40 = 104LL;
LABEL_56:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v40,
              (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
              (const char *)v39);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              131LL,
              (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
              (const char *)v39);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              397LL,
              (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
              (const char *)v39);
            return v39;
          }
          memcpy_0(v37, *((const void **)this + 135), (unsigned int)v36);
          operator delete(*((void **)this + 135));
          *((_QWORD *)this + 135) = v38;
          v5 = v238;
          *((_DWORD *)this + 273) = v35;
          goto LABEL_36;
        }
        v40 = 101LL;
      }
      v39 = -2147024362;
      goto LABEL_56;
    }
LABEL_36:
    *(_DWORD *)(*((_QWORD *)this + 135) + 4LL * *((unsigned int *)this + 272)) = v34;
    v41 = *((_DWORD *)this + 275);
    ++*((_DWORD *)this + 272);
    v10 = (struct CVisual **)a2;
    if ( v41 <= *((_DWORD *)this + 272) )
    {
      v41 = *((_DWORD *)this + 272);
    }
    *((_DWORD *)this + 275) = v41;
    goto LABEL_39;
  }
  detail::vector_facade<CPreComputeContext::SubTreeContext,detail::buffer_impl<CPreComputeContext::SubTreeContext,3,1,detail::liberal_expansion_policy>>::emplace_back<CVisualTree *>(
    (__int64)this,
    (__int64)VisualTreeNoRef);
  v17 = *((_QWORD *)this + 1);
  v18 = *(_QWORD *)(v17 - 24);
  if ( v10 == (struct CVisual **)v18 )
  {
LABEL_14:
    v26 = *(CVisualTree **)(v17 - 24);
    *(_DWORD *)(v17 - 72) = 0;
    *(_DWORD *)(v17 - 48) = 0;
    *(_DWORD *)(v17 - 16) = 0;
    CVisualTree::BeginPreCompute(v26, v16, v3);
    goto LABEL_15;
  }
  if ( (int)CThreadContext::RegisterGraphWalkRoot(*(unsigned __int64 **)(v18 + 72)) >= 0 )
  {
    *(_BYTE *)(v17 - 8) = 1;
    goto LABEL_14;
  }
  *(_BYTE *)(v17 - 7) = 1;
  v19 = *(_QWORD *)this;
  v20 = *((_QWORD *)this + 1);
  while ( v19 != v20 )
  {
    v21 = *(__int64 **)(v19 + 320);
    if ( !*((_BYTE *)v21 + 2324) )
    {
      v22 = *((_BYTE *)v21 + 2325);
      v23 = v21[1];
      v24 = *v21;
      v21[1] = 0LL;
      *((_WORD *)v21 + 1162) = 1;
      *(_WORD *)((char *)v21 + 2327) = 0;
      v25 = *(_OWORD *)(v24 + 2504);
      *((_BYTE *)v21 + 2325) = v22;
      v21[1] = v23;
      *(_OWORD *)((char *)v21 + 2308) = v25;
    }
    v19 += 352LL;
  }
  return 0LL;
}
