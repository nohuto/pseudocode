/*
 * XREFs of ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 * Callers:
 *     ?CalculateValueWorker@CScrollKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??R?$_Conditionally_enabled_hash@PEAVCBaseExpression@@$00@std@@SA_KAEBQEAVCBaseExpression@@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Calculate@KeyframeSequence@@QEAAXPEAVCExpressionValueStack@@@Z
 *     ?CalculateValue@CBaseExpression@@IEAAJPEAVCExpressionValueStack@@_KPEAUCalculateValueResult@@@Z
 *     ?ConfigureTimer@KeyframeSequence@@QEAAXXZ
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 *     ?EnsureAvailablePushSpace@CExpressionValueStack@@AEAAXXZ
 *     ?find@?$_Hash@V?$_Umap_traits@PEAVCChannelContext@@PEAVCAnimationGlobalConfiguration@@V?$_Uhash_compare@PEAVCChannelContext@@U?$hash@PEAVCChannelContext@@@std@@U?$equal_to@PEAVCChannelContext@@@3@@std@@V?$allocator@U?$pair@QEAVCChannelContext@@PEAVCAnimationGlobalConfiguration@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAVCChannelContext@@PEAVCAnimationGlobalConfiguration@@@std@@@std@@@std@@@2@AEBQEAVCChannelContext@@@Z
 *     ?find@?$_Hash@V?$_Uset_traits@PEAVCBaseExpression@@V?$_Uhash_compare@PEAVCBaseExpression@@U?$hash@PEAVCBaseExpression@@@std@@U?$equal_to@PEAVCBaseExpression@@@3@@std@@V?$allocator@PEAVCBaseExpression@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCBaseExpression@@@std@@@std@@@2@AEBQEAVCBaseExpression@@@Z
 *     ?GetAnimationTimeLength@CKeyframeAnimation@@QEBAMXZ
 *     ?GetFrameTargetTime@CComposition@@QEBA_KXZ
 *     ?GetGlobalPlaybackRate@CKeyframeAnimation@@AEAAMXZ
 *     ?GetTimePositionWithinIteration@CKeyframeAnimation@@AEAAMM@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyAnimationCompleted@CBaseExpression@@QEAAJXZ
 *     ?Pause@CKeyframeAnimation@@AEAAXXZ
 *     ?Play@CKeyframeAnimation@@AEAAXPEAVCExpressionValueStack@@@Z
 *     ?Play@KeyframeSequence@@QEAAXXZ
 *     ?PopStackValue@CExpressionValueStack@@QEAAXXZ
 *     ?PrepareSequenceForIteration@CKeyframeAnimation@@AEAAXI@Z
 *     ?Repeat@KeyframeSequence@@QEAAXH@Z
 *     ?Reset@CKeyframeAnimation@@AEAAX_NPEAVCExpressionValueStack@@@Z
 *     ?ResetTime@KeyframeSequence@@QEAAXI@Z
 *     ?resize@?$vector_facade@VCExpressionValue@@V?$buffer_impl@VCExpressionValue@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_K@Z
 *     ?ResolveTargetNoRef@CBaseExpression@@IEBAPEAVCResource@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SampleExpressionsAndStartingValue@CKeyframeAnimation@@IEAAJPEAVCExpressionValueStack@@@Z
 *     ?SampleStartingValue@CKeyframeAnimation@@AEAAJXZ
 *     ?SetOutputValue@CBaseExpression@@IEAAJPEBVCExpressionValue@@@Z
 *     ?SortKeyFrames@KeyframeSequence@@AEAAXXZ
 *     ?ToMilliseconds@TimeDelta@@QEBAHXZ
 *     ?UpdateTime@CKeyframeAnimation@@AEAAXH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     fmod_0
 *     McGenEventWrite_EventWriteTransfer
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CKeyframeAnimation::CalculateValueWorker(
        CKeyframeAnimation *this,
        struct CExpressionValueStack *a2,
        struct CalculateValueResult *a3)
{
  __m128i v3; // xmm0
  __m128 v4; // xmm2
  DWORD v5; // r14d
  float v6; // xmm10_4
  __int64 v10; // rax
  float v11; // xmm1_4
  float v12; // xmm1_4
  int v13; // eax
  int v14; // ecx
  char v15; // cl
  __int64 v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  LONGLONG v19; // rdi
  __int64 v20; // r13
  LONGLONG v21; // rbx
  char v22; // cl
  int v23; // eax
  unsigned __int8 v24; // dl
  __int64 v25; // rbx
  char v26; // al
  int v27; // xmm6_4
  char v28; // dl
  char v29; // r8
  char v30; // al
  int v31; // ecx
  __int64 v32; // rcx
  __int64 result; // rax
  __int64 v34; // rax
  __int64 v35; // rcx
  char *v36; // rdi
  __int64 v37; // rcx
  char **v38; // rbx
  int v39; // eax
  int v40; // eax
  int v41; // xmm6_4
  __int64 v42; // rax
  __int64 v43; // rax
  const char *v44; // r9
  bool v45; // zf
  int *v46; // rdi
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  int **v50; // rbx
  int v51; // eax
  int v52; // eax
  LONGLONG v53; // rbx
  __int64 v54; // rbx
  __int64 v55; // rdi
  float v56; // xmm1_4
  int v57; // edx
  int v58; // ecx
  int v59; // eax
  int v60; // ecx
  __int64 v61; // rax
  __int64 v62; // r8
  __m128 v63; // xmm0
  int v64; // eax
  __m128d v65; // xmm0
  int v66; // ecx
  float v67; // xmm1_4
  bool v68; // al
  int v69; // edx
  int v70; // r10d
  float v71; // xmm1_4
  int v72; // r9d
  char v73; // al
  __int64 v74; // rdx
  int v75; // eax
  int v76; // ecx
  char v77; // al
  signed __int32 v78; // eax
  float v79; // xmm3_4
  __int64 v80; // r9
  __m128i v81; // xmm0
  int v82; // r8d
  int v83; // ecx
  int v84; // ebx
  int v85; // edx
  __m128 v86; // xmm12
  __m128i v87; // xmm0
  __m128i v88; // xmm3
  int v89; // ecx
  __m128i v90; // xmm11
  float v91; // xmm1_4
  int v92; // ecx
  int v93; // eax
  float v94; // xmm1_4
  char v95; // dl
  __int64 v96; // rdx
  bool v97; // cl
  __int64 v98; // r8
  __m128i v99; // xmm0
  int v100; // eax
  int v101; // ebx
  float v102; // xmm1_4
  __int64 v103; // rcx
  float v104; // xmm2_4
  int v105; // edx
  int v106; // r9d
  int v107; // r8d
  __int64 v108; // rcx
  __m128i v109; // xmm11
  float v110; // xmm11_4
  __int64 v111; // rax
  __int64 v112; // rcx
  __int64 v113; // rax
  int v114; // eax
  int v115; // edx
  int v116; // ecx
  __m128d v117; // xmm0
  int v118; // edx
  __int64 v119; // r8
  int v120; // eax
  int v121; // ebx
  __int64 v122; // rax
  DWORD CurrentProcessId; // eax
  __int64 v124; // rcx
  int v125; // edx
  char v126; // al
  CBaseExpression **v127; // rdi
  CBaseExpression **v128; // rbx
  __int64 v129; // r14
  int v130; // eax
  char v131; // dl
  __int64 v132; // rdx
  bool v133; // cl
  char v134; // cl
  __int64 v135; // rax
  _QWORD *v136; // rbx
  __int64 *v137; // rdi
  __int64 v138; // rax
  _QWORD *v139; // r11
  __int64 v140; // rdx
  __int64 v141; // rcx
  _QWORD *v142; // rax
  __int64 v143; // rcx
  signed __int32 v144; // eax
  int v145; // ecx
  unsigned int v146; // edx
  __int64 i; // r10
  int v148; // ecx
  LONGLONG v149; // rbx
  float v150; // xmm1_4
  char v151; // cl
  int v152; // eax
  char v153; // cl
  int TimePositionWithinIteration; // edx
  signed __int32 v155; // eax
  char v156; // al
  int v157; // ebx
  __int64 v158; // r8
  const char *v159; // r9
  __int64 v160; // rcx
  __int64 v161; // rax
  signed __int32 v162; // ebx
  unsigned int v163; // eax
  int v164; // edx
  int v165; // r10d
  float v166; // xmm0_4
  int v167; // ecx
  int v168; // edx
  bool v169; // sf
  int v170; // eax
  int v171; // r10d
  __m128 v172; // xmm1
  __int64 v173; // rax
  char v174; // di
  char v175; // di
  int v176; // eax
  LONGLONG v177; // rax
  float v178; // xmm0_4
  float v179; // xmm1_4
  float v180; // xmm0_4
  __int64 v181; // rdx
  unsigned int v182; // [rsp+28h] [rbp-E0h]
  __int64 v183; // [rsp+38h] [rbp-D0h] BYREF
  CKeyframeAnimation *j; // [rsp+40h] [rbp-C8h] BYREF
  __int64 *v185; // [rsp+48h] [rbp-C0h] BYREF
  CKeyframeAnimation *v186; // [rsp+50h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR v187; // [rsp+58h] [rbp-B0h] BYREF
  __int64 *v188; // [rsp+68h] [rbp-A0h]
  __int64 v189; // [rsp+70h] [rbp-98h]
  __int64 **v190; // [rsp+78h] [rbp-90h]
  __int64 v191; // [rsp+80h] [rbp-88h]
  CKeyframeAnimation **v192; // [rsp+88h] [rbp-80h]
  __int64 v193; // [rsp+90h] [rbp-78h]
  CKeyframeAnimation **p_j; // [rsp+98h] [rbp-70h]
  __int64 v195; // [rsp+A0h] [rbp-68h]
  void *retaddr; // [rsp+160h] [rbp+58h]

  v5 = 0;
  v6 = FLOAT_1_0;
  if ( !*((_DWORD *)g_pComposition + 1623) )
  {
    if ( (*((_BYTE *)this + 217) & 1) == 0 )
    {
      *((_BYTE *)a3 + 1) = 1;
      goto LABEL_30;
    }
    if ( *((int *)this + 107) >= 0 )
    {
      v3 = (__m128i)*((unsigned int *)this + 103);
      if ( *(float *)v3.m128i_i32 != 1.0 )
      {
        *((_BYTE *)this + 464) |= 4u;
        *((_DWORD *)this + 103) = 1065353216;
      }
      *((_BYTE *)this + 464) &= ~2u;
    }
    v135 = *((_QWORD *)this + 3);
    j = this;
    v136 = *(_QWORD **)(v135 + 856);
    std::_Hash<std::_Uset_traits<CBaseExpression *,std::_Uhash_compare<CBaseExpression *,std::hash<CBaseExpression *>,std::equal_to<CBaseExpression *>>,std::allocator<CBaseExpression *>,0>>::find(
      v136 + 62,
      &v185,
      (const unsigned __int8 *)&j);
    v137 = (__int64 *)v136[63];
    if ( v185 != v137 )
    {
      v138 = std::_Conditionally_enabled_hash<CBaseExpression *,1>::operator()((unsigned __int8 *)v185 + 16);
      v140 = v136[65];
      v141 = 2 * (v136[68] & v138);
      v142 = *(_QWORD **)(v140 + 16 * (v136[68] & v138));
      if ( *(_QWORD **)(v140 + 8 * v141 + 8) == v139 )
      {
        if ( v142 == v139 )
        {
          *(_QWORD *)(v140 + 8 * v141) = v137;
        }
        else
        {
          v137 = (__int64 *)v139[1];
        }
        *(_QWORD *)(v140 + 8 * v141 + 8) = v137;
      }
      else if ( v142 == v139 )
      {
        *(_QWORD *)(v140 + 8 * v141) = *v139;
      }
      v143 = *v139;
      --v136[64];
      *(_QWORD *)v139[1] = v143;
      *(_QWORD *)(v143 + 8) = v139[1];
      std::_Deallocate<16>(v139, 0x18uLL);
    }
  }
  v10 = *((_QWORD *)this + 35);
  if ( v10 )
  {
    v11 = *(float *)(v10 + 84);
    if ( *((float *)this + 102) != v11 )
    {
      if ( v11 != 0.0 )
      {
        if ( v11 >= 0.0 )
        {
          v179 = fmaxf(v11, 0.0625);
          v180 = FLOAT_16_0;
        }
        else
        {
          v179 = fmaxf(v11, -16.0);
          v180 = FLOAT_N0_0625;
        }
        v11 = fminf(v180, v179);
      }
      v181 = *((_QWORD *)this + 38);
      *((float *)this + 102) = v11;
      *(_BYTE *)(v181 + 132) &= ~0x10u;
      *(_BYTE *)(v181 + 88) = v11 < 0.0;
      *(_BYTE *)(v181 + 132) |= 16 * (v11 < 0.0);
    }
    v3 = (__m128i)*((unsigned int *)this + 103);
    v12 = *(float *)(*((_QWORD *)this + 35) + 80LL);
    if ( *(float *)v3.m128i_i32 != v12 )
    {
      *((_BYTE *)this + 464) |= 4u;
      v3 = (__m128i)LODWORD(FLOAT_1_0);
      *((float *)this + 103) = fminf(1.0, fmaxf(v12, 0.0));
    }
  }
  v13 = *((_DWORD *)this + 111);
  v14 = *((_DWORD *)this + 112);
  if ( v14 != v13 )
  {
    if ( v13 )
    {
      if ( !v14 )
      {
        if ( CBaseExpression::ResolveTargetNoRef(this) )
        {
          v157 = *((_DWORD *)a2 + 24);
          CKeyframeAnimation::Reset(this, 1, a2);
          v160 = *((unsigned int *)a2 + 24);
          if ( (_DWORD)v160 == v157 + 1 )
          {
            if ( (_DWORD)v160 )
            {
              v160 = (unsigned int)(v160 - 1);
            }
            v162 = CBaseExpression::SetOutputValue(
                     this,
                     (const struct CExpressionValue *)(*(_QWORD *)a2 + 72 * v160),
                     v158,
                     v159);
            v5 = v162;
            if ( v162 < 0 )
            {
              v163 = 937;
              goto LABEL_278;
            }
            v176 = *((_DWORD *)a2 + 24);
            if ( v176 )
            {
              *((_DWORD *)a2 + 24) = v176 - 1;
            }
          }
        }
        v161 = *((_QWORD *)this + 42);
        if ( v161 )
        {
          if ( *(_BYTE *)(v161 + 294) )
          {
            v162 = CBaseExpression::NotifyAnimationCompleted(this);
            v5 = v162;
            if ( v162 < 0 )
            {
              v163 = 946;
LABEL_278:
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, v163, 0LL);
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v162, 0x62Fu, 0LL);
              goto LABEL_30;
            }
          }
        }
        goto LABEL_244;
      }
      if ( v14 == 2 )
      {
LABEL_243:
        CKeyframeAnimation::Pause(this);
LABEL_244:
        v13 = *((_DWORD *)this + 112);
        v151 = *((_BYTE *)this + 464) & 0xFE;
        *((_BYTE *)this + 464) = v151;
        if ( v13 == 1 )
        {
          *((_BYTE *)this + 464) = v151 | 1;
        }
        *((_DWORD *)this + 111) = v13;
        goto LABEL_7;
      }
    }
    else if ( v14 )
    {
      CKeyframeAnimation::Play(this, a2);
      v149 = *((_QWORD *)this + 47) - Time::s_luBegin.QuadPart;
      j = (CKeyframeAnimation *)(CComposition::GetFrameTargetTime(*((CComposition **)this + 3))
                               - v149
                               - Time::s_luBegin.QuadPart);
      v150 = (float)(int)TimeDelta::ToMilliseconds((TimeDelta *)&j) * *((float *)this + 102);
      if ( (float)(v150 * CKeyframeAnimation::GetGlobalPlaybackRate(this)) > 0.0 )
      {
        CKeyframeAnimation::UpdateTime(this, 0, *(double *)v4.m128_u64);
      }
      if ( *((_DWORD *)this + 112) != 2 )
      {
        goto LABEL_244;
      }
      goto LABEL_243;
    }
    CKeyframeAnimation::Play(this, a2);
    *((_QWORD *)this + 48) = CComposition::GetFrameTargetTime(*((CComposition **)this + 3));
    goto LABEL_244;
  }
LABEL_7:
  if ( !v13 )
  {
    goto LABEL_11;
  }
  v15 = *((_BYTE *)this + 464);
  if ( (v15 & 6) == 6 )
  {
    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  if ( (v15 & 2) == 0 )
  {
    if ( (v15 & 4) == 0 )
    {
      goto LABEL_11;
    }
    v79 = *((float *)this + 103);
    if ( v79 >= 0.0 && v79 <= 1.0 )
    {
      if ( (*((_BYTE *)this + 465) & 3) == 1 )
      {
        v80 = *((_QWORD *)this + 38);
        v81 = 0LL;
        v82 = *(_DWORD *)(v80 + 104);
        if ( v82 > 0 )
        {
          v81 = 0LL;
          *(float *)v81.m128i_i32 = (float)*(int *)(*(_QWORD *)(v80 + 96) + 24LL * (unsigned int)(v82 - 1)) / 1000.0;
        }
        *(float *)v81.m128i_i32 = *(float *)v81.m128i_i32 * 1000.0;
        if ( (_mm_cvtsi128_si32(v81) & 0x7FFFFFFFu) > 0x497FFFF0 )
        {
          v4.m128_f32[0] = (float)(int)*(float *)v81.m128i_i32 - *(float *)v81.m128i_i32;
          v4 = _mm_cmple_ss(v4, (__m128)LODWORD(FLOAT_N0_5));
          v83 = (int)*(float *)v81.m128i_i32 - _mm_cvtsi128_si32((__m128i)v4);
        }
        else
        {
          *(float *)&v183 = *(float *)v81.m128i_i32 + 6291456.25;
          v83 = (int)((_DWORD)v183 << 10) >> 11;
        }
        v84 = *((_DWORD *)this + 107);
        v85 = 0;
        if ( v84 > 0 )
        {
          v83 *= v84 + 1;
        }
        if ( *((_DWORD *)this + 104) == 1 && *((_DWORD *)this + 92) )
        {
          v85 = *((_DWORD *)this + 92);
        }
        v86 = 0LL;
        v86.m128_f32[0] = (float)(v85 + v83) * v79;
        v88 = 0LL;
        v87 = 0LL;
        *(float *)v88.m128i_i32 = fmaxf(0.0, v86.m128_f32[0] - (float)v85);
        if ( v82 > 0 )
        {
          v87 = 0LL;
          *(float *)v87.m128i_i32 = (float)*(int *)(*(_QWORD *)(v80 + 96) + 24LL * (unsigned int)(v82 - 1)) / 1000.0;
        }
        *(float *)v87.m128i_i32 = *(float *)v87.m128i_i32 * 1000.0;
        if ( (_mm_cvtsi128_si32(v87) & 0x7FFFFFFFu) > 0x497FFFF0 )
        {
          v4.m128_f32[0] = (float)(int)*(float *)v87.m128i_i32 - *(float *)v87.m128i_i32;
          v4 = _mm_cmple_ss(v4, (__m128)LODWORD(FLOAT_N0_5));
          v89 = (int)*(float *)v87.m128i_i32 - _mm_cvtsi128_si32((__m128i)v4);
        }
        else
        {
          *(float *)&v183 = *(float *)v87.m128i_i32 + 6291456.25;
          v89 = (int)((_DWORD)v183 << 10) >> 11;
        }
        v90 = v88;
        *(float *)v90.m128i_i32 = *(float *)v88.m128i_i32 / (float)v89;
        v91 = fmod_0(*(float *)v88.m128i_i32, (double)v89);
        if ( v91 == 0.0 )
        {
          v3 = 0LL;
          *(float *)v3.m128i_i32 = fmaxf(0.0, *(float *)v90.m128i_i32 - 1.0);
        }
        else
        {
          v3 = v90;
        }
        v92 = (int)*(float *)v3.m128i_i32;
        *((_DWORD *)this + 106) = (int)*(float *)v3.m128i_i32;
        if ( v84 > 0 )
        {
          *((_DWORD *)this + 108) = v84 - v92;
        }
        v93 = *((_DWORD *)this + 114);
        v94 = FLOAT_1_0;
        if ( v93 )
        {
          if ( v93 == 2 )
          {
            v95 = *((_BYTE *)this + 465) >> 3;
            if ( (v92 & 1) != 0 )
            {
              v95 = (*((_BYTE *)this + 465) & 8) == 0;
            }
          }
          else
          {
            v95 = 0;
          }
        }
        else
        {
          v95 = *((_BYTE *)this + 465) >> 3;
        }
        if ( v84 >= 0 && v92 == v84 )
        {
          v3 = (__m128i)*((unsigned int *)this + 109);
          if ( *(float *)v3.m128i_i32 != 1.0 )
          {
            v94 = *((float *)this + 109);
          }
        }
        *(_BYTE *)(*((_QWORD *)this + 38) + 132LL) ^= (*(_BYTE *)(*((_QWORD *)this + 38) + 132LL) ^ (8 * v95)) & 8;
        v96 = *((_QWORD *)this + 38);
        v97 = *((float *)this + 102) < 0.0;
        *(_BYTE *)(v96 + 132) &= ~0x10u;
        *(_BYTE *)(v96 + 88) = v97;
        *(_BYTE *)(v96 + 132) |= 16 * v97;
        *(_DWORD *)(*((_QWORD *)this + 38) + 124LL) = 0;
        *(float *)(*((_QWORD *)this + 38) + 128LL) = v94;
        if ( *((_DWORD *)this + 104) == 1 && (v152 = *((_DWORD *)this + 92)) != 0 )
        {
          v3 = (__m128i)COERCE_UNSIGNED_INT((float)v152);
          if ( *(float *)v3.m128i_i32 < v86.m128_f32[0] )
          {
            *((_DWORD *)this + 93) = v152;
            TimePositionWithinIteration = (int)CKeyframeAnimation::GetTimePositionWithinIteration(
                                                 this,
                                                 v86.m128_f32[0] - *(float *)v3.m128i_i32,
                                                 *(double *)v4.m128_u64);
          }
          else
          {
            v153 = 0;
            if ( *((_DWORD *)this + 93) >= v152 )
            {
              v153 = 64;
            }
            *((_BYTE *)this + 464) = *((_BYTE *)this + 464) & 0xBF | v153;
            TimePositionWithinIteration = 0;
            *((_DWORD *)this + 93) = (int)v86.m128_f32[0];
          }
          KeyframeSequence::ResetTime(*((KeyframeSequence **)this + 38), TimePositionWithinIteration);
        }
        else
        {
          if ( v86.m128_f32[0] == 0.0 )
          {
            v102 = 0.0;
          }
          else
          {
            v98 = *((_QWORD *)this + 38);
            v99 = 0LL;
            v100 = *(_DWORD *)(v98 + 104);
            if ( v100 > 0 )
            {
              v99 = 0LL;
              *(float *)v99.m128i_i32 = (float)*(int *)(*(_QWORD *)(v98 + 96) + 24LL * (unsigned int)(v100 - 1))
                                      / 1000.0;
            }
            *(float *)v99.m128i_i32 = *(float *)v99.m128i_i32 * 1000.0;
            if ( (_mm_cvtsi128_si32(v99) & 0x7FFFFFFFu) > 0x497FFFF0 )
            {
              v4.m128_f32[0] = (float)(int)*(float *)v99.m128i_i32 - *(float *)v99.m128i_i32;
              v101 = (int)*(float *)v99.m128i_i32
                   - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v4, (__m128)LODWORD(FLOAT_N0_5)));
            }
            else
            {
              *(float *)&v183 = *(float *)v99.m128i_i32 + 6291456.25;
              v101 = (int)((_DWORD)v183 << 10) >> 11;
            }
            v3 = (__m128i)_mm_cvtps_pd(v86);
            *(double *)v3.m128i_i64 = fmod_0(*(double *)v3.m128i_i64, (double)v101);
            v102 = *(double *)v3.m128i_i64;
            if ( v102 == 0.0 )
            {
              v102 = (float)v101;
            }
          }
          v103 = *((_QWORD *)this + 38);
          v104 = *(float *)(v103 + 128);
          if ( v104 == 1.0 )
          {
            v105 = *(_DWORD *)(v103 + 112);
            v106 = v105;
          }
          else
          {
            v106 = *(_DWORD *)(v103 + 112);
            v3 = (__m128i)COERCE_UNSIGNED_INT((float)v106);
            v105 = (int)(float)(*(float *)v3.m128i_i32 * v104);
          }
          v4 = (__m128)*(unsigned int *)(v103 + 124);
          if ( v4.m128_f32[0] == 0.0 )
          {
            v107 = 0;
          }
          else
          {
            v3 = (__m128i)COERCE_UNSIGNED_INT((float)v106);
            v107 = (int)(float)(*(float *)v3.m128i_i32 * v4.m128_f32[0]);
          }
          *(_BYTE *)(v103 + 88) = (*(_BYTE *)(v103 + 132) & 0x10) != 0;
          *(_DWORD *)(v103 + 72) = v107;
          *(_DWORD *)(v103 + 76) = v105;
          *(_DWORD *)(v103 + 80) = v106;
          *(_BYTE *)(v103 + 132) |= 0x20u;
          *(_DWORD *)(v103 + 84) = (int)v102;
          *((_BYTE *)this + 464) |= 0x40u;
        }
      }
      goto LABEL_11;
    }
    v5 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)retaddr,
      2606LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\keyframeanimation.cpp",
      (const char *)0x80070057LL);
    v163 = 1026;
    goto LABEL_277;
  }
  v108 = *((_QWORD *)this + 50);
  v109 = 0LL;
  if ( v108 < 0 )
  {
    v173 = *((_QWORD *)this + 50) & 1LL | (*((_QWORD *)this + 50) >> 1);
    v110 = (float)(int)v173 + (float)(int)v173;
  }
  else
  {
    v110 = (float)(int)v108;
  }
  *(float *)v109.m128i_i32 = v110 / 10000000.0;
  v111 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 3) + 352LL) + 24LL))(*(_QWORD *)(*((_QWORD *)this + 3) + 352LL));
  v112 = *((_QWORD *)this + 49);
  v113 = *(_QWORD *)(v111 + 24);
  if ( v112 != v113 )
  {
    v177 = (unsigned __int64)(v113 - v112) / g_qpcFrequency.QuadPart;
    v3 = 0LL;
    if ( v177 < 0 )
    {
      v178 = (float)(v177 & 1 | (unsigned int)((unsigned __int64)v177 >> 1))
           + (float)(v177 & 1 | (unsigned int)((unsigned __int64)v177 >> 1));
    }
    else
    {
      v178 = (float)(int)v177;
    }
    *(float *)v109.m128i_i32 = *(float *)v109.m128i_i32 + v178;
  }
  if ( *(float *)v109.m128i_i32 < 0.0 )
  {
    v5 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x9DAu, 0LL);
    v163 = 1018;
LABEL_277:
    v162 = -2147024809;
    goto LABEL_278;
  }
  if ( (*((_BYTE *)this + 465) & 3) == 1 )
  {
    v114 = *((_DWORD *)this + 92);
    if ( v114 > 0 )
    {
      v3 = v109;
      if ( (float)(*(float *)v109.m128i_i32 * 1000.0) > (float)v114 )
      {
        *(float *)v109.m128i_i32 = *(float *)v109.m128i_i32 - (float)((float)v114 / 1000.0);
      }
      else
      {
        v114 = (int)(float)(*(float *)v109.m128i_i32 * 1000.0);
        v109 = 0LL;
      }
      *((_DWORD *)this + 93) = v114;
    }
    *(float *)v3.m128i_i32 = CKeyframeAnimation::GetAnimationTimeLength(this);
    v115 = *((_DWORD *)this + 107);
    v4 = (__m128)v3;
    v116 = (int)(float)(*(float *)v109.m128i_i32 / *(float *)v3.m128i_i32);
    if ( v115 >= 0 && (*((_DWORD *)this + 108) = v115 - v116, v115 - v116 < 0) )
    {
      *((_DWORD *)this + 108) = 0;
    }
    else
    {
      v115 = (int)(float)(*(float *)v109.m128i_i32 / *(float *)v3.m128i_i32);
      v4 = (__m128)v109;
      v4.m128_f32[0] = *(float *)v109.m128i_i32 - (float)((float)v116 * *(float *)v3.m128i_i32);
    }
    *((_DWORD *)this + 106) = v115;
    CKeyframeAnimation::PrepareSequenceForIteration(this, v115);
    v4.m128_f32[0] = v4.m128_f32[0] * 1000.0;
    if ( (_mm_cvtsi128_si32((__m128i)v4) & 0x7FFFFFFFu) > 0x497FFFF0 )
    {
      v164 = (int)v4.m128_f32[0];
      v3 = (__m128i)LODWORD(FLOAT_N0_5);
      v4.m128_f32[0] = (float)(int)v4.m128_f32[0] - v4.m128_f32[0];
      v4 = _mm_cmple_ss(v4, (__m128)LODWORD(FLOAT_N0_5));
      v118 = v164 - _mm_cvtsi128_si32((__m128i)v4);
    }
    else
    {
      v117 = 0LL;
      v117.m128d_f64[0] = v4.m128_f32[0] + 6291456.25;
      v3 = (__m128i)_mm_cvtpd_ps(v117);
      LODWORD(v183) = v3.m128i_i32[0];
      v118 = v3.m128i_i32[0] << 10 >> 11;
    }
    KeyframeSequence::ResetTime(*((KeyframeSequence **)this + 38), v118);
  }
  *((_QWORD *)this + 48) = CComposition::GetFrameTargetTime(*((CComposition **)this + 3));
LABEL_11:
  v16 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 3) + 352LL) + 24LL))(*(_QWORD *)(*((_QWORD *)this + 3) + 352LL));
  v5 = 0;
  v19 = *((_QWORD *)this + 48) - Time::s_luBegin.QuadPart;
  v20 = *((unsigned int *)a2 + 24);
  v21 = *(_QWORD *)(v16 + 24) - Time::s_luBegin.QuadPart;
  if ( v21 - v19 < 0 )
  {
    goto LABEL_29;
  }
  if ( (*((_BYTE *)this + 465) & 1) == 0 )
  {
    if ( *((_DWORD *)this + 36) )
    {
      if ( v20 == 0x8E38E38E38E38E39uLL * ((__int64)(*((_QWORD *)a2 + 1) - *(_QWORD *)a2) >> 3) )
      {
        CExpressionValueStack::EnsureAvailablePushSpace(a2, 0x8E38E38E38E38E39uLL, v17, v18);
      }
      v35 = *((unsigned int *)a2 + 24);
      v36 = (char *)this + 80;
      *((_DWORD *)a2 + 24) = v35 + 1;
      v37 = 9 * v35;
      v38 = (char **)(*(_QWORD *)a2 + 8 * v37);
      v39 = *((_DWORD *)this + 36);
      switch ( v39 )
      {
        case 18:
          v41 = *(_DWORD *)v36;
          if ( *((_DWORD *)v38 + 16) == 11 )
          {
            (*(void (__fastcall **)(char *))(*(_QWORD *)*v38 + 16LL))(*v38);
          }
          *(_DWORD *)v38 = v41;
          *((_DWORD *)v38 + 16) = 18;
          goto LABEL_29;
        case 35:
          if ( *((_DWORD *)v38 + 16) == 11 )
          {
            (*(void (__fastcall **)(char *))(*(_QWORD *)*v38 + 16LL))(*v38);
          }
          *((_DWORD *)v38 + 16) = 35;
          *v38 = *(char **)v36;
          goto LABEL_29;
        case 11:
          v36 = *(char **)v36;
          v40 = 0;
          break;
        case 0:
          if ( *((_DWORD *)v38 + 16) == 11 )
          {
            (*(void (__fastcall **)(char *))(*(_QWORD *)*v38 + 16LL))(*v38);
            *((_DWORD *)v38 + 16) = 0;
          }
          else
          {
LABEL_59:
            *((_DWORD *)v38 + 16) = 0;
          }
          goto LABEL_29;
        case 17:
          v175 = *v36;
          if ( *((_DWORD *)v38 + 16) == 11 )
          {
            (*(void (__fastcall **)(char *))(*(_QWORD *)*v38 + 16LL))(*v38);
          }
          *((_DWORD *)v38 + 16) = 17;
          *(_BYTE *)v38 = v175;
          goto LABEL_29;
        default:
          v40 = v39 - 11;
          break;
      }
      switch ( v40 )
      {
        case 0:
          CExpressionValue::DestroyCurrent((CExpressionValue *)(*(_QWORD *)a2 + 8 * v37));
          if ( !v36 )
          {
            goto LABEL_59;
          }
          *((_DWORD *)v38 + 16) = 11;
          *v38 = v36;
          (*(void (__fastcall **)(char *))(*(_QWORD *)v36 + 8LL))(v36);
          break;
        case 31:
          CExpressionValue::DestroyCurrent((CExpressionValue *)(*(_QWORD *)a2 + 8 * v37));
          *((_DWORD *)v38 + 16) = 42;
          *(_DWORD *)v38 = *(_DWORD *)v36;
          goto LABEL_29;
        case 41:
          if ( *((_DWORD *)v38 + 16) == 11 )
          {
            (*(void (__fastcall **)(char *))(*(_QWORD *)*v38 + 16LL))(*v38);
          }
          *((_DWORD *)v38 + 16) = 52;
          *v38 = *(char **)v36;
          *((_DWORD *)v38 + 2) = *((_DWORD *)v36 + 2);
          goto LABEL_29;
        case 58:
          CExpressionValue::DestroyCurrent((CExpressionValue *)(*(_QWORD *)a2 + 8 * v37));
          *((_DWORD *)v38 + 16) = 69;
          goto LABEL_165;
        case 59:
          if ( *((_DWORD *)v38 + 16) == 11 )
          {
            (*(void (__fastcall **)(char *))(*(_QWORD *)*v38 + 16LL))(*v38);
          }
          *((_DWORD *)v38 + 16) = 70;
          goto LABEL_165;
        case 60:
          CExpressionValue::DestroyCurrent((CExpressionValue *)(*(_QWORD *)a2 + 8 * v37));
          *((_DWORD *)v38 + 16) = 71;
LABEL_165:
          *(_OWORD *)v38 = *(_OWORD *)v36;
          break;
        case 93:
          CExpressionValue::DestroyCurrent((CExpressionValue *)(*(_QWORD *)a2 + 8 * v37));
          *((_DWORD *)v38 + 16) = 104;
          *(_OWORD *)v38 = *(_OWORD *)v36;
          v38[2] = (char *)*((_QWORD *)v36 + 2);
          break;
        case 254:
          CExpressionValue::DestroyCurrent((CExpressionValue *)(*(_QWORD *)a2 + 8 * v37));
          *((_DWORD *)v38 + 16) = 265;
          *(_OWORD *)v38 = *(_OWORD *)v36;
          *((_OWORD *)v38 + 1) = *((_OWORD *)v36 + 1);
          *((_OWORD *)v38 + 2) = *((_OWORD *)v36 + 2);
          *((_OWORD *)v38 + 3) = *((_OWORD *)v36 + 3);
          break;
        default:
          wil::details::in1diag3::_FailFast_Unexpected(
            (wil::details::in1diag3 *)retaddr,
            726LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expressionvalue.cpp",
            v18);
      }
      goto LABEL_29;
    }
LABEL_35:
    *((_BYTE *)a3 + 1) = 1;
    goto LABEL_30;
  }
  if ( *((_DWORD *)this + 111) != 2 )
  {
    v42 = (*(__int64 (__fastcall **)(CKeyframeAnimation *))(*(_QWORD *)this + 160LL))(this);
    if ( v42 )
    {
      ++*(_DWORD *)(v42 + 40);
    }
  }
  v22 = *((_BYTE *)this + 464);
  v23 = *((_DWORD *)this + 111);
  if ( (v22 & 6) == 0 && *((_DWORD *)this + 36) )
  {
    if ( v23 == 2 )
    {
      goto LABEL_65;
    }
LABEL_82:
    v53 = v21 - v19;
    if ( v53 == 0x7FFFFFFFFFFFFFFFLL )
    {
      LODWORD(v54) = 0x7FFFFFFF;
    }
    else
    {
      v54 = (__int64)((((1000000 * v53 / Time::s_luFreq.QuadPart) >> 63) & 0xFFFFFFFFFFFFFC18uLL)
                    + 500
                    + 1000000 * v53 / Time::s_luFreq.QuadPart)
          / 1000;
    }
    v55 = *(_QWORD *)(*((_QWORD *)this + 3) + 856LL);
    j = (CKeyframeAnimation *)*((_QWORD *)this + 7);
    if ( !j
      || (std::_Hash<std::_Umap_traits<CChannelContext *,CAnimationGlobalConfiguration *,std::_Uhash_compare<CChannelContext *,std::hash<CChannelContext *>,std::equal_to<CChannelContext *>>,std::allocator<std::pair<CChannelContext * const,CAnimationGlobalConfiguration *>>,0>>::find(
            (_QWORD *)(v55 + 432),
            &v185,
            (const unsigned __int8 *)&j),
          v185 == *(__int64 **)(v55 + 440)) )
    {
      v56 = FLOAT_1_0;
    }
    else
    {
      v56 = *(float *)(v185[3] + 72);
    }
    v3 = (__m128i)COERCE_UNSIGNED_INT((float)(int)v54);
    v57 = (int)(float)((float)(*(float *)v3.m128i_i32 * *((float *)this + 102)) * v56);
    if ( *((char *)this + 464) < 0 )
    {
      if ( *((_DWORD *)this + 114) == 4 )
      {
        v62 = *((_QWORD *)this + 38);
        v63 = 0LL;
        v64 = *(_DWORD *)(v62 + 104);
        if ( v64 > 0 )
        {
          v63 = 0LL;
          v63.m128_f32[0] = (float)*(int *)(*(_QWORD *)(v62 + 96) + 24LL * (unsigned int)(v64 - 1)) / 1000.0;
        }
        v63.m128_f32[0] = (float)(v63.m128_f32[0] * *((float *)this + 110)) * 1000.0;
        if ( (_mm_cvtsi128_si32((__m128i)v63) & 0x7FFFFFFFu) > 0x497FFFF0 )
        {
          v145 = (int)v63.m128_f32[0];
          v4.m128_f32[0] = (float)(int)v63.m128_f32[0] - v63.m128_f32[0];
          v3 = (__m128i)LODWORD(FLOAT_N0_5);
          v4 = _mm_cmple_ss(v4, (__m128)LODWORD(FLOAT_N0_5));
          v66 = v145 - _mm_cvtsi128_si32((__m128i)v4);
        }
        else
        {
          v65 = _mm_cvtps_pd(v63);
          v65.m128d_f64[0] = v65.m128d_f64[0] + 6291456.25;
          v3 = (__m128i)_mm_cvtpd_ps(v65);
          LODWORD(v183) = v3.m128i_i32[0];
          v66 = v3.m128i_i32[0] << 10 >> 11;
        }
        v67 = *(float *)(v62 + 128);
        v68 = (*(_BYTE *)(v62 + 132) & 0x10) != 0;
        if ( v67 == 1.0 )
        {
          v69 = *(_DWORD *)(v62 + 112);
          v70 = v69;
        }
        else
        {
          v70 = *(_DWORD *)(v62 + 112);
          v3 = (__m128i)COERCE_UNSIGNED_INT((float)v70);
          v69 = (int)(float)(*(float *)v3.m128i_i32 * v67);
        }
        v71 = *(float *)(v62 + 124);
        if ( v71 == 0.0 )
        {
          v72 = 0;
        }
        else
        {
          v3 = (__m128i)COERCE_UNSIGNED_INT((float)v70);
          v72 = (int)(float)(*(float *)v3.m128i_i32 * v71);
        }
        *(_DWORD *)(v62 + 72) = v72;
        *(_DWORD *)(v62 + 76) = v69;
        *(_DWORD *)(v62 + 80) = v70;
        *(_BYTE *)(v62 + 88) = v68;
        *(_BYTE *)(v62 + 132) |= 0x20u;
        *(_DWORD *)(v62 + 84) = v66;
      }
      else
      {
        v58 = *((_DWORD *)this + 92);
        v59 = *((_DWORD *)this + 93);
        if ( v59 < v58 )
        {
          v60 = v58 - v59;
          if ( v57 < v60 )
          {
            v60 = (int)(float)((float)(*(float *)v3.m128i_i32 * *((float *)this + 102)) * v56);
          }
          *((_DWORD *)this + 93) = v60 + v59;
          v57 -= v60;
        }
        v61 = *((_QWORD *)this + 38);
        if ( (*(_BYTE *)(v61 + 132) & 2) != 0 )
        {
          *(_DWORD *)(v61 + 84) += v57;
        }
      }
    }
    goto LABEL_65;
  }
  if ( v23 != 2 )
  {
    goto LABEL_82;
  }
  v24 = *((_BYTE *)this + 465);
  if ( (v24 & 1) == 0 )
  {
    v130 = *((_DWORD *)this + 114);
    *((_DWORD *)this + 106) = 0;
    if ( !v130 || v130 == 2 )
    {
      v131 = v24 >> 3;
    }
    else
    {
      v131 = 0;
    }
    if ( !*((_DWORD *)this + 107) )
    {
      v3 = (__m128i)*((unsigned int *)this + 109);
      if ( *(float *)v3.m128i_i32 != 1.0 )
      {
        v6 = *((float *)this + 109);
      }
    }
    *(_BYTE *)(*((_QWORD *)this + 38) + 132LL) ^= (*(_BYTE *)(*((_QWORD *)this + 38) + 132LL) ^ (8 * v131)) & 8;
    v132 = *((_QWORD *)this + 38);
    v133 = *((float *)this + 102) < 0.0;
    *(_BYTE *)(v132 + 132) &= ~0x10u;
    *(_BYTE *)(v132 + 88) = v133;
    *(_BYTE *)(v132 + 132) |= 16 * v133;
    *(_DWORD *)(*((_QWORD *)this + 38) + 124LL) = 0;
    *(float *)(*((_QWORD *)this + 38) + 128LL) = v6;
    KeyframeSequence::Play(*((KeyframeSequence **)this + 38));
    v134 = *((_BYTE *)this + 464) | 0x80;
    *((_BYTE *)this + 465) = *((_BYTE *)this + 465) & 0xFC | 1;
    *((_DWORD *)this + 108) = *((_DWORD *)this + 107);
    *((_BYTE *)this + 464) = v134;
    if ( (v134 & 0x20) == 0 )
    {
      if ( *((_DWORD *)this + 56) != 4 )
      {
        *((_DWORD *)this + 56) = 4;
      }
      if ( *((_DWORD *)this + 93) >= *((_DWORD *)this + 92) )
      {
        v155 = CKeyframeAnimation::SampleExpressionsAndStartingValue(this, a2);
        if ( v155 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v155, 0x77Eu, 0LL);
        }
      }
    }
    *((_BYTE *)this + 465) |= 4u;
    *((_BYTE *)this + 464) |= 0x20u;
    goto LABEL_65;
  }
  if ( v22 >= 0 && (v24 & 2) == 0 )
  {
    v25 = *((_QWORD *)this + 38);
    *((_BYTE *)this + 464) = v22 | 0x80;
    v26 = *(_BYTE *)(v25 + 132);
    if ( (v26 & 1) == 0 )
    {
      KeyframeSequence::SortKeyFrames((void **)v25);
      KeyframeSequence::ConfigureTimer((KeyframeSequence *)v25);
      v146 = *(_DWORD *)(v25 + 104);
      for ( i = 0LL; (unsigned int)i < v146; i = (unsigned int)(i + 1) )
      {
        v148 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v25 + 96) + 24 * i + 8) + 20LL);
        if ( v148 != 1 && (unsigned int)(v148 - 2) >= 2 )
        {
          ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
        }
      }
      *(_BYTE *)(v25 + 132) |= 3u;
      *((_BYTE *)this + 464) |= 0x20u;
      goto LABEL_65;
    }
    *(_BYTE *)(v25 + 132) = v26 | 2;
  }
  *((_BYTE *)this + 464) |= 0x20u;
LABEL_65:
  v43 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 3) + 352LL) + 24LL))(*(_QWORD *)(*((_QWORD *)this + 3) + 352LL));
  v45 = (*((_BYTE *)this + 465) & 1) == 0;
  *((_QWORD *)this + 48) = *(_QWORD *)(v43 + 24);
  if ( !v45 && *((_DWORD *)this + 93) < *((_DWORD *)this + 92) )
  {
    v126 = *((_BYTE *)this + 464);
    if ( (v126 & 0x40) == 0 && (*((_DWORD *)this + 113) != 1 || (v126 & 0x10) != 0) )
    {
      goto LABEL_25;
    }
  }
  if ( (*((_BYTE *)this + 464) & 8) == 0 )
  {
    v127 = (CBaseExpression **)*((_QWORD *)this + 40);
    v128 = (CBaseExpression **)*((_QWORD *)this + 39);
    v129 = *(_QWORD *)(*((_QWORD *)this + 3) + 920LL);
    for ( j = 0LL; v128 != v127; ++v128 )
    {
      CBaseExpression::CalculateValue(*v128, a2, v129, (struct CalculateValueResult *)&j);
    }
    if ( (*((_BYTE *)this + 465) & 0x10) != 0 )
    {
      v144 = CKeyframeAnimation::SampleStartingValue(this);
      v5 = v144;
      if ( v144 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v144, 0x8E6u, 0LL);
        v182 = 1646;
        goto LABEL_124;
      }
    }
    *((_BYTE *)this + 464) |= 8u;
  }
  if ( *((char *)this + 464) >= 0 )
  {
    goto LABEL_69;
  }
  if ( *((int *)this + 107) < 0 )
  {
    v119 = *((_QWORD *)this + 38);
    v120 = *(_DWORD *)(v119 + 104);
    if ( v120 )
    {
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20000) != 0 )
      {
        v121 = *(_DWORD *)(*(_QWORD *)(v119 + 96) + 24LL * (unsigned int)(v120 - 1));
        v122 = *((_QWORD *)this + 7);
        if ( v122 )
        {
          CurrentProcessId = *(_DWORD *)(v122 + 28);
        }
        else
        {
          CurrentProcessId = GetCurrentProcessId();
        }
        v124 = *((_QWORD *)this + 7);
        if ( v124 )
        {
          v125 = *(_DWORD *)(v124 + 24);
        }
        else
        {
          v125 = 0;
        }
        LODWORD(v185) = CurrentProcessId;
        LODWORD(v183) = v125;
        v188 = &v183;
        LODWORD(j) = v121;
        v190 = &v185;
        v186 = this;
        v192 = &v186;
        p_j = &j;
        v189 = 4LL;
        v191 = 4LL;
        v193 = 8LL;
        v195 = 4LL;
        McGenEventWrite_EventWriteTransfer(
          &Microsoft_Windows_Dwm_Core_Provider_Context,
          &CHANNELANIMATIONS_REPEATFOREVER_KEYFRAMEANIMATION,
          v119,
          5u,
          &v187);
      }
    }
  }
  v73 = *((_BYTE *)this + 465);
  if ( (v73 & 4) != 0 )
  {
    *((_BYTE *)this + 465) = v73 & 0xFB;
  }
  KeyframeSequence::Calculate(*((KeyframeSequence **)this + 38), a2);
  v74 = *((_QWORD *)this + 38);
  if ( (*(_BYTE *)(v74 + 132) & 3) != 1 )
  {
    goto LABEL_69;
  }
  v75 = *(_DWORD *)(v74 + 84);
  v76 = *(_DWORD *)(v74 + 72);
  if ( *(_BYTE *)(v74 + 88) )
  {
    if ( v75 > v76 && v75 <= *(_DWORD *)(v74 + 76) )
    {
      goto LABEL_69;
    }
  }
  else if ( v75 >= v76 && v75 < *(_DWORD *)(v74 + 76) )
  {
    goto LABEL_69;
  }
  if ( *((_DWORD *)this + 114) == 4 )
  {
    goto LABEL_69;
  }
  v44 = (const char *)*((unsigned __int8 *)this + 465);
  LOBYTE(v44) = (unsigned __int8)v44 | 4;
  v45 = *((_DWORD *)this + 108) == 0;
  *((_BYTE *)this + 465) = (_BYTE)v44;
  if ( v45 )
  {
    goto LABEL_121;
  }
  *(float *)v3.m128i_i32 = CKeyframeAnimation::GetAnimationTimeLength(this) * 1000.0;
  if ( (_mm_cvtsi128_si32(v3) & 0x7FFFFFFFu) > 0x497FFFF0 )
  {
    v4.m128_f32[0] = (float)(int)*(float *)v3.m128i_i32 - *(float *)v3.m128i_i32;
    v172.m128_f32[0] = -0.5;
    v167 = (int)*(float *)v3.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v4, v172));
  }
  else
  {
    v166 = *(float *)v3.m128i_i32 + 6291456.25;
    *(float *)&j = v166;
    v167 = (int)(LODWORD(v166) << 10) >> 11;
  }
  v168 = 0;
  do
  {
    ++v168;
    if ( v165 < 0 )
    {
      v165 += v167;
    }
    else if ( v165 <= v167 )
    {
      v169 = v165 < 0;
      if ( v165 )
      {
        continue;
      }
      if ( *((float *)this + 102) >= 0.0 )
      {
        break;
      }
      v165 = v167;
    }
    else
    {
      v165 -= v167;
    }
    v169 = v165 < 0;
  }
  while ( v169 || v165 > v167 );
  v170 = *((_DWORD *)this + 108);
  if ( v168 > v170 )
  {
    if ( v170 <= 0 )
    {
      goto LABEL_294;
    }
    *((_DWORD *)this + 108) = 0;
    goto LABEL_121;
  }
  *((_DWORD *)this + 108) = v170 - v168;
LABEL_294:
  if ( v168 )
  {
    *((_DWORD *)this + 106) += v168;
    CKeyframeAnimation::PrepareSequenceForIteration(this, *((_DWORD *)this + 106));
    KeyframeSequence::Repeat(*((KeyframeSequence **)this + 38), v171);
    goto LABEL_69;
  }
LABEL_121:
  LOBYTE(v44) = (unsigned __int8)v44 | 2;
  v77 = *((_BYTE *)this + 464) & 0x7F;
  *((_BYTE *)this + 465) = (_BYTE)v44;
  *((_BYTE *)this + 464) = v77;
  if ( (v77 & 0x20) == 0 )
  {
    v78 = CBaseExpression::NotifyAnimationCompleted(this);
    v5 = v78;
    if ( v78 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v78, 0x769u, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0xC62u, 0LL);
      v182 = 1649;
      goto LABEL_124;
    }
  }
LABEL_69:
  v46 = (int *)*((_QWORD *)this + 38);
  v5 = 0;
  if ( !v46[16] )
  {
    goto LABEL_35;
  }
  v47 = *((unsigned int *)a2 + 24);
  if ( v47 == 0x8E38E38E38E38E39uLL * ((__int64)(*((_QWORD *)a2 + 1) - *(_QWORD *)a2) >> 3) )
  {
    if ( (unsigned int)~(_DWORD)v47 < 5 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        (wil::details::in1diag3 *)retaddr,
        68LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expressionvaluestack.cpp",
        v44);
    }
    detail::vector_facade<CExpressionValue,detail::buffer_impl<CExpressionValue,1,1,detail::liberal_expansion_policy>>::resize(
      (__int64 *)a2,
      (unsigned int)(v47 + 5));
  }
  v48 = *((unsigned int *)a2 + 24);
  *((_DWORD *)a2 + 24) = v48 + 1;
  v49 = 9 * v48;
  v50 = (int **)(*(_QWORD *)a2 + 8 * v49);
  v51 = v46[16];
  switch ( v51 )
  {
    case 18:
      v27 = *v46;
      if ( *((_DWORD *)v50 + 16) == 11 )
      {
        (*(void (__fastcall **)(int *))(*(_QWORD *)*v50 + 16LL))(*v50);
      }
      *(_DWORD *)v50 = v27;
      *((_DWORD *)v50 + 16) = 18;
      break;
    case 35:
      if ( *((_DWORD *)v50 + 16) == 11 )
      {
        (*(void (__fastcall **)(int *))(*(_QWORD *)*v50 + 16LL))(*v50);
      }
      *((_DWORD *)v50 + 16) = 35;
      *v50 = *(int **)v46;
      break;
    case 11:
      v46 = *(int **)v46;
      v52 = 0;
LABEL_75:
      switch ( v52 )
      {
        case 0:
          if ( *((_DWORD *)v50 + 16) == 11 )
          {
            (*(void (__fastcall **)(int *))(*(_QWORD *)*v50 + 16LL))(*v50);
          }
          if ( !v46 )
          {
            goto LABEL_97;
          }
          *((_DWORD *)v50 + 16) = 11;
          *v50 = v46;
          (*(void (__fastcall **)(int *))(*(_QWORD *)v46 + 8LL))(v46);
          break;
        case 31:
          CExpressionValue::DestroyCurrent((CExpressionValue *)(*(_QWORD *)a2 + 8 * v49));
          *((_DWORD *)v50 + 16) = 42;
          *(_DWORD *)v50 = *v46;
          goto LABEL_25;
        case 41:
          if ( *((_DWORD *)v50 + 16) == 11 )
          {
            (*(void (__fastcall **)(int *))(*(_QWORD *)*v50 + 16LL))(*v50);
          }
          *((_DWORD *)v50 + 16) = 52;
          *v50 = *(int **)v46;
          *((_DWORD *)v50 + 2) = v46[2];
          goto LABEL_25;
        case 58:
          CExpressionValue::DestroyCurrent((CExpressionValue *)(*(_QWORD *)a2 + 8 * v49));
          *((_DWORD *)v50 + 16) = 69;
          *(_OWORD *)v50 = *(_OWORD *)v46;
          goto LABEL_25;
        case 59:
          if ( *((_DWORD *)v50 + 16) == 11 )
          {
            (*(void (__fastcall **)(int *))(*(_QWORD *)*v50 + 16LL))(*v50);
          }
          *((_DWORD *)v50 + 16) = 70;
          *(_OWORD *)v50 = *(_OWORD *)v46;
          goto LABEL_25;
        case 60:
          CExpressionValue::DestroyCurrent((CExpressionValue *)(*(_QWORD *)a2 + 8 * v49));
          *((_DWORD *)v50 + 16) = 71;
          *(_OWORD *)v50 = *(_OWORD *)v46;
          goto LABEL_25;
        case 93:
          if ( *((_DWORD *)v50 + 16) == 11 )
          {
            (*(void (__fastcall **)(int *))(*(_QWORD *)*v50 + 16LL))(*v50);
          }
          *((_DWORD *)v50 + 16) = 104;
          *(_OWORD *)v50 = *(_OWORD *)v46;
          v50[2] = (int *)*((_QWORD *)v46 + 2);
          goto LABEL_25;
        case 254:
          CExpressionValue::DestroyCurrent((CExpressionValue *)(*(_QWORD *)a2 + 8 * v49));
          *((_DWORD *)v50 + 16) = 265;
          *(_OWORD *)v50 = *(_OWORD *)v46;
          *((_OWORD *)v50 + 1) = *((_OWORD *)v46 + 1);
          *((_OWORD *)v50 + 2) = *((_OWORD *)v46 + 2);
          *((_OWORD *)v50 + 3) = *((_OWORD *)v46 + 3);
          goto LABEL_25;
        default:
          wil::details::in1diag3::_FailFast_Unexpected(
            (wil::details::in1diag3 *)retaddr,
            726LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expressionvalue.cpp",
            v44);
      }
      break;
    default:
      if ( v51 )
      {
        if ( v51 != 17 )
        {
          v52 = v51 - 11;
          goto LABEL_75;
        }
        v174 = *(_BYTE *)v46;
        if ( *((_DWORD *)v50 + 16) == 11 )
        {
          (*(void (__fastcall **)(int *))(*(_QWORD *)*v50 + 16LL))(*v50);
        }
        *((_DWORD *)v50 + 16) = 17;
        *(_BYTE *)v50 = v174;
      }
      else if ( *((_DWORD *)v50 + 16) == 11 )
      {
        (*(void (__fastcall **)(int *))(*(_QWORD *)*v50 + 16LL))(*v50);
        *((_DWORD *)v50 + 16) = 0;
      }
      else
      {
LABEL_97:
        *((_DWORD *)v50 + 16) = 0;
      }
      break;
  }
LABEL_25:
  v28 = *((_BYTE *)this + 464);
  v29 = v28;
  if ( (((unsigned __int8)v28 >> 5) & *((_BYTE *)this + 465) & 1) != 0 && v28 < 0 )
  {
    v34 = *((_QWORD *)this + 38);
    *((_BYTE *)this + 464) = v28 & 0x7F;
    *(_BYTE *)(v34 + 132) &= ~2u;
    v29 = *((_BYTE *)this + 464);
  }
  v30 = *((_BYTE *)this + 465);
  if ( (v30 & 2) != 0 )
  {
    CExpressionValueStack::PopStackValue(a2);
    CKeyframeAnimation::Reset(this, 1, a2);
    v156 = *((_BYTE *)this + 464) & 0xFE;
    *((_BYTE *)this + 464) = v156;
    if ( (v156 & 0x20) != 0 )
    {
      CKeyframeAnimation::Play(this, a2);
      CKeyframeAnimation::Pause(this);
    }
    else
    {
      *(_QWORD *)((char *)this + 444) = 0LL;
    }
LABEL_29:
    v31 = *((_DWORD *)a2 + 24);
    if ( v31 == (_DWORD)v20 + 1 )
    {
      goto LABEL_30;
    }
    if ( v31 == (_DWORD)v20 )
    {
      *((_BYTE *)a3 + 1) = 1;
      goto LABEL_30;
    }
    v5 = -2147418113;
    v182 = 1750;
LABEL_124:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, v182, 0LL);
    goto LABEL_30;
  }
  if ( (v30 & 1) == 0 || *((_DWORD *)this + 93) >= *((_DWORD *)this + 92) )
  {
    goto LABEL_29;
  }
  if ( *((_DWORD *)this + 113) == 1 && (v29 & 0x10) == 0 )
  {
    *((_BYTE *)this + 464) = v29 | 0x10;
    goto LABEL_29;
  }
  if ( (v29 & 0x40) != 0 )
  {
    goto LABEL_29;
  }
  *((_BYTE *)a3 + 1) = 1;
LABEL_30:
  if ( !*((_BYTE *)a3 + 1) )
  {
    v32 = *((_QWORD *)this + 7);
    if ( v32 )
    {
      ++*(_DWORD *)(v32 + 124);
      *(_BYTE *)(*((_QWORD *)this + 3) + 6497LL) = 1;
    }
  }
  result = v5;
  *(_BYTE *)a3 = *((_BYTE *)this + 464) & 1;
  *((_BYTE *)this + 464) &= 0x99u;
  return result;
}
