/*
 * XREFs of ?SetupStoryboard@CAnimationEngine@@AEAAJPEAVCTransitionVisualSet@1@@Z
 * Callers:
 *     ?StartAnimations@CAnimationEngine@@AEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_CalculateStaggerDelay@CAnimationEngine@@AEAAXPEAXHHIPEAN@Z
 *     ?AddToStoryboard@CAnimationEngine@@AEAAJPEAUIUIAnimationStoryboard2@@IIW4TransformAttribute@1@NNPEAN2IPEAUTA_TIMINGFUNCTION@@W4TransformMode@@22I@Z
 *     ?GetBeginDepth@CAnimatedTransitionVisual@@UEAAJPEAM@Z
 *     ?GetStaggerOrder@CAnimatedTransitionVisual@@UEAAJPEAI@Z
 *     ?GetTheme@CDesktopManager@@SAPEAXW4ThemeClassName@1@@Z
 *     ?GetWindowAnimationSettings@CDesktopManager@@SAAEBUWindowAnimationSettings@1@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RoundToNearestInt@@YAHM@Z
 *     ?SetStoryboard@CTransitionVisualSet@CAnimationEngine@@QEAAXPEAUIUIAnimationStoryboard2@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

__int64 __fastcall CAnimationEngine::SetupStoryboard(
        CAnimationEngine *this,
        struct CAnimationEngine::CTransitionVisualSet *a2)
{
  struct CAnimationEngine::CTransitionVisualSet *v3; // r14
  __int64 v4; // rcx
  struct TA_TIMINGFUNCTION *v5; // r15
  float *v6; // rsi
  signed __int32 v7; // eax
  unsigned int ThemeAnimationTransform; // ebx
  signed __int32 v9; // eax
  const struct std::nothrow_t *v10; // rdx
  unsigned int v11; // r12d
  float v12; // xmm6_4
  __int64 v13; // rax
  CAnimatedTransitionVisual *v14; // rdi
  char v15; // r13
  int v16; // eax
  __int64 (__fastcall *v17)(CAnimatedTransitionVisual *, float *); // rax
  int BeginDepth; // eax
  __int64 (__fastcall *v19)(CAnimatedTransitionVisual *, unsigned int *); // rax
  int StaggerOrder; // eax
  __int64 v21; // rax
  float v22; // xmm9_4
  __int64 v23; // rcx
  __int64 Theme; // rax
  unsigned int v25; // edi
  CAnimationEngine *v26; // rcx
  __int64 v27; // rax
  double v28; // xmm12_8
  __int64 v29; // rax
  unsigned int v30; // edx
  const struct std::nothrow_t *v31; // rdx
  SIZE_T v32; // rbx
  __int64 v33; // rax
  signed __int32 v34; // eax
  double v35; // xmm6_8
  double v36; // xmm7_8
  __int64 v37; // rax
  const struct std::nothrow_t *v38; // rdx
  int v39; // r12d
  int v40; // edi
  int v41; // eax
  int v42; // r13d
  int v43; // r11d
  int v44; // r14d
  int v45; // r15d
  int v46; // edi
  int v47; // r10d
  int v48; // r8d
  int v49; // edx
  int v50; // r9d
  int v51; // ecx
  int v52; // ecx
  int v53; // ecx
  int v54; // ecx
  int v55; // ecx
  int v56; // ecx
  SIZE_T v57; // rbx
  __int64 v58; // rax
  signed __int32 ThemeTimingFunction; // eax
  float v60; // xmm0_4
  float v61; // xmm1_4
  unsigned int v62; // r8d
  struct IUIAnimationStoryboard2 *v63; // rdx
  signed __int32 v64; // eax
  int v65; // ecx
  int v66; // eax
  int v67; // eax
  int v68; // edx
  int v69; // eax
  int v70; // eax
  DWORD v71; // r9d
  float v73; // xmm0_4
  float v74; // xmm1_4
  float *v75; // rcx
  signed __int32 v76; // eax
  bool v77; // r13
  __int64 v78; // rdx
  bool v79; // al
  CAnimationEngine *v80; // r13
  signed __int32 v81; // eax
  __int64 j; // rax
  __int64 k; // rax
  signed __int32 v84; // eax
  float v85; // xmm1_4
  float v86; // xmm1_4
  __int64 v87; // rcx
  __int64 v88; // r8
  __int64 v89; // r9
  int v90; // eax
  __int64 v91; // rdx
  BOOL v92; // r13d
  double v93; // xmm0_8
  double v94; // xmm1_8
  double v95; // xmm2_8
  double v96; // xmm3_8
  double v97; // xmm4_8
  double v98; // xmm5_8
  int v99; // xmm0_4
  int v100; // xmm1_4
  _DWORD *v101; // rcx
  signed __int32 v102; // eax
  double v103; // xmm0_8
  int v104; // xmm0_4
  float v105; // xmm1_4
  float v106; // xmm2_4
  float *v107; // rcx
  signed __int32 v108; // eax
  unsigned int v109; // r8d
  __m128i v110; // xmm0
  struct IUIAnimationStoryboard2 *v111; // rdx
  signed __int32 v112; // eax
  unsigned int v113; // eax
  int v114; // ecx
  double v115; // xmm0_8
  double v116; // xmm0_8
  float v117; // xmm0_4
  unsigned int v118; // r8d
  struct IUIAnimationStoryboard2 *v119; // rdx
  signed __int32 v120; // eax
  double v121; // xmm0_8
  double v122; // xmm1_8
  double v123; // xmm2_8
  double v124; // xmm3_8
  int v125; // xmm0_4
  _DWORD *v126; // rcx
  signed __int32 v127; // eax
  double v128; // xmm0_8
  double v129; // xmm0_8
  unsigned int v130; // [rsp+28h] [rbp-E0h]
  unsigned int v131; // [rsp+28h] [rbp-E0h]
  double *v132; // [rsp+30h] [rbp-D8h]
  double *v133; // [rsp+30h] [rbp-D8h]
  struct TA_TIMINGFUNCTION *v134; // [rsp+58h] [rbp-B0h]
  struct TA_TIMINGFUNCTION *v135; // [rsp+58h] [rbp-B0h]
  struct TA_TIMINGFUNCTION *v136; // [rsp+58h] [rbp-B0h]
  struct TA_TIMINGFUNCTION *v137; // [rsp+58h] [rbp-B0h]
  char v138; // [rsp+88h] [rbp-80h]
  char v139; // [rsp+89h] [rbp-7Fh]
  char v140; // [rsp+8Ah] [rbp-7Eh]
  unsigned int v141; // [rsp+8Ch] [rbp-7Ch]
  unsigned int i; // [rsp+90h] [rbp-78h]
  unsigned int v143; // [rsp+94h] [rbp-74h] BYREF
  unsigned int v144; // [rsp+98h] [rbp-70h] BYREF
  double v145; // [rsp+A0h] [rbp-68h] BYREF
  float v146; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v147; // [rsp+ACh] [rbp-5Ch] BYREF
  struct TA_TIMINGFUNCTION *v148; // [rsp+B0h] [rbp-58h]
  float v149; // [rsp+B8h] [rbp-50h] BYREF
  struct CAnimationEngine::CTransitionVisualSet *v150; // [rsp+C0h] [rbp-48h]
  CAnimationEngine *v151; // [rsp+C8h] [rbp-40h]
  float v152; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v153; // [rsp+D4h] [rbp-34h] BYREF
  float v154; // [rsp+D8h] [rbp-30h] BYREF
  BOOL v155; // [rsp+DCh] [rbp-2Ch]
  __int128 v156; // [rsp+E0h] [rbp-28h] BYREF
  __m128i si128; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v158; // [rsp+100h] [rbp-8h] BYREF
  float v159; // [rsp+104h] [rbp-4h] BYREF
  struct IUIAnimationStoryboard2 *v160; // [rsp+108h] [rbp+0h] BYREF
  unsigned int v161; // [rsp+110h] [rbp+8h] BYREF
  double v162; // [rsp+118h] [rbp+10h] BYREF
  double v163; // [rsp+120h] [rbp+18h] BYREF
  __int64 v164; // [rsp+128h] [rbp+20h]
  double v165; // [rsp+130h] [rbp+28h] BYREF
  __int128 v166; // [rsp+138h] [rbp+30h] BYREF
  __int128 v167; // [rsp+148h] [rbp+40h] BYREF
  __int128 v168; // [rsp+158h] [rbp+50h] BYREF
  __int128 v169; // [rsp+168h] [rbp+60h] BYREF
  __int128 v170; // [rsp+178h] [rbp+70h] BYREF
  double v171; // [rsp+188h] [rbp+80h]
  __int128 v172; // [rsp+190h] [rbp+88h] BYREF
  double v173; // [rsp+1A0h] [rbp+98h]
  _OWORD v174[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  _OWORD v175[2]; // [rsp+1C8h] [rbp+C0h] BYREF

  v141 = *((_DWORD *)a2 + 7);
  v151 = this;
  v3 = a2;
  v4 = *((_QWORD *)this + 1);
  v5 = 0LL;
  v160 = 0LL;
  v6 = 0LL;
  v150 = a2;
  v148 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, struct IUIAnimationStoryboard2 **))(*(_QWORD *)v4 + 48LL))(v4, &v160);
  ThemeAnimationTransform = v7;
  if ( v7 < 0 )
  {
    v130 = 624;
    goto LABEL_5;
  }
  CAnimationEngine::CTransitionVisualSet::SetStoryboard(v3, v160);
  v9 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, _QWORD, _QWORD))v160->lpVtbl->SetTag)(
         v160,
         0LL,
         *((unsigned int *)v3 + 4));
  ThemeAnimationTransform = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x274u, 0LL);
    goto LABEL_79;
  }
  v7 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, CAnimationEngine *, _QWORD, _QWORD))v160->lpVtbl->SetStoryboardEventHandler)(
         v160,
         this,
         0LL,
         0LL);
  ThemeAnimationTransform = v7;
  if ( v7 < 0 )
  {
    v130 = 629;
LABEL_5:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, v130, 0LL);
    goto LABEL_79;
  }
  v11 = 0;
  v12 = FLOAT_0_0099999998;
  for ( i = 0; ; i = v11 )
  {
    if ( v11 >= *((_DWORD *)v3 + 5) )
    {
      goto LABEL_76;
    }
    v146 = 0.0;
    v149 = 0.0;
    v154 = 0.0;
    v159 = 0.0;
    v152 = 0.0;
    v13 = *((_QWORD *)v3 + 5);
    v167 = 0LL;
    v153 = 0;
    v166 = 0LL;
    v168 = 0LL;
    v164 = v11;
    v169 = 0LL;
    v14 = **(CAnimatedTransitionVisual ***)(v13 + 8LL * v11);
    v15 = (*(__int64 (__fastcall **)(CAnimatedTransitionVisual *))(*(_QWORD *)v14 + 256LL))(v14);
    v140 = v15;
    v139 = (*(__int64 (__fastcall **)(CAnimatedTransitionVisual *))(*(_QWORD *)v14 + 136LL))(v14);
    v16 = (*(__int64 (__fastcall **)(CAnimatedTransitionVisual *, __int128 *))(*(_QWORD *)v14 + 16LL))(v14, &v167);
    ThemeAnimationTransform = v16;
    if ( v16 < 0 )
    {
      v131 = 649;
      goto LABEL_74;
    }
    v16 = (*(__int64 (__fastcall **)(CAnimatedTransitionVisual *, __int128 *))(*(_QWORD *)v14 + 24LL))(v14, &v166);
    ThemeAnimationTransform = v16;
    if ( v16 < 0 )
    {
      v131 = 650;
      goto LABEL_74;
    }
    v17 = *(__int64 (__fastcall **)(CAnimatedTransitionVisual *, float *))(*(_QWORD *)v14 + 32LL);
    if ( v17 == CAnimatedTransitionVisual::GetBeginDepth )
    {
      BeginDepth = CAnimatedTransitionVisual::GetBeginDepth(v14, &v146);
    }
    else
    {
      BeginDepth = v17(v14, &v146);
    }
    ThemeAnimationTransform = BeginDepth;
    if ( BeginDepth < 0 )
    {
      v131 = 651;
LABEL_176:
      v71 = ThemeAnimationTransform;
      goto LABEL_75;
    }
    v16 = (*(__int64 (__fastcall **)(CAnimatedTransitionVisual *, float *))(*(_QWORD *)v14 + 40LL))(v14, &v149);
    ThemeAnimationTransform = v16;
    if ( v16 < 0 )
    {
      v131 = 652;
      goto LABEL_74;
    }
    v16 = (*(__int64 (__fastcall **)(CAnimatedTransitionVisual *, float *))(*(_QWORD *)v14 + 48LL))(v14, &v154);
    ThemeAnimationTransform = v16;
    if ( v16 < 0 )
    {
      v131 = 653;
      goto LABEL_74;
    }
    v16 = (*(__int64 (__fastcall **)(CAnimatedTransitionVisual *, float *))(*(_QWORD *)v14 + 56LL))(v14, &v159);
    ThemeAnimationTransform = v16;
    if ( v16 < 0 )
    {
      v131 = 654;
      goto LABEL_74;
    }
    v19 = *(__int64 (__fastcall **)(CAnimatedTransitionVisual *, unsigned int *))(*(_QWORD *)v14 + 64LL);
    if ( v19 == CAnimatedTransitionVisual::GetStaggerOrder )
    {
      StaggerOrder = CAnimatedTransitionVisual::GetStaggerOrder(v14, &v153);
    }
    else
    {
      StaggerOrder = v19(v14, &v153);
    }
    ThemeAnimationTransform = StaggerOrder;
    if ( StaggerOrder < 0 )
    {
      v131 = 655;
      goto LABEL_176;
    }
    if ( (*(int (__fastcall **)(CAnimatedTransitionVisual *, float *))(*(_QWORD *)v14 + 112LL))(v14, &v152) < 0 )
    {
      v152 = 0.0;
    }
    if ( v15 )
    {
      v16 = (*(__int64 (__fastcall **)(CAnimatedTransitionVisual *, __int128 *))(*(_QWORD *)v14 + 72LL))(v14, &v168);
      ThemeAnimationTransform = v16;
      if ( v16 < 0 )
      {
        v131 = 662;
      }
      else
      {
        v16 = (*(__int64 (__fastcall **)(CAnimatedTransitionVisual *, __int128 *))(*(_QWORD *)v14 + 80LL))(v14, &v169);
        ThemeAnimationTransform = v16;
        if ( v16 >= 0 )
        {
          goto LABEL_22;
        }
        v131 = 663;
      }
LABEL_74:
      v71 = v16;
LABEL_75:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v71, v131, 0LL);
LABEL_76:
      if ( v6 )
      {
        goto LABEL_173;
      }
      goto LABEL_77;
    }
LABEL_22:
    v161 = 0;
    v163 = 0.0;
    v138 = 0;
    v165 = 0.0;
    v21 = *(_QWORD *)v14;
    LOBYTE(v155) = 0;
    v22 = fmaxf(v12, 1.0 - v152);
    if ( (*(int (__fastcall **)(CAnimatedTransitionVisual *, unsigned int *))(v21 + 88))(v14, &v161) >= 0 )
    {
      v90 = (*(__int64 (__fastcall **)(CAnimatedTransitionVisual *, double *))(*(_QWORD *)v14 + 96LL))(v14, &v163);
      v91 = *(_QWORD *)v14;
      v92 = v90 >= 0;
      v155 = v92;
      if ( (*(int (__fastcall **)(CAnimatedTransitionVisual *, double *))(v91 + 104))(v14, &v165) < 0 )
      {
        v155 = v92;
        v138 = 0;
      }
      else
      {
        v138 = 1;
      }
    }
    v144 = 0;
    v23 = **(_QWORD **)(*((_QWORD *)v3 + 5) + 8LL * v11);
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v23 + 128LL))(v23, &v144);
    v158 = 0;
    v143 = 0;
    v145 = 0.0;
    Theme = CDesktopManager::GetTheme(3);
    v25 = v141;
    CAnimationEngine::_CalculateStaggerDelay(v26, Theme, v141, v144, v153, &v145);
    v27 = CDesktopManager::GetTheme(3);
    LODWORD(v132) = 4;
    if ( (int)GetThemeAnimationProperty(v27, v141, v144, 1LL, (__int64)&v158, (__int64)v132, (__int64)&v143) >= 0 )
    {
      break;
    }
    if ( (unsigned int)dword_18012F130 > 5 && tlgKeywordOn((__int64)&dword_18012F130, 1LL) )
    {
      LODWORD(v145) = v144;
      v147 = v141;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v87,
        byte_180118E56,
        v88,
        v89,
        (__int64)&v147,
        (__int64)&v145);
    }
LABEL_66:
    ++v11;
  }
  v28 = v145;
  v10 = 0LL;
  while ( 2 )
  {
    v147 = (unsigned int)v10;
    if ( (unsigned int)v10 >= v158 )
    {
      v12 = FLOAT_0_0099999998;
      goto LABEL_66;
    }
    v29 = CDesktopManager::GetTheme(3);
    LODWORD(v133) = 0;
    ThemeAnimationTransform = GetThemeAnimationTransform(v29, v25, v144, v30, 0LL, (__int64)v133, (__int64)&v143);
    if ( ThemeAnimationTransform != -2147024662 )
    {
      goto LABEL_47;
    }
    v32 = v143;
    if ( v6 )
    {
      CDisplayBlackCurtainAnimatedVisual::operator delete(v6, v31);
    }
    v6 = (float *)operator new[](v32, v31);
    if ( !v6 )
    {
      ThemeAnimationTransform = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x2CCu, 0LL);
      goto LABEL_77;
    }
    v33 = CDesktopManager::GetTheme(3);
    LODWORD(v133) = v32;
    v34 = GetThemeAnimationTransform(v33, v25, v144, v147, (__int64)v6, (__int64)v133, (__int64)&v143);
    ThemeAnimationTransform = v34;
    if ( v34 >= 0 )
    {
      v35 = ((float)((float)*((int *)v6 + 2) / 1000.0) + v28) * v22;
      v36 = (float)((float)((float)*((int *)v6 + 3) / 1000.0) * v22);
      if ( v25 == 104 )
      {
        v36 = (float)(v22 * *((float *)CDesktopManager::GetWindowAnimationSettings() + 11));
      }
      v37 = CDesktopManager::GetTheme(4);
      if ( (unsigned int)GetThemeTimingFunction(v37, *((unsigned int *)v6 + 1), 0LL, 0LL, (__int64)&v143) == -2147024662 )
      {
        v57 = v143;
        if ( v5 )
        {
          CDisplayBlackCurtainAnimatedVisual::operator delete(v5, v38);
        }
        v148 = (struct TA_TIMINGFUNCTION *)operator new[](v57, v38);
        v5 = v148;
        if ( !v148 )
        {
          ThemeAnimationTransform = -2147024882;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x2EBu, 0LL);
          goto LABEL_173;
        }
        v58 = CDesktopManager::GetTheme(4);
        ThemeTimingFunction = GetThemeTimingFunction(
                                v58,
                                *((unsigned int *)v6 + 1),
                                (__int64)v5,
                                (unsigned int)v57,
                                (__int64)&v143);
        ThemeAnimationTransform = ThemeTimingFunction;
        if ( ThemeTimingFunction < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, ThemeTimingFunction, 0x2EDu, 0LL);
          goto LABEL_173;
        }
      }
      v39 = DWORD2(v167);
      v40 = v167;
      si128 = 0LL;
      v173 = 0.0;
      v172 = 0LL;
      v171 = 0.0;
      memset(v175, 0, sizeof(v175));
      v156 = 0LL;
      v170 = 0LL;
      memset(v174, 0, sizeof(v174));
      v41 = RoundToNearestInt((float)(DWORD2(v167) + v167) * 0.5);
      v42 = HIDWORD(v167);
      LODWORD(v162) = v41;
      v43 = RoundToNearestInt((float)(HIDWORD(v167) + DWORD1(v167)) * 0.5);
      v44 = HIDWORD(v166);
      v45 = DWORD2(v166);
      LODWORD(v145) = v43;
      if ( v140 )
      {
        goto LABEL_35;
      }
      v68 = 0;
      if ( DWORD2(v166) - (int)v166 >= 0 )
      {
        v68 = DWORD2(v166) - v166;
      }
      v69 = 0;
      if ( v39 - v40 >= 0 )
      {
        v69 = v39 - v40;
      }
      if ( v69 == v68 )
      {
LABEL_35:
        v46 = v166 + LODWORD(v162) - v167;
        if ( !v140 )
        {
          goto LABEL_59;
        }
        v47 = DWORD1(v167);
        v48 = DWORD1(v166);
      }
      else
      {
        v70 = RoundToNearestInt((float)(DWORD2(v166) + v166) * 0.5);
        v43 = LODWORD(v145);
        v46 = v70;
LABEL_59:
        v48 = DWORD1(v166);
        v47 = DWORD1(v167);
        v65 = 0;
        if ( v44 - DWORD1(v166) >= 0 )
        {
          v65 = v44 - DWORD1(v166);
        }
        v66 = 0;
        if ( v42 - DWORD1(v167) >= 0 )
        {
          v66 = v42 - DWORD1(v167);
        }
        if ( v66 != v65 )
        {
          v67 = RoundToNearestInt((float)(v44 + DWORD1(v166)) * 0.5);
          v47 = DWORD1(v167);
          v49 = v67;
          v43 = LODWORD(v145);
LABEL_38:
          v50 = *((_DWORD *)v6 + 4);
          v51 = *(_DWORD *)v6;
          LODWORD(v145) = v50 & 4;
          if ( v51 )
          {
            v52 = v51 - 1;
            if ( v52 )
            {
              v53 = v52 - 1;
              if ( v53 )
              {
                v54 = v53 - 254;
                if ( v54 )
                {
                  v55 = v54 - 2;
                  if ( v55 )
                  {
                    v56 = v55 - 1;
                    if ( v56 )
                    {
                      if ( v56 == 1 )
                      {
                        if ( (v50 & 2) != 0 )
                        {
                          v93 = v6[8];
                          *(double *)&v172 = v93;
                          v94 = v6[9];
                          *((double *)&v172 + 1) = v94;
                          v95 = v6[10];
                        }
                        else
                        {
                          v93 = 0.0;
                          v172 = 0LL;
                          *(_QWORD *)&v94 = *(_OWORD *)&_mm_unpackhi_pd((__m128d)0LL, (__m128d)0LL);
                          v95 = 0.0;
                        }
                        v173 = v95;
                        v96 = v6[5];
                        *(double *)&v170 = v96;
                        v97 = v6[6];
                        *((double *)&v170 + 1) = v97;
                        v98 = v6[7];
                        v171 = v98;
                        if ( v139 )
                        {
                          *(_QWORD *)&v172 = *(_QWORD *)&v93 ^ _xmm;
                          *((_QWORD *)&v172 + 1) = *(_QWORD *)&v94 ^ _xmm;
                          *(_QWORD *)&v173 = *(_QWORD *)&v95 ^ _xmm;
                          *(_QWORD *)&v170 = *(_QWORD *)&v96 ^ _xmm;
                          *((_QWORD *)&v170 + 1) = *(_QWORD *)&v97 ^ _xmm;
                          *(_QWORD *)&v171 = *(_QWORD *)&v98 ^ _xmm;
                        }
                        v99 = *((_DWORD *)v6 + 12);
                        v100 = *((_DWORD *)v6 + 13);
                        v3 = v150;
                        v5 = v148;
                        v11 = i;
                        v101 = *(_DWORD **)(*((_QWORD *)v150 + 5) + 8 * v164);
                        v135 = v148;
                        v101[19] = *((_DWORD *)v6 + 11);
                        v101[20] = v99;
                        v101[21] = v100;
                        v102 = CAnimationEngine::AddToStoryboard(
                                 (__int64)v151,
                                 *((struct IUIAnimationStoryboard2 **)v3 + 4),
                                 *((_DWORD *)v3 + 4),
                                 i,
                                 3,
                                 v35,
                                 v36,
                                 (double *)&v172,
                                 (double *)&v170,
                                 3u,
                                 v135,
                                 0,
                                 0LL,
                                 0LL,
                                 0);
                        ThemeAnimationTransform = v102;
                        if ( v102 < 0 )
                        {
                          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v102, 0x45Fu, 0LL);
                          goto LABEL_173;
                        }
                      }
                      else
                      {
                        v3 = v150;
                        v5 = v148;
                        v11 = i;
                      }
                    }
                    else
                    {
                      if ( (v50 & 1) != 0 )
                      {
                        v173 = v146;
                        *(double *)&v172 = (double)(v39 - (int)v167);
                        *((double *)&v172 + 1) = (double)(v42 - v47);
                        v171 = v149;
                        *(double *)&v170 = (double)(v45 - (int)v166);
                        *((double *)&v170 + 1) = (double)(v44 - DWORD1(v166));
                      }
                      else
                      {
                        if ( (v50 & 2) != 0 )
                        {
                          *(double *)&v172 = v6[8];
                          *((double *)&v172 + 1) = v6[9];
                          v103 = v6[10];
                        }
                        else
                        {
                          v172 = _xmm;
                          v103 = DOUBLE_1_0;
                        }
                        v173 = v103;
                        *(double *)&v170 = v6[5];
                        *((double *)&v170 + 1) = v6[6];
                        v171 = v6[7];
                      }
                      if ( (v50 & 4) != 0 )
                      {
                        v104 = *((_DWORD *)v6 + 13);
                        v105 = v6[12];
                        v106 = v6[11];
                      }
                      else
                      {
                        v104 = 0;
                        v105 = FLOAT_0_5;
                        v106 = FLOAT_0_5;
                      }
                      v3 = v150;
                      v5 = v148;
                      v11 = i;
                      v107 = *(float **)(*((_QWORD *)v150 + 5) + 8 * v164);
                      v136 = v148;
                      v107[16] = v106;
                      v107[17] = v105;
                      *((_DWORD *)v107 + 18) = v104;
                      v108 = CAnimationEngine::AddToStoryboard(
                               (__int64)v151,
                               *((struct IUIAnimationStoryboard2 **)v3 + 4),
                               *((_DWORD *)v3 + 4),
                               i,
                               4,
                               v35,
                               v36,
                               (double *)&v172,
                               (double *)&v170,
                               3u,
                               v136,
                               0,
                               0LL,
                               0LL,
                               0);
                      ThemeAnimationTransform = v108;
                      if ( v108 < 0 )
                      {
                        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v108, 0x434u, 0LL);
                        goto LABEL_173;
                      }
                    }
                  }
                  else
                  {
                    v173 = 0.0;
                    v172 = 0LL;
                    if ( ((_BYTE)v6[4] & 1) != 0 )
                    {
                      v3 = v150;
                      v5 = v148;
                      v11 = i;
                      v109 = *((_DWORD *)v150 + 4);
                      *(double *)&v170 = (double)(v46 - LODWORD(v162));
                      v110 = _mm_cvtsi32_si128(v49 - v43);
                      v111 = (struct IUIAnimationStoryboard2 *)*((_QWORD *)v150 + 4);
                      *((_QWORD *)&v170 + 1) = *(_OWORD *)&_mm_cvtepi32_pd(v110);
                      v171 = (float)(v149 - v146);
                      v112 = CAnimationEngine::AddToStoryboard(
                               (__int64)v151,
                               v111,
                               v109,
                               i,
                               0,
                               v35,
                               v36,
                               (double *)&v172,
                               (double *)&v170,
                               3u,
                               v148,
                               0,
                               0LL,
                               0LL,
                               0);
                      ThemeAnimationTransform = v112;
                      if ( v112 < 0 )
                      {
                        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v112, 0x3CAu, 0LL);
                        goto LABEL_173;
                      }
                    }
                    else
                    {
                      v113 = 1;
                      v114 = 0;
                      if ( ((_DWORD)v6[4] & 0x1000) != 0 )
                      {
                        v113 = 2;
                        v115 = (double)(((int)v166 + v45 - v39 - (int)v167) / 2);
                      }
                      else
                      {
                        v115 = v6[5];
                      }
                      *(double *)&v170 = v115;
                      if ( ((_DWORD)v6[4] & 0x2000) != 0 )
                      {
                        v113 = 3;
                        v116 = (double)((DWORD1(v166) + v44 - v42 - v47) / 2);
                        v114 = 1;
                      }
                      else
                      {
                        v116 = v6[6];
                      }
                      *((double *)&v170 + 1) = v116;
                      if ( ((_DWORD)v6[4] & 0x4000) != 0 )
                      {
                        v113 = 4;
                        v117 = v149 - v146;
                        v114 = 2;
                      }
                      else
                      {
                        v117 = v6[7];
                      }
                      v3 = v150;
                      v5 = v148;
                      v11 = i;
                      v118 = *((_DWORD *)v150 + 4);
                      v119 = (struct IUIAnimationStoryboard2 *)*((_QWORD *)v150 + 4);
                      v171 = v117;
                      v120 = CAnimationEngine::AddToStoryboard(
                               (__int64)v151,
                               v119,
                               v118,
                               i,
                               v114,
                               v35,
                               v36,
                               (double *)&v172,
                               (double *)&v170,
                               3u,
                               v148,
                               v113,
                               0LL,
                               0LL,
                               0);
                      ThemeAnimationTransform = v120;
                      if ( v120 < 0 )
                      {
                        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v120, 0x3FEu, 0LL);
                        goto LABEL_173;
                      }
                    }
                  }
                }
                else
                {
                  if ( (v50 & 2) != 0 )
                  {
                    v121 = v6[7];
                    *(double *)si128.m128i_i64 = v121;
                    v122 = v6[8];
                    *(double *)&si128.m128i_i64[1] = v122;
                  }
                  else
                  {
                    v121 = 0.0;
                    si128 = 0LL;
                    *(_QWORD *)&v122 = *(_OWORD *)&_mm_unpackhi_pd((__m128d)0LL, (__m128d)0LL);
                  }
                  v123 = v6[5];
                  *(double *)&v156 = v123;
                  v124 = v6[6];
                  *((double *)&v156 + 1) = v124;
                  if ( v139 )
                  {
                    si128.m128i_i64[0] = *(_QWORD *)&v121 ^ _xmm;
                    si128.m128i_i64[1] = *(_QWORD *)&v122 ^ _xmm;
                    *(_QWORD *)&v156 = *(_QWORD *)&v123 ^ _xmm;
                    *((_QWORD *)&v156 + 1) = *(_QWORD *)&v124 ^ _xmm;
                  }
                  v125 = *((_DWORD *)v6 + 10);
                  v3 = v150;
                  v5 = v148;
                  v11 = i;
                  v126 = *(_DWORD **)(*((_QWORD *)v150 + 5) + 8 * v164);
                  v137 = v148;
                  v126[19] = *((_DWORD *)v6 + 9);
                  v126[20] = v125;
                  v126[21] = 0;
                  v127 = CAnimationEngine::AddToStoryboard(
                           (__int64)v151,
                           *((struct IUIAnimationStoryboard2 **)v3 + 4),
                           *((_DWORD *)v3 + 4),
                           i,
                           3,
                           v35,
                           v36,
                           (double *)si128.m128i_i64,
                           (double *)&v156,
                           2u,
                           v137,
                           0,
                           0LL,
                           0LL,
                           0);
                  ThemeAnimationTransform = v127;
                  if ( v127 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v127, 0x3ACu, 0LL);
                    goto LABEL_173;
                  }
                }
              }
              else
              {
                if ( (v50 & 1) != 0 )
                {
                  v61 = v159;
                  v60 = v154;
                }
                else
                {
                  if ( (v50 & 2) != 0 )
                  {
                    v60 = v6[6];
                  }
                  else
                  {
                    v60 = v154;
                  }
                  v61 = v6[5];
                }
                v3 = v150;
                v5 = v148;
                v11 = i;
                v62 = *((_DWORD *)v150 + 4);
                v63 = (struct IUIAnimationStoryboard2 *)*((_QWORD *)v150 + 4);
                v162 = v60;
                v145 = v61;
                v64 = CAnimationEngine::AddToStoryboard(
                        (__int64)v151,
                        v63,
                        v62,
                        i,
                        5,
                        v35,
                        v36,
                        &v162,
                        &v145,
                        1u,
                        v148,
                        0,
                        0LL,
                        0LL,
                        0);
                ThemeAnimationTransform = v64;
                if ( v64 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v64, 0x475u, 0LL);
                  goto LABEL_173;
                }
              }
            }
            else
            {
              if ( (v50 & 1) != 0 )
              {
                si128 = _mm_load_si128((const __m128i *)&_xmm);
                if ( v39 == (_DWORD)v167 )
                {
                  v85 = FLOAT_1_0;
                }
                else
                {
                  v85 = (float)(v45 - v166) / (float)(v39 - v167);
                }
                *(double *)&v156 = v85;
                if ( v42 == v47 )
                {
                  v86 = FLOAT_1_0;
                }
                else
                {
                  v86 = (float)(v44 - DWORD1(v166)) / (float)(v42 - v47);
                }
                *((double *)&v156 + 1) = v86;
              }
              else
              {
                if ( (v50 & 2) != 0 )
                {
                  *(double *)si128.m128i_i64 = v6[7];
                  *(double *)&si128.m128i_i64[1] = v6[8];
                }
                else
                {
                  si128 = _mm_load_si128((const __m128i *)&_xmm);
                }
                *(double *)&v156 = v6[5];
                *((double *)&v156 + 1) = v6[6];
              }
              if ( LODWORD(v145) )
              {
                v73 = v6[10];
                v74 = v6[9];
              }
              else
              {
                v73 = FLOAT_0_5;
                v74 = FLOAT_0_5;
              }
              v3 = v150;
              v5 = v148;
              v11 = i;
              v75 = *(float **)(*((_QWORD *)v150 + 5) + 8 * v164);
              v134 = v148;
              v75[16] = v74;
              v75[17] = v73;
              v75[18] = 0.0;
              v76 = CAnimationEngine::AddToStoryboard(
                      (__int64)v151,
                      *((struct IUIAnimationStoryboard2 **)v3 + 4),
                      *((_DWORD *)v3 + 4),
                      i,
                      4,
                      v35,
                      v36,
                      (double *)si128.m128i_i64,
                      (double *)&v156,
                      2u,
                      v134,
                      0,
                      0LL,
                      0LL,
                      0);
              ThemeAnimationTransform = v76;
              if ( v76 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v76, 0x386u, 0LL);
                goto LABEL_173;
              }
            }
          }
          else
          {
            if ( (v50 & 1) != 0 )
            {
              si128 = 0LL;
              *(double *)&v156 = (double)(v46 - LODWORD(v162));
              *((double *)&v156 + 1) = (double)(v49 - v43);
            }
            v77 = v155;
            v78 = v161;
            if ( v155 )
            {
              v128 = v163 + *(double *)&si128.m128i_i64[v161];
              v163 = 0.0;
              *(double *)&si128.m128i_i64[v161] = v128;
            }
            if ( v138 )
            {
              v129 = *((double *)&v156 + v78) + v165;
              v165 = *((double *)&v156 + v78);
              *((double *)&v156 + v78) = v129;
            }
            v3 = v150;
            v5 = v148;
            v11 = i;
            v79 = v77;
            v80 = v151;
            v81 = CAnimationEngine::AddToStoryboard(
                    (__int64)v151,
                    *((struct IUIAnimationStoryboard2 **)v150 + 4),
                    *((_DWORD *)v150 + 4),
                    i,
                    0,
                    v35,
                    v36,
                    (double *)si128.m128i_i64,
                    (double *)&v156,
                    2u,
                    v148,
                    0,
                    (double *)((unsigned __int64)&v163 & -(__int64)v79),
                    (double *)((unsigned __int64)&v165 & -(__int64)(v138 != 0)),
                    v78);
            ThemeAnimationTransform = v81;
            if ( v81 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v81, 0x340u, 0LL);
              goto LABEL_173;
            }
            if ( v140 )
            {
              for ( j = 0LL; j < 4; ++j )
              {
                *((double *)v175 + j) = (double)*((int *)&v168 + j);
              }
              for ( k = 0LL; k < 4; ++k )
              {
                *((double *)v174 + k) = (double)*((int *)&v169 + k);
              }
              v84 = CAnimationEngine::AddToStoryboard(
                      (__int64)v80,
                      *((struct IUIAnimationStoryboard2 **)v3 + 4),
                      *((_DWORD *)v3 + 4),
                      i,
                      6,
                      v35,
                      v36,
                      (double *)v175,
                      (double *)v174,
                      4u,
                      v5,
                      0,
                      0LL,
                      0LL,
                      0);
              ThemeAnimationTransform = v84;
              if ( v84 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v84, 0x355u, 0LL);
                goto LABEL_173;
              }
            }
          }
          v25 = v141;
LABEL_47:
          v10 = (const struct std::nothrow_t *)(v147 + 1);
          continue;
        }
      }
      v49 = v48 + v43 - v47;
      goto LABEL_38;
    }
    break;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v34, 0x2CFu, 0LL);
LABEL_173:
  CDisplayBlackCurtainAnimatedVisual::operator delete(v6, v10);
LABEL_77:
  if ( v5 )
  {
    CDisplayBlackCurtainAnimatedVisual::operator delete(v5, v10);
  }
LABEL_79:
  if ( v160 )
  {
    ((void (__fastcall *)(struct IUIAnimationStoryboard2 *))v160->lpVtbl->Release)(v160);
  }
  return ThemeAnimationTransform;
}
