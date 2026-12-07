/*
 * XREFs of ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callers:
 *     ?CalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?CalculateValueWorker@CScrollKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1005223224@@@details@wil@@QEAA_NXZ
 *     ?Calculate@KeyframeSequence@@QEAAXPEAVCExpressionValueStack@@@Z
 *     ?GetAnimationTimeLength@CKeyframeAnimation@@QEBAMXZ
 *     ?GetIterationForSeekTime@CKeyframeAnimation@@AEAAIM@Z
 *     ?GetTargetResource@?$CWeakReference@VCAnimation@@@@QEBAPEAVCAnimation@@XZ
 *     ?GetTimePositionWithinIteration@CKeyframeAnimation@@AEAAMM@Z
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyAnimationCompleted@CBaseExpression@@QEAAJXZ
 *     ?Pause@CKeyframeAnimation@@AEAAXXZ
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 *     ?Play@CKeyframeAnimation@@AEAAXPEAVCExpressionValueStack@@@Z
 *     ?PrepareSequenceForIteration@CKeyframeAnimation@@AEAAXI@Z
 *     ?PushConstant@CExpressionValueStack@@QEAAJAEBVCExpressionValue@@@Z
 *     ?Repeat@KeyframeSequence@@QEAAXH@Z
 *     ?Reset@CKeyframeAnimation@@AEAAJ_NPEAVCExpressionValueStack@@@Z
 *     ?ResetTime@KeyframeSequence@@QEAAXI@Z
 *     ?ResolveTargetNoRef@CBaseExpression@@IEBAPEAVCResource@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SampleExpressionsAndStartingValue@CKeyframeAnimation@@IEAAJPEAVCExpressionValueStack@@@Z
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     ?SetOutputValue@CBaseExpression@@IEAAJPEBVCExpressionValue@@@Z
 *     ?SetValue@CExpressionValue@@QEAAXW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?TimeSeek@CKeyframeAnimation@@AEAAJM@Z
 *     ?UpdateTime@CKeyframeAnimation@@AEAAXH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qqpq_EventWriteTransfer
 *     ModuleFailFastForHRESULT
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CKeyframeAnimation::CalculateValueWorker(
        CKeyframeAnimation *this,
        struct CExpressionValueStack *a2,
        double a3,
        bool *a4)
{
  __m128i v4; // xmm0
  struct CComposition *v5; // rax
  float v6; // xmm10_4
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rax
  _RTL_GENERIC_TABLE *v13; // rcx
  _QWORD *v14; // rax
  void *v15; // rsi
  _QWORD *v16; // r14
  HANDLE ProcessHeap; // rax
  unsigned int i; // edx
  __int64 v19; // rcx
  _QWORD *v20; // r10
  __int64 v21; // r11
  __int64 v22; // r8
  _QWORD *v23; // r9
  _QWORD *v24; // rcx
  unsigned __int64 v25; // rdx
  _QWORD *v26; // rax
  __int64 v27; // rdx
  int v28; // ecx
  int v29; // eax
  LONGLONG v30; // rbx
  LONGLONG v31; // rcx
  __int64 v32; // rdx
  unsigned __int64 v33; // r8
  _QWORD *v34; // r15
  _QWORD *v35; // r10
  __int64 v36; // rcx
  _QWORD *v37; // rax
  _QWORD *v38; // rcx
  float v39; // xmm1_4
  char v40; // cl
  __int64 v41; // rcx
  float v42; // xmm6_4
  int v43; // r14d
  signed __int32 v44; // esi
  DWORD v45; // ebx
  const struct CExpressionValue *v46; // rax
  __int64 v47; // r8
  const char *v48; // r9
  CComposition *v49; // rcx
  __int64 TargetResource; // rax
  unsigned int v51; // eax
  __int64 v52; // rax
  char v53; // al
  __int64 v54; // rax
  float v55; // xmm6_4
  __int64 *v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rax
  LONGLONG v59; // rax
  float v60; // xmm0_4
  _QWORD *v61; // rax
  const char *v62; // r9
  int v63; // r13d
  LONGLONG v64; // rbx
  struct CProcessAttribution *(__fastcall *v65)(CResource *); // rax
  __int64 v66; // rax
  __int64 v67; // rax
  int v68; // eax
  __int64 v69; // rdx
  float v70; // xmm3_4
  char v71; // al
  __int64 v72; // r8
  __m128i v73; // xmm0
  int v74; // eax
  float v75; // xmm0_4
  int v76; // ecx
  __m128 v77; // rt1
  int v78; // ebx
  int v79; // edx
  float v80; // xmm6_4
  int IterationForSeekTime; // eax
  int v82; // ecx
  char v83; // al
  float TimePositionWithinIteration; // xmm0_4
  float v85; // xmm0_4
  unsigned __int64 v86; // r8
  _QWORD *v87; // r15
  _QWORD *v88; // r10
  __int64 v89; // rcx
  _QWORD *v90; // rax
  _QWORD *v91; // rcx
  _QWORD *v92; // rax
  bool v93; // zf
  char v94; // al
  signed __int32 v95; // eax
  __int64 v96; // r8
  const char *v97; // r9
  __int64 v98; // r8
  int v99; // eax
  __int64 v100; // rdx
  int v101; // ebx
  __int64 v102; // rax
  DWORD CurrentProcessId; // eax
  __int64 v104; // rcx
  __int64 v105; // r8
  char v106; // al
  __int64 v107; // rax
  char v108; // cl
  int v109; // ecx
  int v110; // edx
  const struct CExpressionValue *v111; // rdx
  signed __int32 v112; // eax
  char v113; // al
  char v114; // cl
  char v115; // al
  signed __int32 v116; // eax
  char v117; // al
  int v118; // ecx
  int v119; // r11d
  float v120; // xmm0_4
  int v121; // ecx
  __m128 v122; // rt1
  int v123; // edx
  bool v124; // sf
  int v125; // eax
  int v126; // r11d
  char v127; // al
  signed __int32 v128; // eax
  char *v129; // r8
  int v130; // edx
  __int64 v131; // r8
  const char *v132; // r9
  signed __int32 v133; // eax
  _OWORD Buffer[2]; // [rsp+50h] [rbp-C8h] BYREF
  __int128 v137; // [rsp+70h] [rbp-A8h]
  __int128 v138; // [rsp+80h] [rbp-98h]
  CPolygonBuilder *v139; // [rsp+90h] [rbp-88h] BYREF
  int v140; // [rsp+98h] [rbp-80h]
  void *retaddr; // [rsp+118h] [rbp+0h]

  v5 = g_pComposition;
  v6 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  *a4 = 0;
  if ( !*((_DWORD *)v5 + 1625) )
  {
    if ( (*((_BYTE *)this + 545) & 0x10) == 0 )
    {
      goto LABEL_220;
    }
    if ( *((int *)this + 127) >= 0 )
    {
      v4 = (__m128i)*((unsigned int *)this + 123);
      if ( *(float *)v4.m128i_i32 != 1.0 )
      {
        v10 = *((_QWORD *)this + 3);
        *((_BYTE *)this + 544) |= 4u;
        *((_DWORD *)this + 123) = 1065353216;
        v11 = *(_QWORD *)(v10 + 928);
        if ( v11 == *(_QWORD *)(v10 + 936) )
        {
          v12 = v11 + 1;
          v11 = 1LL;
          if ( v12 )
          {
            v11 = v12;
          }
        }
        v13 = (_RTL_GENERIC_TABLE *)*((_QWORD *)this + 6);
        if ( v13 )
        {
          v4 = 0LL;
          LODWORD(v137) = 0;
          memset((char *)Buffer + 8, 0, 24);
          LODWORD(Buffer[0]) = 32;
          v14 = RtlLookupElementGenericTable(v13, Buffer);
          v15 = (void *)*((_QWORD *)&Buffer[0] + 1);
          v16 = v14;
          if ( *((_QWORD *)&Buffer[0] + 1) != *(_QWORD *)&Buffer[1] )
          {
            if ( *((_QWORD *)&Buffer[0] + 1) )
            {
              ProcessHeap = GetProcessHeap();
              HeapFree(ProcessHeap, 0, v15);
            }
            *((_QWORD *)&Buffer[0] + 1) = 0LL;
          }
          if ( v16 && v16 != (_QWORD *)-8LL )
          {
            for ( i = 0; i < *((_DWORD *)v16 + 8); *(_QWORD *)(*(_QWORD *)(v16[1] + 8 * v19) + 232LL) = v11 )
            {
              v19 = i++;
            }
            *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 3) + 864LL) + 440LL) |= 2u;
            CComposition::ScheduleCompositionPass(*((CComposition **)this + 3), 0, 8u);
          }
        }
      }
      *((_BYTE *)this + 544) &= ~2u;
    }
    v20 = *(_QWORD **)(*((_QWORD *)this + 3) + 864LL);
    v21 = v20[71];
    v22 = v20[68];
    v23 = (_QWORD *)v20[66];
    v24 = *(_QWORD **)(v22
                     + 16
                     * (v21 & (0x100000001B3LL
                             * (HIBYTE(this) ^ (0x100000001B3LL
                                              * (BYTE6(this) ^ (0x100000001B3LL
                                                              * (BYTE5(this) ^ (0x100000001B3LL
                                                                              * (BYTE4(this) ^ (0x100000001B3LL
                                                                                              * (BYTE3(this) ^ (0x100000001B3LL * (BYTE2(this) ^ (0x100000001B3LL * (BYTE1(this) ^ (0x100000001B3LL * ((unsigned __int8)this ^ 0xCBF29CE484222325uLL)))))))))))))))))
                     + 8);
    if ( v24 == v23 )
    {
LABEL_23:
      v24 = 0LL;
    }
    else
    {
      while ( this != (CKeyframeAnimation *)v24[2] )
      {
        if ( v24 == *(_QWORD **)(v22
                               + 16
                               * (v21 & (0x100000001B3LL
                                       * (HIBYTE(this) ^ (0x100000001B3LL
                                                        * (BYTE6(this) ^ (0x100000001B3LL
                                                                        * (BYTE5(this) ^ (0x100000001B3LL
                                                                                        * (BYTE4(this) ^ (0x100000001B3LL * (BYTE3(this) ^ (0x100000001B3LL * (BYTE2(this) ^ (0x100000001B3LL * (BYTE1(this) ^ (0x100000001B3LL * ((unsigned __int8)this ^ 0xCBF29CE484222325uLL)))))))))))))))))) )
        {
          goto LABEL_23;
        }
        v24 = (_QWORD *)v24[1];
      }
    }
    if ( v24 && v24 != v23 )
    {
      v25 = 2
          * (v21 & (0x100000001B3LL
                  * (*((unsigned __int8 *)v24 + 23) ^ (0x100000001B3LL
                                                     * (*((unsigned __int8 *)v24 + 22) ^ (0x100000001B3LL
                                                                                        * (*((unsigned __int8 *)v24 + 21) ^ (0x100000001B3LL * (*((unsigned __int8 *)v24 + 20) ^ (0x100000001B3LL * (*((unsigned __int8 *)v24 + 19) ^ (0x100000001B3LL * (*((unsigned __int8 *)v24 + 18) ^ (0x100000001B3LL * (*((unsigned __int8 *)v24 + 17) ^ (0x100000001B3LL * (*((unsigned __int8 *)v24 + 16) ^ 0xCBF29CE484222325uLL)))))))))))))))));
      v26 = *(_QWORD **)(v22
                       + 16
                       * (v21 & (0x100000001B3LL
                               * (*((unsigned __int8 *)v24 + 23) ^ (0x100000001B3LL
                                                                  * (*((unsigned __int8 *)v24 + 22) ^ (0x100000001B3LL * (*((unsigned __int8 *)v24 + 21) ^ (0x100000001B3LL * (*((unsigned __int8 *)v24 + 20) ^ (0x100000001B3LL * (*((unsigned __int8 *)v24 + 19) ^ (0x100000001B3LL * (*((unsigned __int8 *)v24 + 18) ^ (0x100000001B3LL * (*((unsigned __int8 *)v24 + 17) ^ (0x100000001B3LL * (*((unsigned __int8 *)v24 + 16) ^ 0xCBF29CE484222325uLL))))))))))))))))));
      if ( *(_QWORD **)(v22
                      + 16
                      * (v21 & (0x100000001B3LL
                              * (*((unsigned __int8 *)v24 + 23) ^ (0x100000001B3LL
                                                                 * (*((unsigned __int8 *)v24 + 22) ^ (0x100000001B3LL * (*((unsigned __int8 *)v24 + 21) ^ (0x100000001B3LL * (*((unsigned __int8 *)v24 + 20) ^ (0x100000001B3LL * (*((unsigned __int8 *)v24 + 19) ^ (0x100000001B3LL * (*((unsigned __int8 *)v24 + 18) ^ (0x100000001B3LL * (*((unsigned __int8 *)v24 + 17) ^ (0x100000001B3LL * (*((unsigned __int8 *)v24 + 16) ^ 0xCBF29CE484222325uLL)))))))))))))))))
                      + 8) == v24 )
      {
        if ( v26 == v24 )
        {
          *(_QWORD *)(v22
                    + 16
                    * (v21 & (0x100000001B3LL
                            * (*((unsigned __int8 *)v24 + 23) ^ (0x100000001B3LL
                                                               * (*((unsigned __int8 *)v24 + 22) ^ (0x100000001B3LL
                                                                                                  * (*((unsigned __int8 *)v24 + 21) ^ (0x100000001B3LL * (*((unsigned __int8 *)v24 + 20) ^ (0x100000001B3LL * (*((unsigned __int8 *)v24 + 19) ^ (0x100000001B3LL * (*((unsigned __int8 *)v24 + 18) ^ (0x100000001B3LL * (*((unsigned __int8 *)v24 + 17) ^ (0x100000001B3LL * (*((unsigned __int8 *)v24 + 16) ^ 0xCBF29CE484222325uLL)))))))))))))))))) = v23;
        }
        else
        {
          v23 = (_QWORD *)v24[1];
        }
        *(_QWORD *)(v22 + 8 * v25 + 8) = v23;
      }
      else if ( v26 == v24 )
      {
        *(_QWORD *)(v22
                  + 16
                  * (v21 & (0x100000001B3LL
                          * (*((unsigned __int8 *)v24 + 23) ^ (0x100000001B3LL
                                                             * (*((unsigned __int8 *)v24 + 22) ^ (0x100000001B3LL
                                                                                                * (*((unsigned __int8 *)v24 + 21) ^ (0x100000001B3LL * (*((unsigned __int8 *)v24 + 20) ^ (0x100000001B3LL * (*((unsigned __int8 *)v24 + 19) ^ (0x100000001B3LL * (*((unsigned __int8 *)v24 + 18) ^ (0x100000001B3LL * (*((unsigned __int8 *)v24 + 17) ^ (0x100000001B3LL * (*((unsigned __int8 *)v24 + 16) ^ 0xCBF29CE484222325uLL)))))))))))))))))) = *v24;
      }
      v27 = *v24;
      --v20[67];
      *(_QWORD *)v24[1] = v27;
      *(_QWORD *)(v27 + 8) = v24[1];
      operator delete(v24);
    }
  }
  v28 = *((_DWORD *)this + 132);
  v29 = *((_DWORD *)this + 131);
  if ( v28 != v29 )
  {
    if ( v29 )
    {
      if ( !v28 )
      {
        if ( CBaseExpression::ResolveTargetNoRef(this) )
        {
          v43 = *((_DWORD *)a2 + 2);
          v44 = CKeyframeAnimation::Reset(this, 1, a2);
          v45 = v44;
          if ( v44 < 0 )
          {
            v51 = 920;
            goto LABEL_134;
          }
          if ( *((_DWORD *)a2 + 2) == v43 + 1 )
          {
            v46 = CExpressionValueStack::PeekStackValue(a2, 0);
            v44 = CBaseExpression::SetOutputValue(this, v46, v47, v48);
            v45 = v44;
            if ( v44 < 0 )
            {
              v51 = 934;
              goto LABEL_134;
            }
            --*((_DWORD *)a2 + 2);
          }
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1005223224>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1005223224>::GetImpl'::`2'::impl) )
        {
          v49 = (CComposition *)*((_QWORD *)this + 52);
          if ( v49 )
          {
            TargetResource = CWeakReference<CAnimation>::GetTargetResource(v49);
            if ( TargetResource )
            {
              if ( *(_BYTE *)(TargetResource + 294) )
              {
                v44 = CBaseExpression::NotifyAnimationCompleted(this);
                v45 = v44;
                if ( v44 < 0 )
                {
                  v51 = 946;
                  goto LABEL_134;
                }
              }
            }
          }
        }
        else
        {
          v52 = *((_QWORD *)this + 51);
          if ( v52 )
          {
            if ( *(_BYTE *)(v52 + 294) )
            {
              v44 = CBaseExpression::NotifyAnimationCompleted(this);
              v45 = v44;
              if ( v44 < 0 )
              {
                v51 = 955;
                goto LABEL_134;
              }
            }
          }
        }
        goto LABEL_55;
      }
      if ( v28 == 2 )
      {
        if ( (*((_BYTE *)this + 545) & 1) != 0 )
        {
          v53 = *((_BYTE *)this + 544);
          if ( v53 < 0 )
          {
            *((_BYTE *)this + 544) = v53 & 0x7F;
            *(_BYTE *)(*((_QWORD *)this + 44) + 140LL) &= ~2u;
          }
        }
        goto LABEL_55;
      }
    }
    else if ( v28 )
    {
      CKeyframeAnimation::Play(this, a2);
      v30 = *((_QWORD *)this + 57) - Time::s_luBegin.QuadPart;
      v31 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 3) + 352LL) + 24LL))(*(_QWORD *)(*((_QWORD *)this + 3) + 352LL))
          - v30
          - Time::s_luBegin.QuadPart;
      if ( v31 == 0x7FFFFFFFFFFFFFFFLL )
      {
        LODWORD(v32) = 0x7FFFFFFF;
      }
      else
      {
        v32 = (__int64)(1000000 * v31 / Time::s_luFreq.QuadPart
                      + 500
                      + (((1000000 * v31 / Time::s_luFreq.QuadPart) >> 63) & 0xFFFFFFFFFFFFFC18uLL))
            / 1000;
      }
      v33 = *((_QWORD *)this + 7);
      v34 = *(_QWORD **)(*((_QWORD *)this + 3) + 864LL);
      if ( !v33 )
      {
        goto LABEL_50;
      }
      v35 = (_QWORD *)v34[58];
      v36 = v34[60];
      v37 = *(_QWORD **)(v36
                       + 16
                       * ((0x100000001B3LL
                         * (HIBYTE(v33) ^ (0x100000001B3LL
                                         * (BYTE6(v33) ^ (0x100000001B3LL
                                                        * (BYTE5(v33) ^ (0x100000001B3LL
                                                                       * (BYTE4(v33) ^ (0x100000001B3LL
                                                                                      * (BYTE3(v33) ^ (0x100000001B3LL * (BYTE2(v33) ^ (0x100000001B3LL * (BYTE1(v33) ^ (0x100000001B3LL * ((unsigned __int8)v33 ^ 0xCBF29CE484222325uLL)))))))))))))))) & v34[63])
                       + 8);
      if ( v37 == v35 )
      {
LABEL_46:
        v37 = 0LL;
      }
      else
      {
        v38 = *(_QWORD **)(v36
                         + 16
                         * ((0x100000001B3LL
                           * (HIBYTE(v33) ^ (0x100000001B3LL
                                           * (BYTE6(v33) ^ (0x100000001B3LL
                                                          * (BYTE5(v33) ^ (0x100000001B3LL
                                                                         * (BYTE4(v33) ^ (0x100000001B3LL
                                                                                        * (BYTE3(v33) ^ (0x100000001B3LL * (BYTE2(v33) ^ (0x100000001B3LL * (BYTE1(v33) ^ (0x100000001B3LL * ((unsigned __int8)v33 ^ 0xCBF29CE484222325uLL)))))))))))))))) & v34[63]));
        while ( v33 != v37[2] )
        {
          if ( v37 == v38 )
          {
            goto LABEL_46;
          }
          v37 = (_QWORD *)v37[1];
        }
      }
      if ( v37 && v37 != v35 )
      {
        v39 = *(float *)(v37[3] + 72LL);
      }
      else
      {
LABEL_50:
        v39 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
      }
      v4 = (__m128i)COERCE_UNSIGNED_INT((float)(int)v32);
      if ( (float)((float)(*(float *)v4.m128i_i32 * *((float *)this + 122)) * v39) > 0.0 )
      {
        CKeyframeAnimation::UpdateTime(this, 0, a3);
      }
      if ( *((_DWORD *)this + 132) == 2 )
      {
        CKeyframeAnimation::Pause(this);
      }
      goto LABEL_55;
    }
    CKeyframeAnimation::Play(this, a2);
    *((_QWORD *)this + 58) = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 3) + 352LL)
                                                                          + 24LL))(*(_QWORD *)(*((_QWORD *)this + 3)
                                                                                             + 352LL));
LABEL_55:
    *((_BYTE *)this + 544) &= ~1u;
    if ( *((_DWORD *)this + 132) == 1 )
    {
      *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 3) + 864LL) + 440LL) |= 2u;
      *((_BYTE *)this + 544) |= 1u;
    }
    v29 = *((_DWORD *)this + 132);
    *((_DWORD *)this + 131) = v29;
  }
  if ( !v29 )
  {
    goto LABEL_94;
  }
  v40 = *((_BYTE *)this + 544);
  if ( (v40 & 6) == 6 )
  {
    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  if ( (v40 & 2) != 0 )
  {
    v41 = *((_QWORD *)this + 60);
    if ( v41 < 0 )
    {
      v54 = *((_QWORD *)this + 60) & 1LL | (*((_QWORD *)this + 60) >> 1);
      v42 = (float)(int)v54 + (float)(int)v54;
    }
    else
    {
      v42 = (float)(int)v41;
    }
    v55 = v42 / 10000000.0;
    v56 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 3) + 352LL) + 24LL))(*(_QWORD *)(*((_QWORD *)this + 3) + 352LL));
    v57 = *((_QWORD *)this + 59);
    v58 = *v56;
    if ( v57 != v58 )
    {
      v59 = (unsigned __int64)(v58 - v57) / g_qpcFrequency.QuadPart;
      v4 = 0LL;
      if ( v59 < 0 )
      {
        v60 = (float)(v59 & 1 | (unsigned int)((unsigned __int64)v59 >> 1))
            + (float)(v59 & 1 | (unsigned int)((unsigned __int64)v59 >> 1));
      }
      else
      {
        v60 = (float)(int)v59;
      }
      v55 = v55 + v60;
    }
    v44 = CKeyframeAnimation::TimeSeek(this, v55);
    v45 = v44;
    if ( v44 >= 0 )
    {
      *((_QWORD *)this + 58) = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 3) + 352LL)
                                                                            + 24LL))(*(_QWORD *)(*((_QWORD *)this + 3)
                                                                                               + 352LL));
      goto LABEL_94;
    }
    v51 = 1029;
LABEL_134:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v45, v51, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v44, 0x63Cu, 0LL);
    goto LABEL_231;
  }
  if ( (v40 & 4) != 0 )
  {
    v70 = *((float *)this + 123);
    if ( v70 < 0.0 || v70 > 1.0 )
    {
      v45 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)retaddr,
        2668LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\keyframeanimation.cpp",
        (const char *)0x80070057LL);
      v51 = 1037;
      v44 = -2147024809;
      goto LABEL_134;
    }
    v71 = *((_BYTE *)this + 545);
    if ( (v71 & 1) != 0 && (v71 & 2) == 0 )
    {
      v72 = *((_QWORD *)this + 44);
      v73 = 0LL;
      v74 = *(_DWORD *)(v72 + 112);
      if ( v74 > 0 )
      {
        v73 = 0LL;
        *(float *)v73.m128i_i32 = (float)*(int *)(*(_QWORD *)(v72 + 104) + 24LL * (unsigned int)(v74 - 1)) / 1000.0;
      }
      *(float *)v73.m128i_i32 = *(float *)v73.m128i_i32 * 1000.0;
      if ( (_mm_cvtsi128_si32(v73) & 0x7FFFFFFFu) > 0x497FFFF0 )
      {
        *(float *)&a3 = (float)(int)*(float *)v73.m128i_i32 - *(float *)v73.m128i_i32;
        v77.m128_f32[0] = FLOAT_N0_5;
        *(__m128 *)&a3 = _mm_cmple_ss(*(__m128 *)&a3, v77);
        v76 = (int)*(float *)v73.m128i_i32 - _mm_cvtsi128_si32(*(__m128i *)&a3);
      }
      else
      {
        v75 = *(float *)v73.m128i_i32 + 6291456.25;
        v76 = (int)(LODWORD(v75) << 10) >> 11;
      }
      v78 = *((_DWORD *)this + 127);
      v79 = 0;
      if ( v78 > 0 )
      {
        v76 *= v78 + 1;
      }
      if ( *((_DWORD *)this + 124) == 1 && *((_DWORD *)this + 112) )
      {
        v79 = *((_DWORD *)this + 112);
      }
      v4 = 0LL;
      v80 = (float)(v79 + v76) * v70;
      IterationForSeekTime = CKeyframeAnimation::GetIterationForSeekTime(this, v80 - (float)v79);
      *((_DWORD *)this + 126) = IterationForSeekTime;
      if ( v78 > 0 )
      {
        *((_DWORD *)this + 128) = v78 - IterationForSeekTime;
      }
      CKeyframeAnimation::PrepareSequenceForIteration(this, IterationForSeekTime);
      if ( *((_DWORD *)this + 124) == 1 && (v82 = *((_DWORD *)this + 112)) != 0 )
      {
        v4 = (__m128i)COERCE_UNSIGNED_INT((float)v82);
        if ( *(float *)v4.m128i_i32 < v80 )
        {
          *((_DWORD *)this + 113) = v82;
          TimePositionWithinIteration = CKeyframeAnimation::GetTimePositionWithinIteration(
                                          this,
                                          v80 - *(float *)v4.m128i_i32,
                                          a3);
          KeyframeSequence::ResetTime(*((KeyframeSequence **)this + 44), (int)TimePositionWithinIteration);
        }
        else
        {
          *((_BYTE *)this + 544) &= ~0x40u;
          v83 = 0;
          if ( *((_DWORD *)this + 113) >= v82 )
          {
            v83 = 64;
          }
          *((_BYTE *)this + 544) |= v83;
          *((_DWORD *)this + 113) = (int)v80;
          KeyframeSequence::ResetTime(*((KeyframeSequence **)this + 44), 0);
        }
      }
      else
      {
        v85 = CKeyframeAnimation::GetTimePositionWithinIteration(this, v80, a3);
        KeyframeSequence::ResetTime(*((KeyframeSequence **)this + 44), (int)v85);
        *((_BYTE *)this + 544) |= 0x40u;
      }
    }
  }
LABEL_94:
  v61 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 3) + 352LL) + 24LL))(*(_QWORD *)(*((_QWORD *)this + 3) + 352LL));
  v63 = *((_DWORD *)a2 + 2);
  v64 = *v61 - Time::s_luBegin.QuadPart - (*((_QWORD *)this + 58) - Time::s_luBegin.QuadPart);
  if ( v64 < 0 )
  {
    goto LABEL_183;
  }
  if ( (*((_BYTE *)this + 545) & 1) == 0 )
  {
    if ( *((_DWORD *)this + 38) )
    {
      v139 = 0LL;
      v129 = (char *)this + 80;
      v140 = 0;
      v130 = *((_DWORD *)this + 38);
      memset(Buffer, 0, sizeof(Buffer));
      v137 = 0LL;
      v138 = 0LL;
      if ( v130 == 11 )
      {
        v129 = (char *)*((_QWORD *)this + 18);
      }
      CExpressionValue::SetValue((__int64)Buffer, v130, (__int64)v129, v62);
      v133 = CExpressionValueStack::PushConstant(a2, (const struct CExpressionValue *)Buffer, v131, v132);
      v45 = v133;
      if ( v133 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v133, 0x6CFu, 0LL);
        Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v139);
        goto LABEL_231;
      }
      Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v139);
      goto LABEL_183;
    }
    goto LABEL_220;
  }
  if ( *((_DWORD *)this + 131) != 2 )
  {
    v65 = *(struct CProcessAttribution *(__fastcall **)(CResource *))(*(_QWORD *)this + 160LL);
    if ( v65 == CResource::GetProcessAttributionNoRef )
    {
      v66 = *((_QWORD *)this + 7);
      if ( !v66 )
      {
        goto LABEL_102;
      }
      v67 = *(_QWORD *)(v66 + 64);
    }
    else
    {
      v67 = (__int64)v65(this);
    }
    if ( v67 )
    {
      ++*(_DWORD *)(v67 + 40);
    }
  }
LABEL_102:
  v68 = *((_DWORD *)this + 131);
  if ( (*((_BYTE *)this + 544) & 6) != 0 || !*((_DWORD *)this + 38) )
  {
    if ( v68 != 2 )
    {
      goto LABEL_105;
    }
    CKeyframeAnimation::Play(this, a2);
    *((_BYTE *)this + 544) |= 0x20u;
  }
  else if ( v68 != 2 )
  {
LABEL_105:
    if ( v64 == 0x7FFFFFFFFFFFFFFFLL )
    {
      LODWORD(v69) = 0x7FFFFFFF;
    }
    else
    {
      v69 = (__int64)(1000000 * v64 / Time::s_luFreq.QuadPart
                    + 500
                    + (((1000000 * v64 / Time::s_luFreq.QuadPart) >> 63) & 0xFFFFFFFFFFFFFC18uLL))
          / 1000;
    }
    v86 = *((_QWORD *)this + 7);
    v87 = *(_QWORD **)(*((_QWORD *)this + 3) + 864LL);
    if ( v86 )
    {
      v88 = (_QWORD *)v87[58];
      v89 = v87[60];
      v90 = *(_QWORD **)(v89
                       + 16
                       * ((0x100000001B3LL
                         * (HIBYTE(v86) ^ (0x100000001B3LL
                                         * (BYTE6(v86) ^ (0x100000001B3LL
                                                        * (BYTE5(v86) ^ (0x100000001B3LL
                                                                       * (BYTE4(v86) ^ (0x100000001B3LL
                                                                                      * (BYTE3(v86) ^ (0x100000001B3LL * (BYTE2(v86) ^ (0x100000001B3LL * (BYTE1(v86) ^ (0x100000001B3LL * ((unsigned __int8)v86 ^ 0xCBF29CE484222325uLL)))))))))))))))) & v87[63])
                       + 8);
      if ( v90 == v88 )
      {
LABEL_144:
        v90 = 0LL;
      }
      else
      {
        v91 = *(_QWORD **)(v89
                         + 16
                         * ((0x100000001B3LL
                           * (HIBYTE(v86) ^ (0x100000001B3LL
                                           * (BYTE6(v86) ^ (0x100000001B3LL
                                                          * (BYTE5(v86) ^ (0x100000001B3LL
                                                                         * (BYTE4(v86) ^ (0x100000001B3LL
                                                                                        * (BYTE3(v86) ^ (0x100000001B3LL * (BYTE2(v86) ^ (0x100000001B3LL * (BYTE1(v86) ^ (0x100000001B3LL * ((unsigned __int8)v86 ^ 0xCBF29CE484222325uLL)))))))))))))))) & v87[63]));
        while ( v86 != v90[2] )
        {
          if ( v90 == v91 )
          {
            goto LABEL_144;
          }
          v90 = (_QWORD *)v90[1];
        }
      }
      if ( v90 && v90 != v88 )
      {
        v6 = *(float *)(v90[3] + 72LL);
      }
    }
    v4 = (__m128i)COERCE_UNSIGNED_INT((float)(int)v69);
    CKeyframeAnimation::UpdateTime(
      this,
      (int)(float)((float)(*(float *)v4.m128i_i32 * *((float *)this + 122)) * v6),
      a3);
  }
  v92 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 3) + 352LL) + 24LL))(*(_QWORD *)(*((_QWORD *)this + 3) + 352LL));
  v93 = (*((_BYTE *)this + 545) & 1) == 0;
  *((_QWORD *)this + 58) = *v92;
  if ( !v93 && *((_DWORD *)this + 113) < *((_DWORD *)this + 112) )
  {
    v94 = *((_BYTE *)this + 544);
    if ( (v94 & 0x40) == 0 && (*((_DWORD *)this + 133) != 1 || (v94 & 0x10) != 0) )
    {
      goto LABEL_175;
    }
  }
  v95 = CKeyframeAnimation::SampleExpressionsAndStartingValue(this, a2);
  v45 = v95;
  if ( v95 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v95, 0x67Bu, 0LL);
    goto LABEL_231;
  }
  if ( *((char *)this + 544) >= 0 )
  {
    goto LABEL_173;
  }
  if ( *((int *)this + 127) < 0 )
  {
    v98 = *((_QWORD *)this + 44);
    v99 = *(_DWORD *)(v98 + 112);
    if ( v99 )
    {
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20000) != 0 )
      {
        v100 = 3LL * (unsigned int)(v99 - 1);
        v101 = *(_DWORD *)(*(_QWORD *)(v98 + 104) + 24LL * (unsigned int)(v99 - 1));
        v102 = *((_QWORD *)this + 7);
        if ( v102 )
        {
          CurrentProcessId = *(_DWORD *)(v102 + 28);
        }
        else
        {
          CurrentProcessId = GetCurrentProcessId();
        }
        v104 = *((_QWORD *)this + 7);
        if ( v104 )
        {
          v105 = *(unsigned int *)(v104 + 24);
        }
        else
        {
          v105 = 0LL;
        }
        McTemplateU0qqpq_EventWriteTransfer(v104, v100, v105, CurrentProcessId, (char)this, v101);
      }
    }
  }
  v106 = *((_BYTE *)this + 545);
  if ( (v106 & 4) != 0 )
  {
    *((_BYTE *)this + 545) = v106 & 0xFB;
  }
  KeyframeSequence::Calculate(*((KeyframeSequence **)this + 44), a2);
  v107 = *((_QWORD *)this + 44);
  v108 = *(_BYTE *)(v107 + 140);
  if ( (v108 & 2) != 0 || (v108 & 1) == 0 )
  {
    goto LABEL_173;
  }
  v109 = *(_DWORD *)(v107 + 92);
  v110 = *(_DWORD *)(v107 + 80);
  if ( *(_BYTE *)(v107 + 96) )
  {
    if ( v109 > v110 && v109 <= *(_DWORD *)(v107 + 84) )
    {
      goto LABEL_173;
    }
  }
  else if ( v109 >= v110 && v109 < *(_DWORD *)(v107 + 84) )
  {
    goto LABEL_173;
  }
  if ( *((_DWORD *)this + 134) == 4 )
  {
    goto LABEL_173;
  }
  v97 = (const char *)*((unsigned __int8 *)this + 545);
  LOBYTE(v97) = (unsigned __int8)v97 | 4;
  v93 = *((_DWORD *)this + 128) == 0;
  *((_BYTE *)this + 545) = (_BYTE)v97;
  if ( v93 )
  {
    goto LABEL_209;
  }
  *(float *)v4.m128i_i32 = CKeyframeAnimation::GetAnimationTimeLength(this) * 1000.0;
  if ( (_mm_cvtsi128_si32(v4) & 0x7FFFFFFFu) > 0x497FFFF0 )
  {
    *(float *)&a3 = (float)(int)*(float *)v4.m128i_i32 - *(float *)v4.m128i_i32;
    v122.m128_f32[0] = FLOAT_N0_5;
    v121 = (int)*(float *)v4.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(*(__m128 *)&a3, v122));
  }
  else
  {
    v120 = *(float *)v4.m128i_i32 + 6291456.25;
    v121 = (int)(LODWORD(v120) << 10) >> 11;
  }
  v123 = 0;
  do
  {
    ++v123;
    if ( v119 < 0 )
    {
      v119 += v121;
LABEL_200:
      v124 = v119 < 0;
      continue;
    }
    if ( v119 > v121 )
    {
      v119 -= v121;
      goto LABEL_200;
    }
    v124 = v119 < 0;
    if ( !v119 )
    {
      if ( *((float *)this + 122) >= 0.0 )
      {
        break;
      }
      v119 = v121;
      goto LABEL_200;
    }
  }
  while ( v124 || v119 > v121 );
  v125 = *((_DWORD *)this + 128);
  if ( v123 <= v125 )
  {
    *((_DWORD *)this + 128) = v125 - v123;
    goto LABEL_205;
  }
  if ( v125 > 0 )
  {
    *((_DWORD *)this + 128) = 0;
    goto LABEL_209;
  }
LABEL_205:
  if ( v123 )
  {
    *((_DWORD *)this + 126) += v123;
    CKeyframeAnimation::PrepareSequenceForIteration(this, *((_DWORD *)this + 126));
    KeyframeSequence::Repeat(*((KeyframeSequence **)this + 44), v126);
    goto LABEL_173;
  }
LABEL_209:
  LOBYTE(v97) = (unsigned __int8)v97 | 2;
  v127 = *((_BYTE *)this + 544) & 0x7F;
  *((_BYTE *)this + 545) = (_BYTE)v97;
  *((_BYTE *)this + 544) = v127;
  if ( (v127 & 0x20) == 0 )
  {
    v128 = CBaseExpression::NotifyAnimationCompleted(this);
    v45 = v128;
    if ( v128 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v128, 0x776u, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v45, 0xC9Bu, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v45, 0x67Eu, 0LL);
      goto LABEL_231;
    }
  }
LABEL_173:
  v111 = (const struct CExpressionValue *)*((_QWORD *)this + 44);
  if ( !*((_DWORD *)v111 + 18) )
  {
    goto LABEL_220;
  }
  v112 = CExpressionValueStack::PushConstant(a2, v111, v96, v97);
  v45 = v112;
  if ( v112 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v112, 0x68Bu, 0LL);
    goto LABEL_231;
  }
LABEL_175:
  v113 = *((_BYTE *)this + 544);
  v114 = v113;
  if ( (v113 & 0x20) != 0 && (*((_BYTE *)this + 545) & 1) != 0 && v113 < 0 )
  {
    *((_BYTE *)this + 544) = v113 & 0x7F;
    *(_BYTE *)(*((_QWORD *)this + 44) + 140LL) &= ~2u;
    v114 = *((_BYTE *)this + 544);
  }
  v115 = *((_BYTE *)this + 545);
  if ( (v115 & 2) != 0 )
  {
    --*((_DWORD *)a2 + 2);
    v116 = CKeyframeAnimation::Reset(this, 1, a2);
    v45 = v116;
    if ( v116 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v116, 0x69Cu, 0LL);
      goto LABEL_231;
    }
    v117 = *((_BYTE *)this + 544) & 0xFE;
    *((_BYTE *)this + 544) = v117;
    if ( (v117 & 0x20) != 0 )
    {
      CKeyframeAnimation::Play(this, a2);
      CKeyframeAnimation::Pause(this);
    }
    else
    {
      *(_QWORD *)((char *)this + 524) = 0LL;
    }
    goto LABEL_183;
  }
  if ( (v115 & 1) != 0 && *((_DWORD *)this + 113) < *((_DWORD *)this + 112) )
  {
    if ( *((_DWORD *)this + 133) == 1 && (v114 & 0x10) == 0 )
    {
      *((_BYTE *)this + 544) = v114 | 0x10;
      goto LABEL_183;
    }
    if ( (v114 & 0x40) == 0 )
    {
LABEL_220:
      v45 = 1;
      goto LABEL_231;
    }
  }
LABEL_183:
  v118 = *((_DWORD *)a2 + 2);
  if ( v118 != v63 + 1 )
  {
    if ( v118 != v63 )
    {
      v45 = -2147418113;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8000FFFF, 0x6ECu, 0LL);
      goto LABEL_231;
    }
    goto LABEL_220;
  }
  v45 = 0;
LABEL_231:
  *a4 = *((_BYTE *)this + 544) & 1;
  *((_BYTE *)this + 544) &= ~2u;
  *((_BYTE *)this + 544) &= 0x9Bu;
  return v45;
}
