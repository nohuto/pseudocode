/*
 * XREFs of ?CalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callers:
 *     ?Calculate@KeyframeSequence@@QEAAXPEAVCExpressionValueStack@@@Z
 *     ?CalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?DestroyDefaultAnimations@CInteractionTracker@@AEAAX_N@Z
 *     ?GetValue@KeyframeValue@@QEBAJPEAVCExpressionValueStack@@PEAVCExpressionValue@@@Z
 *     ?ProcessExpressionKeyFrames@CKeyframeAnimation@@AEAAXPEAVCExpressionValueStack@@@Z
 *     ?SampleExpressionsAndStartingValue@CKeyframeAnimation@@IEAAJPEAVCExpressionValueStack@@@Z
 *     ?TransitionToInertia@CInteractionTracker@@AEAA_NW4InertiaReason@1@@Z
 *     ?UpdateExpressionsWorker@CExpressionManager@@AEAAX_N@Z
 * Callees:
 *     ??$?0V?$extent_type@$05@details@gsl@@@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@QEBUAnimatedProperty@AnimationHelper@@$0?0@gsl@@QEAA@UKnownNotNull@12@V?$extent_type@$05@details@2@@Z
 *     ??$?0V?$extent_type@$07@details@gsl@@@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@QEBUAnimatedProperty@AnimationHelper@@$0?0@gsl@@QEAA@UKnownNotNull@12@V?$extent_type@$07@details@2@@Z
 *     ??0CThreadContext@@AEAA@XZ
 *     ??9CExpressionValue@@QEBA_NAEBV0@@Z
 *     ?AddAndSet@?$DynArray@VCExpressionValue@@$00@@QEAAJIAEBVCExpressionValue@@@Z
 *     ?ApplyMaskToValue@CExpressionValue@@QEAAJPEBVSubchannelMaskInfo@@@Z
 *     ?CalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?CalculateValue@CNaturalAnimation@@AEAAXPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?CopyFrom@CExpressionValue@@QEAAXAEBV1@@Z
 *     ?EnsureAutoCompleteOnOccludedAnimationRemoved@CExpressionManager@@QEAAXPEAVCBaseExpression@@@Z
 *     ?FindAnimatablePropertyInfo@AnimationHelper@@YAPEBUAnimatedProperty@1@AEBV?$span@QEBUAnimatedProperty@AnimationHelper@@$0?0@gsl@@IW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     ?GetOpacityInternal@CVisual@@QEBAMXZ
 *     ?GetProperty@CColorBrush@@UEAAJIPEAVCExpressionValue@@@Z
 *     ?GetProperty@CPropertySet@@UEAAJIPEAVCExpressionValue@@@Z
 *     ?GetProperty@CVisual@@UEAAJIPEAVCExpressionValue@@@Z
 *     ?GetPropertyImpl@CResource@@IEBAXPEBUAnimatedProperty@AnimationHelper@@PEAVCExpressionValue@@@Z
 *     ?GetRelativeLayoutSizeInternal@CVisual@@QEBA?AUD2D_SIZE_F@@XZ
 *     ?GetRelativeOffsetInternal@CVisual@@QEBA?AUD2D_VECTOR_3F@@XZ
 *     ?GetTracingCookie@CBaseExpression@@QEBAIXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UID2D1GeometrySink@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAutoCompleteOnScreenOccluded@CKeyframeAnimation@@UEBA_NXZ
 *     ?IsDirtyForFrame@CBaseExpression@@QEBA_NXZ
 *     ?IsExpressionValueValid@CBaseExpression@@AEAA_NPEAVCExpressionValue@@@Z
 *     ?IsPastDelay@CNaturalAnimation@@AEAA_NXZ
 *     ?LogSetOutputValue@CBaseExpression@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 *     ?PushValueToStack@CNaturalAnimation@@AEAAXTInternalValue@1@PEAVCExpressionValueStack@@@Z
 *     ?SetProperty@CComponentTransform3D@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetProperty@CPropertySet@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetProperty@CVisual@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetPropertyImpl@CResource@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetupAnimationIfNecessary@CNaturalAnimation@@AEAAJXZ
 *     ?SetValue@CExpressionValue@@QEAAXW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?Start@QpcStopwatch@@QEAAXXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?UnregisterExpression@CExpressionManager@@QEAAXPEAVCBaseExpression@@@Z
 *     ?UnregisterExpressionWorker@CExpressionManager@@AEAAXPEAVCBaseExpression@@PEAV?$CWeakReference@VCResource@@@@IPEAVSubchannelMaskInfo@@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 *     memset_0
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CBaseExpression::CalculateValue(
        CBaseExpression *this,
        struct CExpressionValueStack *a2,
        unsigned __int64 a3,
        CPolygonBuilder *a4)
{
  double v4; // xmm2_8
  LARGE_INTEGER v5; // rbx
  bool *v6; // r12
  __int64 v7; // rax
  struct CExpressionValueStack *v8; // r15
  LARGE_INTEGER v10; // rdi
  char v11; // si
  int v12; // r13d
  __int64 v13; // rax
  void (__fastcall *v14)(CExpression *__hidden, bool *); // rax
  bool v15; // al
  signed __int32 v16; // esi
  unsigned __int64 v18; // rdx
  __int64 (__fastcall *v19)(CKeyframeAnimation *, struct CExpressionValueStack *, double, bool *); // rax
  signed __int32 v20; // eax
  CBaseExpression *v21; // rcx
  signed __int32 v22; // r12d
  LONGLONG v23; // rax
  int v24; // eax
  __int64 v25; // rax
  _DWORD *v26; // r13
  __m128 *v27; // rdx
  const char *v28; // r9
  __int64 v29; // rax
  int v30; // esi
  bool v31; // r12
  __int64 v32; // r13
  const char *v33; // r9
  __int64 v34; // r13
  __int64 v35; // rax
  unsigned int v36; // ecx
  __int64 (__fastcall *v37)(CVisual *, int, struct CExpressionValue *); // rax
  signed __int32 Property; // eax
  signed __int32 v39; // r12d
  int v40; // ecx
  __int64 v41; // r12
  float *v42; // rdx
  float *v43; // r12
  __int64 (__fastcall *v44)(_QWORD, _QWORD, _QWORD, _QWORD); // r10
  unsigned int v45; // eax
  unsigned int v46; // r14d
  const struct AnimationHelper::AnimatedProperty *v47; // rax
  CPolygonBuilder *v48; // rax
  CVisual *v49; // rcx
  __int64 v50; // rdx
  __int64 (__fastcall *v51)(CColorBrush *, int, struct CExpressionValue *); // rax
  signed __int32 v52; // eax
  const char *v53; // r9
  __int64 v54; // rdx
  int v55; // edx
  __int64 v56; // rcx
  __int64 v57; // rcx
  CPolygonBuilder *v58; // r8
  CPolygonBuilder *v59; // rcx
  void (*v60)(void); // rax
  unsigned __int64 v61; // rax
  __int64 v62; // rdx
  CPolygonBuilder *p_Buf1; // r8
  int v64; // r9d
  __int64 v65; // rdx
  unsigned int v66; // ecx
  __int64 v67; // r8
  int v68; // eax
  unsigned int v69; // r13d
  CResource *v70; // r12
  unsigned int v71; // r14d
  __int64 (__fastcall *v72)(__int64, int, int, FLOAT *); // r10
  CPolygonBuilder *v73; // rax
  const struct AnimationHelper::AnimatedProperty *v74; // rdx
  CResource **v75; // r8
  signed __int32 v76; // eax
  CPolygonBuilder *v77; // rcx
  void (*v78)(void); // rax
  unsigned int i; // eax
  struct CComposition *v80; // rsi
  _DWORD *Value; // rsi
  unsigned __int64 v82; // rcx
  bool v83; // zf
  bool v84; // cl
  CPolygonBuilder *v85; // rcx
  void (*v86)(void); // rax
  CBaseExpression *v87; // rcx
  LONGLONG v88; // rax
  unsigned __int64 v89; // rcx
  bool v90; // zf
  bool v91; // cl
  CPolygonBuilder *v92; // rcx
  void (*v93)(void); // rax
  const struct AnimationHelper::AnimatedProperty *AnimatablePropertyInfo; // rax
  unsigned __int64 v95; // r8
  LARGE_INTEGER v96; // rcx
  __int64 v97; // rax
  signed __int32 v98; // eax
  CKeyframeAnimation *v99; // rsi
  __int64 v100; // rcx
  __int64 v101; // rax
  unsigned int v102; // eax
  DWORD v103; // r9d
  DWORD v104; // r14d
  CBaseExpression *v105; // rcx
  LONGLONG v106; // rax
  float v107; // xmm0_4
  int v108; // xmm0_4
  signed __int32 v109; // eax
  __int64 v110; // rsi
  __int64 v111; // rdi
  CExpressionManager *j; // r12
  __int64 v113; // rax
  signed __int32 v114; // eax
  CPolygonBuilder *v115; // rcx
  void (*v116)(void); // rax
  unsigned int v117; // ecx
  __int64 v118; // rdx
  struct CComposition *v119; // rsi
  _DWORD *v120; // rsi
  bool v121; // al
  bool (__fastcall *v122)(CKeyframeAnimation *); // rax
  bool IsAutoCompleteOnScreenOccluded; // al
  HANDLE ProcessHeap; // rax
  CThreadContext *v125; // rax
  CThreadContext *v126; // rax
  bool (__fastcall *v127)(CKeyframeAnimation *); // rax
  bool v128; // al
  float OpacityInternal; // xmm0_4
  int v130; // xmm1_4
  __int64 v131; // rdx
  __int64 v132; // r9
  signed __int32 v133; // eax
  DWORD v134; // r12d
  int v135; // xmm1_4
  CThreadContext *v136; // rax
  CThreadContext *v137; // rax
  __int64 v138; // r9
  size_t v139; // r8
  const void *v140; // rdx
  size_t v141; // r8
  const void *v142; // rdx
  signed __int32 v143; // eax
  signed __int32 v144; // eax
  bool v145; // al
  int v146; // eax
  __int64 QuadPart; // r15
  __int64 v148; // r12
  __int64 v149; // r13
  __int64 v150; // rax
  __int64 v151; // rax
  __int64 v152; // rax
  BOOL v153; // eax
  BOOL v154; // eax
  __int64 v155; // r8
  int v156; // ecx
  CExpressionValue *v157; // rax
  __int64 v158; // r8
  const char *v159; // r9
  __int64 v160; // rax
  __int64 v161; // rax
  __int64 v162; // rax
  __int64 v163; // rax
  unsigned int TracingCookie; // eax
  signed __int32 v165; // eax
  HANDLE EventW; // rsi
  unsigned int v167; // [rsp+20h] [rbp-E0h]
  unsigned int v168; // [rsp+20h] [rbp-E0h]
  unsigned int v169; // [rsp+20h] [rbp-E0h]
  bool v170; // [rsp+30h] [rbp-D0h] BYREF
  bool v171[7]; // [rsp+31h] [rbp-CFh] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+38h] [rbp-C8h] BYREF
  CResource *v173; // [rsp+40h] [rbp-C0h] BYREF
  int v174; // [rsp+48h] [rbp-B8h] BYREF
  CPolygonBuilder *v175; // [rsp+50h] [rbp-B0h] BYREF
  int v176; // [rsp+58h] [rbp-A8h]
  CBaseExpression *v177; // [rsp+60h] [rbp-A0h]
  unsigned int v178; // [rsp+68h] [rbp-98h]
  unsigned __int64 v179; // [rsp+70h] [rbp-90h]
  _QWORD v180[2]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v181[2]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v182[2]; // [rsp+98h] [rbp-68h] BYREF
  struct D2D_VECTOR_3F v183; // [rsp+A8h] [rbp-58h] BYREF
  __int128 Buf1; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v185; // [rsp+D0h] [rbp-30h]
  __int128 v186; // [rsp+E0h] [rbp-20h]
  __int128 v187; // [rsp+F0h] [rbp-10h]
  CPolygonBuilder *v188; // [rsp+100h] [rbp+0h] BYREF
  int v189; // [rsp+108h] [rbp+8h]
  __int128 v190; // [rsp+110h] [rbp+10h] BYREF
  __int128 v191; // [rsp+120h] [rbp+20h]
  __int128 v192; // [rsp+130h] [rbp+30h]
  __int128 v193; // [rsp+140h] [rbp+40h]
  CPolygonBuilder *v194; // [rsp+150h] [rbp+50h] BYREF
  unsigned int v195; // [rsp+158h] [rbp+58h]
  WCHAR Name[64]; // [rsp+160h] [rbp+60h] BYREF
  void *retaddr; // [rsp+238h] [rbp+138h]

  v175 = a4;
  v5.QuadPart = 0LL;
  v179 = a3;
  *(_BYTE *)a4 = 0;
  v6 = (bool *)a4;
  v7 = *((_QWORD *)this + 39);
  v8 = a2;
  *(_QWORD *)&v183.x = a2;
  v10.QuadPart = 0LL;
  v180[0] = 0LL;
  v177 = 0LL;
  if ( (*(_DWORD *)(v7 + 4) & 0x40000000) != 0 || CCommonRegistryData::LogExpressionPerfStats )
  {
    v152 = *((_QWORD *)this + 3);
    v11 = 1;
    PerformanceCount.QuadPart = 0LL;
    v177 = (CBaseExpression *)(*(_QWORD *)(v152 + 864) + 80LL);
    v153 = QueryPerformanceCounter(&PerformanceCount);
    a3 = v179;
    if ( v153 )
    {
      v5 = PerformanceCount;
    }
  }
  else
  {
    v11 = 0;
  }
  v12 = *((_DWORD *)this + 57);
  v178 = *((_DWORD *)v8 + 2);
  v174 = v12;
  if ( !*((_QWORD *)this + 29) )
  {
    *((_QWORD *)this + 29) = a3;
  }
  v13 = *(_QWORD *)this;
  v171[0] = 0;
  v14 = *(void (__fastcall **)(CExpression *__hidden, bool *))(v13 + 272);
  if ( v14 == CExpression::PrepareForCalculation )
  {
    v15 = !CCommonRegistryData::OptimizeForDirtyExpressions
       || *((_QWORD *)this + 40)
       || CBaseExpression::IsDirtyForFrame(this);
    v171[0] = v15;
  }
  else
  {
    v14(this, v171);
    v15 = v171[0];
  }
  if ( *((_DWORD *)this + 38) && !v15 )
  {
    v16 = 0;
    goto LABEL_14;
  }
  v18 = v179;
  *((_QWORD *)this + 22) = v179;
  if ( v11 )
  {
    if ( (*((_BYTE *)this + 224) & 2) != 0 )
    {
      v155 = *(_QWORD *)(*((_QWORD *)this + 3) + 864LL);
      v156 = *(_DWORD *)(*((_QWORD *)this + 39) + 4LL);
      ++*(_DWORD *)(v155 + 444);
      if ( (v156 & 0x40000000) != 0 )
      {
        ++*(_DWORD *)(v155 + 448);
      }
    }
  }
  if ( v177 )
  {
    PerformanceCount.QuadPart = 0LL;
    v154 = QueryPerformanceCounter(&PerformanceCount);
    v18 = v179;
    if ( v154 )
    {
      v10 = PerformanceCount;
    }
    v180[0] = v10.QuadPart;
  }
  if ( (*((_BYTE *)this + 224) & 8) == 0 )
  {
    for ( i = 0; ; i = (_DWORD)v173 + 1 )
    {
      LODWORD(v173) = i;
      if ( i >= *((_DWORD *)this + 66) )
      {
        break;
      }
      v95 = *((_QWORD *)this + 22);
      v96.QuadPart = i;
      v97 = *((_QWORD *)this + 30);
      v170 = 0;
      PerformanceCount = v96;
      v98 = CBaseExpression::CalculateValue(*(CBaseExpression **)(v97 + 8 * v96.QuadPart), v8, v95, &v170);
      v16 = v98;
      if ( v98 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v98, 0x2F5u, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803609A8, 2u, v16, 0x45Au, 0LL);
        goto LABEL_213;
      }
      v99 = *(CKeyframeAnimation **)(*((_QWORD *)this + 30) + 8 * PerformanceCount.QuadPart);
      v100 = *((_QWORD *)v99 + 37);
      PerformanceCount = *(LARGE_INTEGER *)(*((_QWORD *)v99 + 3) + 864LL);
      if ( *((_QWORD *)v99 + 36) != v100 )
      {
        QuadPart = PerformanceCount.QuadPart;
        v148 = *((_QWORD *)v99 + 36);
        v149 = v100;
        do
        {
          CExpressionManager::UnregisterExpressionWorker(
            QuadPart,
            (__int64)v99,
            *(_QWORD *)v148,
            *(_DWORD *)(v148 + 8),
            v167,
            1);
          v148 += 16LL;
        }
        while ( v148 != v149 );
        v8 = *(struct CExpressionValueStack **)&v183.x;
        v6 = (bool *)v175;
        v12 = v174;
      }
      v101 = *((_QWORD *)v99 + 36);
      if ( v101 != *((_QWORD *)v99 + 37) )
      {
        *((_QWORD *)v99 + 37) = v101;
      }
      if ( (*((_BYTE *)v99 + 224) & 0x10) != 0 )
      {
        v122 = *(bool (__fastcall **)(CKeyframeAnimation *))(*(_QWORD *)v99 + 240LL);
        if ( v122 == CKeyframeAnimation::IsAutoCompleteOnScreenOccluded )
        {
          IsAutoCompleteOnScreenOccluded = CKeyframeAnimation::IsAutoCompleteOnScreenOccluded(v99);
        }
        else
        {
          IsAutoCompleteOnScreenOccluded = v122(v99);
        }
        if ( IsAutoCompleteOnScreenOccluded )
        {
          CExpressionManager::EnsureAutoCompleteOnOccludedAnimationRemoved(
            (CExpressionManager *)PerformanceCount.QuadPart,
            v99);
        }
        CExpressionManager::UnregisterExpression((CExpressionManager *)PerformanceCount.QuadPart, v99);
        *((_BYTE *)v99 + 224) &= ~0x10u;
      }
    }
    *((_BYTE *)this + 224) |= 8u;
    v18 = v179;
  }
  if ( !v12 )
  {
    *((_DWORD *)this + 57) = 4;
  }
  v19 = *(__int64 (__fastcall **)(CKeyframeAnimation *, struct CExpressionValueStack *, double, bool *))(*(_QWORD *)this + 248LL);
  if ( v19 == CKeyframeAnimation::CalculateValueWorker )
  {
    v20 = CKeyframeAnimation::CalculateValueWorker(this, v8, v4, v6);
LABEL_24:
    v16 = v20;
    goto LABEL_25;
  }
  if ( (char *)v19 != (char *)CNaturalAnimation::CalculateValueWorker )
  {
    if ( (char *)v19 == (char *)CExpression::CalculateValueWorker )
    {
      v20 = CExpression::CalculateValueWorker(this, v8, v18, v6);
    }
    else
    {
      v20 = ((__int64 (__fastcall *)(CBaseExpression *, struct CExpressionValueStack *, unsigned __int64, bool *))v19)(
              this,
              v8,
              v18,
              v6);
    }
    goto LABEL_24;
  }
  *v6 = 1;
  v16 = 0;
  CNaturalAnimation::SetupAnimationIfNecessary(this);
  if ( CNaturalAnimation::IsPastDelay(this) )
  {
    CNaturalAnimation::CalculateValue(this, v8, v179, v6);
  }
  else if ( *((_DWORD *)this + 99) == 1 )
  {
    v146 = *((_DWORD *)this + 82);
    v175 = (CPolygonBuilder *)*((_QWORD *)this + 40);
    v176 = v146;
    CNaturalAnimation::PushValueToStack((__int64)this, (float *)&v175, v8);
  }
  else
  {
    v16 = 1;
  }
  v21 = (CBaseExpression *)*v6;
  LOBYTE(v21) = *((_BYTE *)this + 572) ^ (*((_BYTE *)this + 572) ^ ((_BYTE)v21 << 6)) & 0x40;
  *((_BYTE *)this + 572) = (_BYTE)v21;
LABEL_25:
  v22 = v16;
  if ( v16 >= 0 )
  {
    if ( v10.QuadPart )
    {
      PerformanceCount.QuadPart = 0LL;
      QueryPerformanceCounter(&PerformanceCount);
      v21 = v177;
      v23 = PerformanceCount.QuadPart - v10.QuadPart;
      ++*((_DWORD *)v177 + 1);
      *((_QWORD *)v21 + 4) += v23;
      v10.QuadPart = 0LL;
      v180[0] = 0LL;
    }
    if ( v16 == 1 )
    {
      v26 = &CExpressionValueStack::s_emptyValue;
    }
    else
    {
      v24 = *((_DWORD *)v8 + 2);
      if ( !v24 )
      {
        v110 = *((_QWORD *)this + 37);
        v111 = *((_QWORD *)this + 36);
        for ( j = *(CExpressionManager **)(*((_QWORD *)this + 3) + 864LL); v111 != v110; v111 += 16LL )
        {
          CExpressionManager::UnregisterExpressionWorker(
            (__int64)j,
            (__int64)this,
            *(_QWORD *)v111,
            *(_DWORD *)(v111 + 8),
            v167,
            1);
        }
        v113 = *((_QWORD *)this + 36);
        if ( v113 != *((_QWORD *)this + 37) )
        {
          *((_QWORD *)this + 37) = v113;
        }
        if ( (*((_BYTE *)this + 224) & 0x10) != 0 )
        {
          v127 = *(bool (__fastcall **)(CKeyframeAnimation *))(*(_QWORD *)this + 240LL);
          if ( v127 == CKeyframeAnimation::IsAutoCompleteOnScreenOccluded )
          {
            v128 = CKeyframeAnimation::IsAutoCompleteOnScreenOccluded(this);
          }
          else
          {
            v128 = v127(this);
          }
          if ( v128 )
          {
            CExpressionManager::EnsureAutoCompleteOnOccludedAnimationRemoved(j, this);
          }
          CExpressionManager::UnregisterExpression(j, this);
          *((_BYTE *)this + 224) &= ~0x10u;
        }
        v16 = -2147467259;
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803609A8, 2u, 0x80004005, 0x47Au, 0LL);
        goto LABEL_213;
      }
      v25 = (unsigned int)(v24 - 1);
      v26 = &CExpressionValueStack::s_emptyValue;
      if ( (unsigned int)v25 >= *((_DWORD *)v8 + 10) )
      {
        memset_0(&v190, 0, 0x40uLL);
        CExpressionValueStack::s_emptyValue = v190;
        xmmword_18044DE40 = v191;
        xmmword_18044DE50 = v192;
        xmmword_18044DE60 = v193;
        v195 = 0;
        v194 = 0LL;
        v175 = qword_18044DE70;
        qword_18044DE70 = 0LL;
        Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v175);
        dword_18044DE78 = 0;
        Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v194);
        v27 = (__m128 *)&CExpressionValueStack::s_emptyValue;
      }
      else
      {
        v27 = (__m128 *)(*((_QWORD *)v8 + 2) + 80 * v25);
      }
      if ( CBaseExpression::IsExpressionValueValid(v21, v27) )
      {
LABEL_33:
        if ( *((_DWORD *)v8 + 2) != v178 + 1 )
        {
          v16 = -2147467259;
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803609A8, 2u, 0x80004005, 0x4AEu, 0LL);
          goto LABEL_213;
        }
        if ( v177 )
        {
          QpcStopwatch::Start((QpcStopwatch *)v180);
          v10 = (LARGE_INTEGER)v180[0];
        }
        v29 = (unsigned int)(*((_DWORD *)v8 + 2) - 1);
        if ( (unsigned int)v29 >= *((_DWORD *)v8 + 10) )
        {
          memset_0(&v190, 0, 0x40uLL);
          CExpressionValueStack::s_emptyValue = v190;
          xmmword_18044DE40 = v191;
          xmmword_18044DE50 = v192;
          xmmword_18044DE60 = v193;
          v195 = 0;
          v194 = 0LL;
          v175 = qword_18044DE70;
          qword_18044DE70 = 0LL;
          Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v175);
          dword_18044DE78 = 0;
          Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v194);
        }
        else
        {
          v26 = (_DWORD *)(*((_QWORD *)v8 + 2) + 80 * v29);
        }
        v30 = v26[18];
        v31 = 0;
        if ( v30 != *((_DWORD *)this + 40) )
        {
          v16 = -2147024809;
          v168 = 556;
LABEL_86:
          v39 = v16;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, v168, 0LL);
LABEL_87:
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803609A8, 2u, v39, 0x4BBu, 0LL);
          goto LABEL_213;
        }
        if ( (*(_DWORD *)(*((_QWORD *)this + 39) + 4LL) & 0x40000000) != 0 )
        {
          v31 = CExpressionValue::operator!=((_DWORD *)this + 20, v26);
        }
        if ( v30 == 11 )
        {
          v26 = (_DWORD *)*((_QWORD *)v26 + 8);
        }
        CExpressionValue::SetValue((__int64)this + 80, v30, (__int64)v26, v28);
        if ( v31 )
        {
          CBaseExpression::LogSetOutputValue(this);
          TracingCookie = CBaseExpression::GetTracingCookie(this);
          v165 = StringCchPrintfW(Name, 60LL, L"DwmExpression_SetValue_%d", TracingCookie);
          v39 = v165;
          v16 = v165;
          if ( v165 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v165, 0x24Du, 0LL);
            goto LABEL_87;
          }
          EventW = CreateEventW(0LL, 1, 0, Name);
          SetEvent(EventW);
          CloseHandle(EventW);
        }
        if ( (*((_BYTE *)this + 224) & 3) != 3 )
        {
LABEL_145:
          if ( v10.QuadPart )
          {
            PerformanceCount.QuadPart = 0LL;
            QueryPerformanceCounter(&PerformanceCount);
            v87 = v177;
            v88 = PerformanceCount.QuadPart - v10.QuadPart;
            ++*((_DWORD *)v177 + 5);
            *((_QWORD *)v87 + 8) += v88;
          }
          --*((_DWORD *)v8 + 2);
          v16 = 0;
          goto LABEL_14;
        }
        v32 = *((_QWORD *)this + 24);
        if ( !v32 )
        {
LABEL_292:
          v16 = -2147024782;
          v168 = 609;
          goto LABEL_86;
        }
        if ( g_pComposition )
        {
          if ( GetCurrentThreadId() == CComposition::s_compositionThreadId
            || (v80 = g_pComposition, GetCurrentThreadId() == *((_DWORD *)v80 + 1438)) )
          {
LABEL_48:
            v34 = *(_QWORD *)(v32 + 64);
            v173 = (CResource *)v34;
            if ( v34 )
            {
              v35 = *(_QWORD *)v34;
              v36 = *((_DWORD *)this + 47);
              v188 = 0LL;
              Buf1 = 0LL;
              v37 = *(__int64 (__fastcall **)(CVisual *, int, struct CExpressionValue *))(v35 + 136);
              v189 = 0;
              v174 = v36;
              v185 = 0LL;
              v186 = 0LL;
              v187 = 0LL;
              if ( v37 == CVisual::GetProperty )
              {
                v39 = 0;
                if ( v36 == 38 )
                {
                  v40 = 17;
                  v121 = (*(_BYTE *)(v34 + 106) & 0x40) != 0;
                  v189 = 17;
                  LOBYTE(Buf1) = v121;
                }
                else
                {
                  switch ( v36 )
                  {
                    case 0x1Au:
                      OpacityInternal = CVisual::GetOpacityInternal((CVisual *)v34);
                      v40 = 18;
                      *(float *)&Buf1 = OpacityInternal;
                      v189 = 18;
                      break;
                    case 0x1Bu:
                      v40 = 17;
                      v145 = (*(_BYTE *)(v34 + 105) & 0x40) != 0;
                      v189 = 17;
                      LOBYTE(Buf1) = v145;
                      break;
                    case 0x1Cu:
                      v40 = 52;
                      v130 = *(_DWORD *)(v34 + 120);
                      LODWORD(Buf1) = *(_DWORD *)(v34 + 116);
                      DWORD2(Buf1) = *(_DWORD *)(v34 + 124);
                      DWORD1(Buf1) = v130;
                      v189 = 52;
                      break;
                    case 0x1Du:
                      v40 = 35;
                      v135 = *(_DWORD *)(v34 + 140);
                      LODWORD(Buf1) = *(_DWORD *)(v34 + 136);
                      DWORD1(Buf1) = v135;
                      v189 = 35;
                      break;
                    case 0x1Eu:
                      CVisual::GetRelativeOffsetInternal((CVisual *)v34, &v183);
                      v40 = 52;
                      *(struct D2D_VECTOR_3F *)&Buf1 = v183;
                      v189 = 52;
                      break;
                    case 0x1Fu:
                      CVisual::GetRelativeLayoutSizeInternal((CVisual *)v34, &PerformanceCount);
                      v40 = 35;
                      *(LARGE_INTEGER *)&Buf1 = PerformanceCount;
                      v189 = 35;
                      break;
                    default:
                      v169 = 6003;
                      goto LABEL_194;
                  }
                }
              }
              else
              {
                if ( (char *)v37 != (char *)CComponentTransform3D::GetProperty )
                {
                  if ( (char *)v37 == (char *)CPropertySet::GetProperty )
                  {
                    Property = CPropertySet::GetProperty((CPropertySet *)v34, v36, (struct CExpressionValue *)&Buf1);
                  }
                  else
                  {
                    Property = v37((CVisual *)v34, v36, (struct CExpressionValue *)&Buf1);
                  }
                  v39 = Property;
LABEL_54:
                  v40 = v189;
                  goto LABEL_55;
                }
                v39 = 0;
                if ( v36 != 6 )
                {
                  gsl::span<AnimationHelper::AnimatedProperty const * const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
                    v182,
                    (__int64)&CComponentTransform3D::k_rgAnimDef,
                    v170);
                  AnimatablePropertyInfo = (const struct AnimationHelper::AnimatedProperty *)AnimationHelper::FindAnimatablePropertyInfo(
                                                                                               v182,
                                                                                               v174,
                                                                                               0);
                  if ( AnimatablePropertyInfo )
                  {
                    CResource::GetPropertyImpl(
                      (CResource *)v34,
                      AnimatablePropertyInfo,
                      (struct CExpressionValue *)&Buf1);
                  }
                  else
                  {
                    v169 = 120;
LABEL_194:
                    v39 = -2147024809;
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, v169, 0LL);
                  }
                  goto LABEL_54;
                }
                v40 = 18;
                v107 = *(float *)(v34 + 232) * 57.295776;
                v189 = 18;
                *(float *)&Buf1 = v107;
              }
LABEL_55:
              if ( v39 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v39, 0x27Fu, 0LL);
                goto LABEL_141;
              }
              v41 = *((_QWORD *)this + 25);
              if ( v41 && *(_BYTE *)(v41 + 4) )
              {
                v194 = 0LL;
                v190 = 0LL;
                v195 = 0;
                v191 = 0LL;
                v192 = 0LL;
                v193 = 0LL;
                if ( *(_DWORD *)v41 == 1 )
                {
                  v61 = (unsigned int)(v40 - 18);
                  if ( (unsigned int)v61 <= 0x33 )
                  {
                    v62 = 0x8000400020001LL;
                    if ( _bittest64(&v62, v61) )
                    {
                      goto LABEL_94;
                    }
                  }
                  v102 = 1924;
                  v103 = -2147024809;
                  v39 = -2147024809;
                  v104 = -2147024809;
                }
                else if ( *(_DWORD *)v41 == 2 )
                {
                  if ( v40 == 104 || v40 == 265 )
                  {
LABEL_94:
                    if ( v40 == 11 )
                    {
                      p_Buf1 = v188;
                    }
                    else
                    {
                      p_Buf1 = (CPolygonBuilder *)&Buf1;
                    }
                    CExpressionValue::SetValue((__int64)&v190, v40, (__int64)p_Buf1, v33);
                    v64 = v189;
                    v65 = 0LL;
                    while ( 1 )
                    {
                      v66 = *(unsigned __int8 *)(v41 + 4);
                      if ( (unsigned int)v65 >= v66 )
                      {
                        break;
                      }
                      if ( *(_DWORD *)v41 == 1 )
                      {
                        LODWORD(v67) = (*(unsigned __int8 *)(v41 + 8) >> (2 * (v66 - v65) - 2)) & 3;
                      }
                      else if ( *(_DWORD *)v41 == 2 )
                      {
                        v67 = (*(_QWORD *)(v41 + 8) >> (4 * ((unsigned __int8)v66 - (unsigned __int8)v65) - 4)) & 0xFLL;
                      }
                      else
                      {
                        LODWORD(v67) = -1;
                      }
                      if ( v64 != 42 )
                      {
                        switch ( v64 )
                        {
                          case 17:
                          case 18:
                          case 35:
                          case 52:
                          case 69:
                          case 70:
                          case 71:
                          case 104:
                          case 265:
                            break;
                          default:
                            goto LABEL_240;
                        }
                      }
                      if ( (unsigned int)v67 >= v64 >> 4 || (unsigned int)v67 >= 0x10 )
                      {
LABEL_240:
                        v103 = -2147467259;
                        v102 = 1982;
                        v104 = -2147467259;
                        v39 = -2147467259;
                        goto LABEL_241;
                      }
                      v68 = *((_DWORD *)this + v65 + 20);
                      v65 = (unsigned int)(v65 + 1);
                      *((_DWORD *)&v190 + (unsigned int)v67) = v68;
                    }
                    v69 = v195;
                    if ( v195 != v64 )
                    {
                      goto LABEL_105;
                    }
                    if ( v195 )
                    {
                      switch ( v195 )
                      {
                        case 0x23u:
                          if ( (_QWORD)v190 == (_QWORD)Buf1 )
                          {
                            goto LABEL_163;
                          }
                          break;
                        case 0x2Au:
LABEL_155:
                          if ( *(float *)&v190 == *(float *)&Buf1 )
                          {
                            goto LABEL_163;
                          }
                          break;
                        case 0x11u:
                          if ( (_BYTE)v190 == (_BYTE)Buf1 )
                          {
                            goto LABEL_163;
                          }
                          break;
                        default:
                          switch ( v195 )
                          {
                            case 0xBu:
                              v91 = 0;
                              v141 = *((_QWORD *)v194 + 3) - *((_QWORD *)v194 + 2);
                              v142 = (const void *)*((_QWORD *)v188 + 2);
                              if ( v141 != *((_QWORD *)v188 + 3) - (_QWORD)v142 )
                              {
                                goto LABEL_162;
                              }
                              v90 = memcmp_0(*((const void **)v194 + 2), v142, v141) == 0;
LABEL_161:
                              v91 = v90;
LABEL_162:
                              if ( v91 )
                              {
                                goto LABEL_163;
                              }
                              goto LABEL_105;
                            case 0x12u:
                              goto LABEL_155;
                            case 0x34u:
                              v89 = v190 - Buf1;
                              if ( (_QWORD)v190 == (_QWORD)Buf1 )
                              {
                                v89 = DWORD2(v190) - (unsigned __int64)DWORD2(Buf1);
                              }
                              v90 = v89 == 0;
                              goto LABEL_161;
                            case 0x45u:
                              v160 = v190 - Buf1;
                              if ( (_QWORD)v190 == (_QWORD)Buf1 )
                              {
                                v160 = *((_QWORD *)&v190 + 1) - *((_QWORD *)&Buf1 + 1);
                              }
                              v90 = v160 == 0;
                              goto LABEL_161;
                            case 0x46u:
                              v161 = v190 - Buf1;
                              if ( (_QWORD)v190 == (_QWORD)Buf1 )
                              {
                                v161 = *((_QWORD *)&v190 + 1) - *((_QWORD *)&Buf1 + 1);
                              }
                              if ( !v161 )
                              {
                                goto LABEL_163;
                              }
                              goto LABEL_105;
                            case 0x47u:
                              v91 = *(float *)&v190 == *(float *)&Buf1
                                 && *((float *)&v190 + 1) == *((float *)&Buf1 + 1)
                                 && *((float *)&v190 + 2) == *((float *)&Buf1 + 2)
                                 && *((float *)&v190 + 3) == *((float *)&Buf1 + 3);
                              goto LABEL_162;
                            case 0x68u:
                              v151 = v190 - Buf1;
                              if ( (_QWORD)v190 == (_QWORD)Buf1 )
                              {
                                v151 = *((_QWORD *)&v190 + 1) - *((_QWORD *)&Buf1 + 1);
                                if ( *((_QWORD *)&v190 + 1) == *((_QWORD *)&Buf1 + 1) )
                                {
                                  v151 = v191 - v185;
                                }
                              }
                              if ( !v151 )
                              {
                                goto LABEL_163;
                              }
                              goto LABEL_105;
                            case 0x109u:
                              if ( !memcmp_0(&v190, &Buf1, 0x40uLL) )
                              {
                                goto LABEL_163;
                              }
                              goto LABEL_105;
                            default:
                              goto LABEL_105;
                          }
                      }
LABEL_105:
                      v70 = v173;
                      goto LABEL_106;
                    }
LABEL_163:
                    v70 = v173;
                    if ( !(*(unsigned __int8 (__fastcall **)(CResource *))(*(_QWORD *)v173 + 128LL))(v173) )
                    {
LABEL_164:
                      v92 = v194;
                      if ( v194 )
                      {
                        v194 = 0LL;
                        v93 = *(void (**)(void))(*(_QWORD *)v92 + 16LL);
                        if ( (char *)v93 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
                        {
                          CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v92);
                        }
                        else
                        {
                          v93();
                        }
                      }
                      goto LABEL_140;
                    }
                    v69 = v195;
LABEL_106:
                    v71 = *((_DWORD *)this + 47);
                    v72 = *(__int64 (__fastcall **)(__int64, int, int, FLOAT *))(*(_QWORD *)v70 + 96LL);
                    v73 = (CPolygonBuilder *)&v190;
                    if ( v69 == 11 )
                    {
                      v73 = v194;
                    }
                    v175 = v73;
                    if ( (char *)v72 == (char *)&CComponentTransform2D::SetProperty )
                    {
                      LODWORD(v173) = 0;
                      if ( v71 == 5 && v69 == 18 )
                      {
                        v74 = (const struct AnimationHelper::AnimatedProperty *)&CComponentTransform2D::sc_RotationAngle;
                        v75 = &v173;
                        *(float *)&v173 = *(float *)v73 * 0.017453292;
                      }
                      else
                      {
                        gsl::span<AnimationHelper::AnimatedProperty const * const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
                          v181,
                          (__int64)&CComponentTransform2D::k_rgAnimDef,
                          v170);
                        v74 = (const struct AnimationHelper::AnimatedProperty *)AnimationHelper::FindAnimatablePropertyInfo(
                                                                                  v181,
                                                                                  v71,
                                                                                  v69);
                        if ( !v74 )
                        {
                          v39 = -2147024809;
                          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x4Au, 0LL);
                          goto LABEL_114;
                        }
                        v75 = (CResource **)v175;
                      }
                      v76 = CResource::SetPropertyImpl(v70, v74, v75);
                      v39 = v76;
                      if ( v76 < 0 )
                      {
                        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v76, 0x46u, 0LL);
                      }
LABEL_114:
                      if ( v39 < 0 )
                      {
                        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v39, 0x295u, 0LL);
                        goto LABEL_116;
                      }
                      goto LABEL_164;
                    }
                    if ( v72 == CComponentTransform3D::SetProperty )
                    {
                      v143 = CComponentTransform3D::SetProperty((__int64)v70, v71, v69, (float *)v73);
                    }
                    else
                    {
                      if ( v72 == CVisual::SetProperty )
                      {
                        v39 = CVisual::SetProperty((__int64)v70, v71, v69, (FLOAT *)v73);
                        goto LABEL_114;
                      }
                      v143 = v72((__int64)v70, v71, v69, (FLOAT *)v73);
                    }
                    v39 = v143;
                    goto LABEL_114;
                  }
                  v102 = 1933;
                  v103 = -2147024809;
                  v39 = -2147024809;
                  v104 = -2147024809;
                }
                else
                {
                  v103 = -2147467259;
                  v102 = 1943;
                  v104 = -2147467259;
                  v39 = -2147467259;
                }
LABEL_241:
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v103, v102, 0LL);
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v104, 0x291u, 0LL);
LABEL_116:
                v77 = v194;
                if ( v194 )
                {
                  v194 = 0LL;
                  v78 = *(void (**)(void))(*(_QWORD *)v77 + 16LL);
                  if ( (char *)v78 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
                  {
                    CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v77);
                  }
                  else
                  {
                    v78();
                  }
                }
                goto LABEL_141;
              }
              v42 = (float *)((char *)this + 80);
              if ( v40 == *((_DWORD *)this + 38) )
              {
                if ( v40 )
                {
                  switch ( v40 )
                  {
                    case 35:
                      if ( (_QWORD)Buf1 != *(_QWORD *)v42 )
                      {
                        goto LABEL_58;
                      }
                      break;
                    case 42:
LABEL_130:
                      if ( *(float *)&Buf1 != *v42 )
                      {
                        goto LABEL_58;
                      }
                      break;
                    case 17:
                      if ( (_BYTE)Buf1 != *(_BYTE *)v42 )
                      {
                        goto LABEL_58;
                      }
                      break;
                    default:
                      switch ( v40 )
                      {
                        case 11:
                          v84 = 0;
                          v138 = *((_QWORD *)this + 18);
                          v139 = *((_QWORD *)v188 + 3) - *((_QWORD *)v188 + 2);
                          v140 = *(const void **)(v138 + 16);
                          if ( v139 != *(_QWORD *)(v138 + 24) - (_QWORD)v140 )
                          {
                            goto LABEL_137;
                          }
                          v83 = memcmp_0(*((const void **)v188 + 2), v140, v139) == 0;
LABEL_136:
                          v84 = v83;
LABEL_137:
                          if ( v84 )
                          {
                            goto LABEL_138;
                          }
                          goto LABEL_58;
                        case 18:
                          goto LABEL_130;
                        case 52:
                          v82 = Buf1 - *(_QWORD *)v42;
                          if ( (_QWORD)Buf1 == *(_QWORD *)v42 )
                          {
                            v82 = DWORD2(Buf1) - (unsigned __int64)*((unsigned int *)this + 22);
                          }
                          v83 = v82 == 0;
                          goto LABEL_136;
                        case 69:
                          v162 = Buf1 - *(_QWORD *)v42;
                          if ( (_QWORD)Buf1 == *(_QWORD *)v42 )
                          {
                            v162 = *((_QWORD *)&Buf1 + 1) - *((_QWORD *)this + 11);
                          }
                          v83 = v162 == 0;
                          goto LABEL_136;
                        case 70:
                          v163 = Buf1 - *(_QWORD *)v42;
                          if ( (_QWORD)Buf1 == *(_QWORD *)v42 )
                          {
                            v163 = *((_QWORD *)&Buf1 + 1) - *((_QWORD *)this + 11);
                          }
                          if ( !v163 )
                          {
                            goto LABEL_138;
                          }
                          goto LABEL_58;
                        case 71:
                          v84 = *(float *)&Buf1 == *v42
                             && *((float *)&Buf1 + 1) == *((float *)this + 21)
                             && *((float *)&Buf1 + 2) == *((float *)this + 22)
                             && *((float *)&Buf1 + 3) == *((float *)this + 23);
                          goto LABEL_137;
                        case 104:
                          v150 = Buf1 - *(_QWORD *)v42;
                          if ( (_QWORD)Buf1 == *(_QWORD *)v42 )
                          {
                            v150 = *((_QWORD *)&Buf1 + 1) - *((_QWORD *)this + 11);
                            if ( *((_QWORD *)&Buf1 + 1) == *((_QWORD *)this + 11) )
                            {
                              v150 = v185 - *((_QWORD *)this + 12);
                            }
                          }
                          if ( !v150 )
                          {
                            goto LABEL_138;
                          }
                          goto LABEL_58;
                        case 265:
                          if ( !memcmp_0(&Buf1, v42, 0x40uLL) )
                          {
                            goto LABEL_138;
                          }
                          goto LABEL_58;
                        default:
                          goto LABEL_58;
                      }
                  }
                }
LABEL_138:
                if ( !(*(unsigned __int8 (__fastcall **)(CBaseExpression *))(*(_QWORD *)this + 264LL))(this)
                  && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v34 + 128LL))(v34) )
                {
                  goto LABEL_140;
                }
              }
LABEL_58:
              v43 = (float *)((char *)this + 80);
              v44 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v34 + 96LL);
              if ( *((_DWORD *)this + 38) == 11 )
              {
                v43 = (float *)*((_QWORD *)this + 18);
              }
              v45 = *((_DWORD *)this + 40);
              v46 = *((_DWORD *)this + 47);
              LODWORD(v173) = v45;
              if ( (char *)v44 == (char *)CComponentTransform3D::SetProperty )
              {
                v174 = 0;
                if ( v46 == 6 && v45 == 18 )
                {
                  v47 = (const struct AnimationHelper::AnimatedProperty *)&CComponentTransform3D::sc_RotationAngle;
                  *(float *)&v108 = *v43 * 0.017453292;
                  v43 = (float *)&v174;
                  v174 = v108;
                }
                else
                {
                  gsl::span<AnimationHelper::AnimatedProperty const * const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
                    v180,
                    (__int64)&CComponentTransform3D::k_rgAnimDef,
                    v170);
                  v47 = (const struct AnimationHelper::AnimatedProperty *)AnimationHelper::FindAnimatablePropertyInfo(
                                                                            v180,
                                                                            v46,
                                                                            (int)v173);
                  if ( !v47 )
                  {
                    v39 = -2147024809;
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x54u, 0LL);
                    goto LABEL_64;
                  }
                }
                v109 = CResource::SetPropertyImpl((CResource *)v34, v47, v43);
                v39 = v109;
                if ( v109 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v109, 0x50u, 0LL);
                }
              }
              else
              {
                if ( (char *)v44 == (char *)CPropertySet::SetProperty )
                {
                  v144 = CPropertySet::SetProperty(v34, v46, v45, (int *)v43);
                }
                else
                {
                  v144 = v44(v34, v46, v45, v43);
                }
                v39 = v144;
              }
LABEL_64:
              if ( v39 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v39, 0x286u, 0LL);
LABEL_141:
                v85 = v188;
                if ( v188 )
                {
                  v188 = 0LL;
                  v86 = *(void (**)(void))(*(_QWORD *)v85 + 16LL);
                  if ( (char *)v86 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
                  {
                    CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v85);
                  }
                  else
                  {
                    v86();
                  }
                }
                v16 = v39;
                if ( v39 >= 0 )
                {
                  goto LABEL_145;
                }
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v39, 0x264u, 0LL);
                goto LABEL_87;
              }
LABEL_140:
              v39 = 0;
              goto LABEL_141;
            }
            goto LABEL_292;
          }
          Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
          if ( !Value )
          {
            ProcessHeap = GetProcessHeap();
            v125 = (CThreadContext *)HeapAlloc(ProcessHeap, 0, 0x1C0uLL);
            if ( !v125 || (v126 = CThreadContext::CThreadContext(v125), (Value = v126) == 0LL) )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
              goto LABEL_89;
            }
            TlsSetValue(CThreadContext::s_dwTlsIndex, v126);
          }
          if ( Value[10] )
          {
            goto LABEL_48;
          }
        }
LABEL_89:
        ModuleFailFastForHRESULT(0x88980087, retaddr);
      }
    }
    v48 = (CPolygonBuilder *)*((_QWORD *)this + 24);
    v194 = 0LL;
    v195 = 0;
    v175 = v48;
    v190 = 0LL;
    v191 = 0LL;
    v192 = 0LL;
    v193 = 0LL;
    if ( !v48 )
    {
      goto LABEL_319;
    }
    if ( g_pComposition )
    {
      if ( GetCurrentThreadId() == CComposition::s_compositionThreadId
        || (v119 = g_pComposition, GetCurrentThreadId() == *((_DWORD *)v119 + 1438)) )
      {
LABEL_70:
        v49 = (CVisual *)*((_QWORD *)v175 + 8);
        if ( v49 )
        {
          v50 = *((unsigned int *)this + 47);
          v51 = *(__int64 (__fastcall **)(CColorBrush *, int, struct CExpressionValue *))(*(_QWORD *)v49 + 136LL);
          if ( v51 == CVisual::GetProperty )
          {
            v52 = CVisual::GetProperty(v49, v50, (struct CExpressionValue *)&v190);
          }
          else if ( (char *)v51 == (char *)CPropertySet::GetProperty )
          {
            v52 = CPropertySet::GetProperty(v49, v50, (struct CExpressionValue *)&v190);
          }
          else if ( v51 == CColorBrush::GetProperty )
          {
            v52 = CColorBrush::GetProperty(v49, v50, (struct CExpressionValue *)&v190);
          }
          else
          {
            v52 = v51(v49, v50, (struct CExpressionValue *)&v190);
          }
          v16 = v52;
          if ( v52 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803609A8, 2u, v52, 0x48Au, 0LL);
            goto LABEL_210;
          }
          v54 = *((_QWORD *)this + 25);
          if ( v54 )
          {
            if ( *(_BYTE *)(v54 + 4) )
            {
              v114 = CExpressionValue::ApplyMaskToValue(
                       (CExpressionValue *)&v190,
                       (const struct SubchannelMaskInfo *)v54);
              v16 = v114;
              if ( v114 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803609A8, 2u, v114, 0x490u, 0LL);
                goto LABEL_210;
              }
            }
          }
          v55 = v195;
          if ( v195 == *((_DWORD *)this + 40) )
          {
            if ( v22 != 1 )
            {
              v157 = CExpressionValueStack::PeekStackValue(v8, 0);
              CExpressionValue::CopyFrom(v157, (const struct CExpressionValue *)&v190, v158, v159);
              goto LABEL_82;
            }
            if ( (unsigned int)~*((_DWORD *)v8 + 2) < 5 )
            {
              v16 = -2147418113;
              v134 = -2147418113;
              MilInstrumentationCheckHR_MaybeFailFast(
                20,
                &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
                1u,
                0x8000FFFF,
                0x54u,
                0LL);
            }
            else
            {
              if ( *((_DWORD *)v8 + 10) != *((_DWORD *)v8 + 2) )
              {
LABEL_79:
                v56 = *((unsigned int *)v8 + 2);
                *((_DWORD *)v8 + 2) = v56 + 1;
                v57 = *((_QWORD *)v8 + 2) + 80 * v56;
                if ( v55 == 11 )
                {
                  v58 = v194;
                }
                else
                {
                  v58 = (CPolygonBuilder *)&v190;
                }
                CExpressionValue::SetValue(v57, v55, (__int64)v58, v53);
LABEL_82:
                v59 = v194;
                if ( v194 )
                {
                  v194 = 0LL;
                  v60 = *(void (**)(void))(*(_QWORD *)v59 + 16LL);
                  if ( (char *)v60 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
                  {
                    CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v59);
                  }
                  else
                  {
                    v60();
                  }
                }
                goto LABEL_33;
              }
              memset_0(&Buf1, 0, 0x40uLL);
              v188 = 0LL;
              v189 = 0;
              v133 = DynArray<CExpressionValue,1>::AddAndSet((__int64)v8 + 16, v131, (__int64)&Buf1, v132);
              v134 = v133;
              v16 = v133;
              if ( v133 >= 0 )
              {
                Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v188);
                v55 = v195;
                goto LABEL_79;
              }
              MilInstrumentationCheckHR_MaybeFailFast(
                20,
                &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
                1u,
                v133,
                0x5Du,
                0LL);
              Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v188);
            }
            MilInstrumentationCheckHR_MaybeFailFast(
              20,
              &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
              1u,
              v134,
              0x16Fu,
              0LL);
            MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803609A8, 2u, v134, 0x49Au, 0LL);
LABEL_210:
            v115 = v194;
            if ( v194 )
            {
              v194 = 0LL;
              v116 = *(void (**)(void))(*(_QWORD *)v115 + 16LL);
              if ( (char *)v116 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
              {
                CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v115);
              }
              else
              {
                v116();
              }
            }
            goto LABEL_213;
          }
          v16 = -2147024809;
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803609A8, 2u, 0x80070057, 0x495u, 0LL);
LABEL_320:
          Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v194);
          goto LABEL_213;
        }
LABEL_319:
        v16 = -2147024782;
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803609A8, 2u, 0x80070072, 0x487u, 0LL);
        goto LABEL_320;
      }
      v120 = TlsGetValue(CThreadContext::s_dwTlsIndex);
      if ( !v120 )
      {
        v136 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
        if ( !v136 || (v137 = CThreadContext::CThreadContext(v136), (v120 = v137) == 0LL) )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
          goto LABEL_192;
        }
        TlsSetValue(CThreadContext::s_dwTlsIndex, v137);
      }
      if ( v120[10] )
      {
        goto LABEL_70;
      }
    }
LABEL_192:
    ModuleFailFastForHRESULT(0x88980087, retaddr);
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803609A8, 2u, v16, 0x461u, 0LL);
LABEL_213:
  v117 = *((_DWORD *)v8 + 2);
  if ( v117 > v178 )
  {
    v118 = v117 - v178;
    do
    {
      --v117;
      --v118;
    }
    while ( v118 );
    *((_DWORD *)v8 + 2) = v117;
  }
LABEL_14:
  if ( v5.QuadPart )
  {
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    v105 = v177;
    v106 = PerformanceCount.QuadPart - v5.QuadPart;
    ++*(_DWORD *)v177;
    *((_QWORD *)v105 + 3) += v106;
  }
  return (unsigned int)v16;
}
