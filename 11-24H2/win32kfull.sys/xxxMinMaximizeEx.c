/*
 * XREFs of ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 * Callers:
 *     ?xxxCommitMoveSizeOld@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 *     ?xxxMinMaximize@@YAXPEAUtagWND@@IW4MinMaxOptions@@@Z
 *     ?xxxShowWindowViaMinMax@@YAXPEAUtagWND@@UShowCommandAndSource@@W4MinMaxOptions@@@Z
 *     ?xxxSizeOrMoveRect@@YA_NPEAUMOVESIZEDATA@@UtagPOINT@@PEAUtagRECT@@PEAI@Z
 *     ?xxxUpdatePosAndStateForAction@AdvancedWindowPos@@YA_NPEAUtagWND@@W4State@1@1IW4MinMaxOptions@@_NPEAUtagRECT@@3AEBU5@PEAUWindowAction@1@@Z
 *     _anonymous_namespace_::xxxAwpMinMaximizeEx
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0CDwmWindowNotifyBatch@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??1CDwmNotifyBatch@@IEAA@XZ
 *     ??1DwmNotifyMoveReason@@QEAA@XZ
 *     ?_DeferWindowPos@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@@Z
 *     ?CalcMinZOrder@@YAPEAUtagWND@@PEAU1@@Z
 *     ?ClrFTrueVis@@YAXPEAUtagWND@@@Z
 *     ?GetPendingShellContext@CHECKPOINT@@QEAA_NPEAK@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?IsThreadDesktopComposed@@YAHPEBUtagTHREADINFO@@@Z
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     ?MarkWindowAsArranged@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 *     ?MarkWindowAsNotArranged@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 *     ?OnBecomingMinMaximized@WindowMargins@@YAXPEAUtagWND@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PostIAMShellHookMessage@@YAXI_J@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Restore@CHECKPOINT@@SAPEAU1@PEAUtagWND@@AEBUtagRECT@@@Z
 *     ?s_xxxOnWindowRestoreFromMinimized@CRecalcProp@@SA_NPEAUtagWND@@_N@Z
 *     ?s_xxxOnWindowRestoreFromMinimizedOld@CRecalcProp@@SA_NPEAUtagWND@@_NPEA_NPEAKPEAUtagRECT@@@Z
 *     ?SetMinimize@@YAXPEAUtagWND@@W4MinimizeCommand@@@Z
 *     ?SetNormalRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@G@Z
 *     ?xxxActivateOnMinimize@@YAHPEAUtagWND@@@Z
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxInterceptMinMaximize@WindowActions@@YAXPEAUtagWND@@IW4MinMaxOptions@@AEBVCMinMaxParams@@@Z
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _GetProp
 *     _IsTopLevelWindow
 *     DwmAsyncNotifyAnimationChange
 *     DwmSyncNotifyMinimizing
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     GetRect
 *     HMValidateHandleNoSecure
 *     InternalBeginDeferWindowPos
 *     IsToplevelWindowDesktopComposed
 *     IsVisible
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ParkIcon
 *     SetOrClrWF
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     xxxDrawAnimatedRects
 *     xxxEndDeferWindowPosEx
 *     xxxFlushPalette
 *     xxxInitSendValidateMinMaxInfoEx
 *     xxxSendMinRectMessages
 *     xxxSendTransformableMessageTimeout
 *     xxxShowOwnedWindows
 *     xxxWindowEvent
 */

void __fastcall xxxMinMaximizeEx(__int64 a1, unsigned int a2, int a3, struct tagMONITOR **a4)
{
  unsigned __int64 v4; // r12
  __int64 v6; // rax
  __m128i v7; // xmm6
  char v8; // si
  __int64 v9; // r14
  char v11; // cl
  __m128i *v12; // rax
  struct tagMONITOR *v13; // rcx
  char v14; // bl
  char v15; // r15
  int v16; // edx
  int v17; // ecx
  int v18; // r8d
  int v19; // edx
  int v20; // ecx
  unsigned int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // rdx
  int v24; // r13d
  struct tagTHREADINFO *v25; // rax
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rbx
  void *v30; // rax
  __int64 v31; // rcx
  __int64 UserSessionState; // rax
  struct CHECKPOINT *Prop; // rax
  struct CHECKPOINT *v34; // r15
  int IsEnabledDeviceUsageNoInline; // eax
  int v36; // r14d
  char v37; // dl
  struct tagWND *v38; // rdx
  char v39; // r13
  char v40; // bl
  char v41; // bl
  __int64 v42; // rax
  ULONG_PTR v43; // rcx
  int v44; // r8d
  __int64 v45; // rbx
  void *v46; // rax
  __int64 left; // rcx
  __int64 v48; // rdx
  int v49; // edx
  LONG v50; // eax
  __m128i v51; // xmm7
  __m128i v52; // xmm8
  struct tagTHREADINFO *v53; // rbx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rax
  int v59; // edx
  char v60; // cl
  int v61; // r13d
  unsigned int v62; // r15d
  int v63; // ebx
  struct tagWND *v64; // rdx
  __int64 v65; // rcx
  int v66; // edx
  __int64 v67; // rax
  char v68; // dl
  struct tagMONITOR *v69; // rcx
  int v70; // r14d
  char v71; // r13
  __int64 v72; // rcx
  __int64 v73; // rcx
  __int64 *v74; // rax
  __int64 v75; // rcx
  int v76; // eax
  __int64 v77; // rdx
  __int64 v78; // rcx
  void *v79; // rbx
  int v80; // eax
  __int32 v81; // eax
  __int64 v82; // rcx
  __int64 i; // rdx
  __int64 v84; // rdx
  __int64 v85; // rdx
  __int64 v86; // rdx
  __int64 v87; // rdx
  __int64 v88; // rax
  unsigned int v89; // edx
  int v90; // ecx
  struct tagWND *v91; // rdx
  bool v92; // al
  char v93; // cl
  struct tagWND *v94; // r15
  __int64 DesktopWindow; // rax
  char v96; // cl
  __int64 v97; // rax
  struct tagWND *v98; // rdx
  int v99; // eax
  struct tagWND *v100; // rdx
  char v101; // r13
  int v102; // ebx
  __int64 v103; // rax
  ULONG_PTR v104; // rcx
  __int64 v105; // rax
  __int64 v106; // rcx
  __int64 v107; // rax
  __int64 v108; // rdx
  int v109; // r9d
  char v110; // r10
  __int64 v111; // r11
  __m128i v112; // xmm7
  int v113; // edx
  __int64 v114; // rcx
  struct tagWND *v115; // rcx
  struct tagRECT *v116; // r9
  struct tagRECT *v117; // r8
  _OWORD *v118; // rax
  __int64 v119; // rdx
  int v120; // eax
  int v121; // ebx
  int v122; // r15d
  __int64 v123; // r8
  __int64 v124; // r9
  __int64 v125; // rax
  int v126; // ecx
  __int64 v127; // rcx
  struct tagWND *v128; // rcx
  __int64 v129; // rax
  __int64 v130; // rdx
  __int64 v131; // rcx
  __int64 v132; // rbx
  void *v133; // rax
  __int64 v134; // rdx
  __int64 v135; // [rsp+48h] [rbp-C0h]
  char v136; // [rsp+58h] [rbp-B0h]
  unsigned int v137; // [rsp+60h] [rbp-A8h] BYREF
  char v138; // [rsp+68h] [rbp-A0h]
  char v139; // [rsp+69h] [rbp-9Fh]
  bool v140; // [rsp+6Ah] [rbp-9Eh]
  char v141; // [rsp+6Bh] [rbp-9Dh]
  char v142; // [rsp+6Ch] [rbp-9Ch]
  char v143; // [rsp+6Dh] [rbp-9Bh]
  char v144; // [rsp+6Eh] [rbp-9Ah]
  __m128i *v145; // [rsp+70h] [rbp-98h]
  int v146; // [rsp+78h] [rbp-90h]
  int v147; // [rsp+7Ch] [rbp-8Ch]
  int v148; // [rsp+80h] [rbp-88h]
  int v149; // [rsp+84h] [rbp-84h]
  __m128i v150; // [rsp+88h] [rbp-80h] BYREF
  int v151; // [rsp+98h] [rbp-70h]
  unsigned int j; // [rsp+9Ch] [rbp-6Ch]
  BOOL v153; // [rsp+A0h] [rbp-68h]
  int v154; // [rsp+A4h] [rbp-64h]
  int v155; // [rsp+A8h] [rbp-60h]
  int v156; // [rsp+ACh] [rbp-5Ch]
  int v157; // [rsp+B0h] [rbp-58h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B8h] [rbp-50h] BYREF
  struct tagMONITOR *v159; // [rsp+C8h] [rbp-40h]
  struct tagMONITOR *v160; // [rsp+D0h] [rbp-38h]
  __int64 v161; // [rsp+D8h] [rbp-30h] BYREF
  __int16 v162; // [rsp+E0h] [rbp-28h]
  ULONG_PTR v163[2]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v164[40]; // [rsp+F8h] [rbp-10h] BYREF
  struct tagRECT v165; // [rsp+120h] [rbp+18h] BYREF
  struct tagRECT v166; // [rsp+130h] [rbp+28h] BYREF
  __int128 v167; // [rsp+140h] [rbp+38h] BYREF
  __int128 v168; // [rsp+150h] [rbp+48h]
  __int64 v169; // [rsp+160h] [rbp+58h]

  v4 = a2;
  v169 = 0LL;
  *(_QWORD *)&v165.left = *(_QWORD *)(a1 + 104);
  v6 = *(_QWORD *)(a1 + 40);
  v7 = 0LL;
  v8 = 1;
  v9 = a3;
  v167 = 0LL;
  BugCheckParameter3[0] = (ULONG_PTR)a4;
  v168 = 0LL;
  v11 = *(_BYTE *)(v6 + 31);
  v147 = a3;
  v150 = 0LL;
  v144 = v11 & 0x20;
  v160 = a4[2];
  v12 = (__m128i *)a4[1];
  v143 = v11 & 1;
  v13 = *a4;
  v146 = 0;
  v156 = 0;
  v155 = 0;
  v153 = 0;
  v149 = 0;
  v148 = 0;
  v157 = 0;
  j = 0;
  v151 = 0;
  v154 = 1;
  v159 = v13;
  v145 = v12;
  v166 = 0LL;
  if ( v12 && (a3 & 8) != 0 )
  {
    v14 = 1;
    v136 = 1;
  }
  else
  {
    v136 = 0;
    v14 = 0;
    if ( !v12 )
    {
LABEL_6:
      v15 = 0;
      goto LABEL_7;
    }
  }
  v15 = 1;
  if ( (a3 & 0x200000) == 0 )
  {
    goto LABEL_6;
  }
LABEL_7:
  v138 = v15;
  if ( !v13 || (v141 = 1, a2 != 9) )
  {
    v141 = 0;
  }
  v140 = 0;
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    v136 = v14;
    v140 = (v9 & 0x800000) != 0;
  }
  v139 = v14;
  if ( v15 )
  {
    if ( (_DWORD)v4 != 3 && (_DWORD)v4 != 6 )
    {
      v137 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1578);
    }
    if ( v14 )
    {
      v137 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1580);
    }
  }
  if ( v159 && (_DWORD)v4 != 9 && (_DWORD)v4 != 3 )
  {
    v137 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1582);
  }
  if ( v141 && (v9 & 0x80u) == 0LL )
  {
    v137 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1584);
  }
  if ( (v9 & 0x20000) != 0 )
  {
    PostEventMessageEx(
      *(struct tagTHREADINFO **)(a1 + 16),
      *(struct tagQ **)(*(_QWORD *)(a1 + 16) + 472LL),
      0x17u,
      (struct tagWND *)a1,
      0,
      v4,
      v9 & 0xFFFFFFFFFFFDFFFFuLL,
      0LL);
    return;
  }
  if ( (v9 & 0x40000) == 0 && (*(_DWORD *)(a1 + 384) & 0x10) != 0 )
  {
    WindowActions::xxxInterceptMinMaximize((struct tagWND *)a1, v4, v9, (__int64)a4);
    return;
  }
  CDwmWindowNotifyBatch::CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v164, (struct tagWND *)a1);
  v161 = a1;
  v162 = 0;
  v16 = ((v9 & 0x20) << 15) | 0x10;
  if ( (v9 & 0x10) == 0 )
  {
    v16 = (v9 & 0x20) << 15;
  }
  v17 = v16 | 4;
  if ( (v9 & 0x40) == 0 )
  {
    v17 = v16;
  }
  v18 = v17 | 0x80000;
  if ( (v9 & 0x80u) == 0LL )
  {
    v18 = v17;
  }
  v19 = v18 | 0x400000;
  if ( (v9 & 0x100) == 0 )
  {
    v19 = v18;
  }
  v20 = v19 | 0x800000;
  if ( (v9 & 0x200) == 0 )
  {
    v20 = v19;
  }
  v21 = v20 | 0x1000000;
  if ( (v9 & 0x40000) == 0 )
  {
    v21 = v20;
  }
  v22 = v21;
  LODWORD(v22) = v21 | 0x200000;
  if ( (v9 & 0x400) == 0 )
  {
    v22 = v21;
  }
  v23 = (unsigned int)v22;
  LODWORD(v23) = v22 | 0x80;
  if ( (v9 & 0x100000) == 0 )
  {
    v23 = (unsigned int)v22;
  }
  v24 = v23 | 0x200;
  if ( (v9 & 0x400000) == 0 )
  {
    v24 = v23;
  }
  v25 = PtiCurrent(v22, v23);
  if ( (unsigned int)IsThreadDesktopComposed(v25) )
  {
    v26 = v9;
    LODWORD(v9) = v9 & 0xFFFEFFFF;
    v147 = v9;
    v154 = v26 & 0x10000;
    if ( (v26 & 0x10000) == 0 )
    {
      if ( (unsigned int)IsToplevelWindowDesktopComposed(a1) )
      {
        v29 = *(_QWORD *)a1;
        v30 = (void *)ReferenceDwmApiPort(v28, v27);
        DwmAsyncNotifyAnimationChange(v30, 0, v29);
        v14 = v136;
      }
    }
  }
  GetRect((const struct tagWND *)a1, (__int64)&v166, 66);
  if ( (v9 & 4) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v31);
    Prop = (struct CHECKPOINT *)GetProp(a1, *(unsigned __int16 *)(UserSessionState + 42534), 1u);
  }
  else
  {
    Prop = CHECKPOINT::Restore((struct tagWND *)a1, &v166);
  }
  v34 = Prop;
  if ( !Prop )
  {
    goto LABEL_272;
  }
  v142 = 0;
  IsEnabledDeviceUsageNoInline = Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline();
  v36 = v24;
  v37 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL);
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( (v37 & 0x20) != 0 && CRecalcProp::s_xxxOnWindowRestoreFromMinimized((struct tagWND *)a1, v14) )
    {
      v142 = 1;
LABEL_62:
      v36 = v24 | 0x80000;
    }
  }
  else if ( (v37 & 0x20) != 0
         && CRecalcProp::s_xxxOnWindowRestoreFromMinimizedOld(
              (struct tagWND *)a1,
              v14,
              (bool *)(BugCheckParameter3[0] + 28),
              (unsigned int *)(BugCheckParameter3[0] + 24),
              (struct tagRECT *)(BugCheckParameter3[0] + 32)) )
  {
    goto LABEL_62;
  }
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    v40 = v136;
    goto LABEL_79;
  }
  v39 = v139;
  v40 = v139;
  v136 = v139;
  if ( !v142 )
  {
LABEL_79:
    WindowMargins::OnBecomingMinMaximized((WindowMargins *)a1, v38);
    v48 = *(_QWORD *)(*(_QWORD *)&v165.left + 40LL);
    if ( (*(_BYTE *)(v48 + 26) & 0x40) != 0 && (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x40) == 0 )
    {
      v49 = *(_DWORD *)(v48 + 96);
      v50 = v49 - v166.right;
      left = (unsigned int)v166.left;
      v48 = (unsigned int)(v49 - v166.left);
      v166.right = v48;
      v166.left = v50;
      v151 = 1;
    }
    if ( v40 )
    {
      v51 = *v145;
      *((_DWORD *)v34 + 4) &= 0xFFFFFFF1;
    }
    else
    {
      v51 = *(__m128i *)((char *)v34 + 20);
    }
    v52 = *(__m128i *)((char *)v34 + 36);
    v53 = PtiCurrent(left, v48);
    v56 = **((_QWORD **)PtiCurrent(v55, v54) + 64);
    v57 = (unsigned int)(*((_DWORD *)v53 + 182) | *(_DWORD *)(v56 + 16));
    if ( ((*((_BYTE *)v53 + 728) | *(_BYTE *)(v56 + 16)) & 0x40) != 0
      && (unsigned int)xxxCallHook(1, *(_QWORD *)a1, v4, 5) )
    {
      goto LABEL_272;
    }
    if ( (_DWORD)v4 == 204 )
    {
      v36 |= 0x14u;
      if ( (*((_DWORD *)v34 + 4) & 4) != 0 )
      {
        LODWORD(v4) = 2;
        *(_QWORD *)&v165.left = PtiCurrent(v57, v56);
LABEL_90:
        v58 = *(_QWORD *)(a1 + 40);
        v59 = 1;
        v146 = 1;
        v60 = *(_BYTE *)(v58 + 31);
        if ( (v60 & 0x20) != 0 )
        {
          if ( (v60 & 0x10) == 0 )
          {
            v61 = _mm_cvtsi128_si32((__m128i)0LL);
            v62 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
            v36 |= 0x17u;
            LODWORD(v145) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
            v63 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
            goto LABEL_211;
          }
LABEL_272:
          if ( !v154 && (unsigned int)IsToplevelWindowDesktopComposed(a1) )
          {
            v132 = *(_QWORD *)a1;
            v133 = (void *)ReferenceDwmApiPort(v131, v130);
            DwmAsyncNotifyAnimationChange(v133, 1, v132);
          }
          goto LABEL_275;
        }
        if ( (unsigned int)IsToplevelWindowDesktopComposed(a1) )
        {
          v79 = (void *)ReferenceDwmApiPort(v78, v77);
          if ( v79 )
          {
            UserSessionSwitchLeaveCrit();
            DwmSyncNotifyMinimizing(v79, *(_QWORD *)a1);
            EnterCrit(1LL, 0LL);
          }
        }
        v80 = *((_DWORD *)v34 + 4);
        v148 = 2;
        if ( (v80 & 1) == 0 )
        {
          v80 &= ~0x10u;
          *((_DWORD *)v34 + 4) = v80;
        }
        if ( (v80 & 0x10) == 0 )
        {
          ParkIcon((const struct tagWND *)a1, (LONG *)v34);
          *((_DWORD *)v34 + 4) |= 0x10u;
        }
        if ( v138 )
        {
          v150 = *v145;
          v7 = v150;
          v137 = _mm_cvtsi128_si32(_mm_srli_si128(v150, 12));
          LODWORD(v145) = _mm_cvtsi128_si32(_mm_srli_si128(v150, 4));
          v63 = _mm_cvtsi128_si32(_mm_srli_si128(v150, 8));
          v61 = _mm_cvtsi128_si32(v150);
        }
        else
        {
          v81 = *((_DWORD *)v34 + 1);
          v61 = *(_DWORD *)v34;
          v150.m128i_i32[0] = *(_DWORD *)v34;
          LODWORD(v145) = v81;
          v150.m128i_i32[1] = v81;
          v82 = *(_QWORD *)(W32GetUserSessionState(v78) + 21056);
          v63 = *(_DWORD *)v34 + *(_DWORD *)(v82 + 2124);
          v150.m128i_i32[2] = v63;
          v150.m128i_i32[3] = *((_DWORD *)v34 + 1)
                            + *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v82) + 21056) + 2128LL);
          v7 = v150;
          v137 = v150.m128i_u32[3];
        }
        xxxShowOwnedWindows(a1, 1u, 0LL);
        for ( i = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v165.left + 472LL) + 136LL); i; i = *(_QWORD *)(i + 104) )
        {
          if ( i == a1 )
          {
            Win32HM_LockIntoThread<0>(*(__int64 *)&v165.left, i, v163);
            if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0xC0) == 0x40 )
            {
              Win32HM_LockIntoThread<1>(*(__int64 *)&v165.left, *(_QWORD *)(a1 + 104), (__int64 *)BugCheckParameter3);
              xxxSetFocus(*(struct tagWND **)(a1 + 104), v85);
              Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v86);
            }
            else
            {
              xxxSetFocus(0LL, v84);
            }
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v163, v87);
            break;
          }
        }
        v88 = *(_QWORD *)(a1 + 40);
        LODWORD(BugCheckParameter3[0]) = v4;
        v89 = *((_DWORD *)v34 + 4) & 0xFFFFFFBF | *(_BYTE *)(v88 + 20) & 0x40;
        *((_DWORD *)v34 + 4) = v89;
        if ( !v136 )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 1) != 0 )
          {
            v149 = 1;
            *((_DWORD *)v34 + 4) = v89 & 0xFFFFFFF5 | 2;
          }
          else
          {
            *((_DWORD *)v34 + 4) = v89 & 0xFFFFFFFD;
            if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
            {
              v92 = IsArranged((const struct tagWND *)a1);
              *((_DWORD *)v34 + 4) = (8 * v92) | *((_DWORD *)v34 + 4) & 0xFFFFFFF7;
              if ( v92 )
              {
                AdvancedWindowPos::MarkWindowAsNotArranged((AdvancedWindowPos *)a1, (struct tagWND *)v92);
              }
              LODWORD(v4) = BugCheckParameter3[0];
            }
            else
            {
              if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 233LL) & 0x10) == 0
                || (v90 = 8, (*(_DWORD *)(a1 + 380) & 0x4000000) == 0) )
              {
                v90 = 0;
              }
              *((_DWORD *)v34 + 4) = v90 | *((_DWORD *)v34 + 4) & 0xFFFFFFF7;
              LODWORD(v4) = BugCheckParameter3[0];
              if ( IsArranged((const struct tagWND *)a1) )
              {
                AdvancedWindowPos::MarkWindowAsNotArranged((AdvancedWindowPos *)a1, v91);
              }
            }
          }
        }
        v93 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL);
        if ( (v93 & 0x20) != 0 )
        {
          if ( (v93 & 0x10) != 0 )
          {
            goto LABEL_272;
          }
          v7 = 0LL;
          v62 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
          v36 |= 0x17u;
          v59 = 1;
          LODWORD(v145) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
          v150 = 0LL;
          v63 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
          v61 = _mm_cvtsi128_si32((__m128i)0LL);
LABEL_211:
          if ( (v147 & 0x100001) == 0 )
          {
            if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x10) != 0 )
            {
              if ( v59 )
              {
                v36 |= 0x40u;
              }
              if ( !(unsigned int)IsVisible(a1)
                || (v109 & 0x10000) == 0
                || !v148
                || (v110 & 0x40) != 0 && (*(_BYTE *)(v111 + 23) & 0x10) != 0 )
              {
                goto LABEL_234;
              }
              v112 = 0LL;
              if ( v151 )
              {
                v113 = v61;
                v112 = v7;
                v114 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 40LL);
                v61 = *(_DWORD *)(v114 + 96) - v63;
                v63 = *(_DWORD *)(v114 + 96) - v113;
                v150.m128i_i32[0] = v61;
                v150.m128i_i32[2] = v63;
              }
              if ( v148 == 3 || !IsTrayWindow((_QWORD *)a1, 1) )
              {
                v116 = (struct tagRECT *)&v150;
                v115 = (struct tagWND *)a1;
              }
              else
              {
                v165 = 0LL;
                xxxSendMinRectMessages(a1, &v165);
                if ( IsRectEmptyInl(&v165) )
                {
                  goto LABEL_231;
                }
                v115 = (struct tagWND *)a1;
                if ( v148 != 2 )
                {
                  v116 = (struct tagRECT *)&v150;
                  v117 = &v165;
LABEL_230:
                  xxxDrawAnimatedRects(v115, 3, v117, v116);
LABEL_231:
                  if ( v151 )
                  {
                    v61 = _mm_cvtsi128_si32(v112);
                    v62 = _mm_cvtsi128_si32(_mm_srli_si128(v112, 12));
                    LODWORD(v145) = _mm_cvtsi128_si32(_mm_srli_si128(v112, 4));
                    v63 = _mm_cvtsi128_si32(_mm_srli_si128(v112, 8));
                  }
                  goto LABEL_234;
                }
                v116 = &v165;
              }
              v117 = &v166;
              goto LABEL_230;
            }
            v36 |= 0x40u;
          }
LABEL_234:
          v118 = InternalBeginDeferWindowPos(1LL);
          v119 = 0LL;
          *(_QWORD *)&v165.left = v118;
          if ( v118 )
          {
            v120 = (int)v145;
            v121 = v63 - v61;
            v122 = v62 - (_DWORD)v145;
            if ( v160 )
            {
              LOBYTE(v119) = 1;
              v123 = HMValidateHandleNoSecure((__int64)v160, v119);
              v120 = (int)v145;
            }
            else
            {
              v123 = 0LL;
            }
            v124 = _DeferWindowPos(*(__int64 *)&v165.left, a1, v123, v61, v120, v121, v122, v36, 0);
            if ( v124 )
            {
              if ( v149 && IsTopLevelWindow(a1) )
              {
                v125 = *(_QWORD *)(a1 + 40);
                if ( (*(_BYTE *)(v125 + 31) & 1) != 0 )
                {
                  *(_QWORD *)(*(_QWORD *)(v124 + 40) + 112LL) = 2LL;
                }
                else if ( (*(_BYTE *)(v125 + 21) & 8) != 0 )
                {
                  *(_QWORD *)(*(_QWORD *)(v124 + 40) + 112LL) = 1LL;
                }
              }
              v126 = v147;
              if ( (v147 & 0x80000) != 0 )
              {
                *(_DWORD *)(*(_QWORD *)(v124 + 40) + 156LL) |= 0x400u;
              }
              if ( (v126 & 0x200000) != 0 )
              {
                *(_DWORD *)(*(_QWORD *)(v124 + 40) + 156LL) |= 0x800u;
              }
              if ( v141 )
              {
                v127 = 0LL;
                if ( v159 )
                {
                  v127 = *(_QWORD *)v159;
                }
                *(_QWORD *)(*(_QWORD *)(v124 + 40) + 128LL) = v127;
                *(_DWORD *)(*(_QWORD *)(v124 + 40) + 156LL) |= 0x200u;
              }
              xxxEndDeferWindowPosEx((struct tagSMWP *)v124);
            }
          }
          if ( j )
          {
            xxxWindowEvent(j, (struct tagWND *)a1, 0, 0, 1);
          }
          if ( v155 )
          {
            xxxShowOwnedWindows(a1, 3u, 0LL);
          }
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x20) != 0
            && (_DWORD)v4 == 6
            && *(_QWORD *)(a1 + 104) == GetDesktopWindow(a1)
            && !(unsigned int)xxxActivateOnMinimize(v128, v119) )
          {
            xxxActivateWindowWithOptions(a1, 2LL, 49LL, 1LL, 0);
          }
          if ( v156 )
          {
            xxxSetFocus((struct tagWND *)a1, v119);
          }
          if ( v153 )
          {
            xxxSendTransformableMessageTimeout((struct tagWND *)a1, 6u, 0, 0, 0LL, 1, 1);
          }
          if ( v157 )
          {
            xxxFlushPalette((__int64 *)a1);
          }
          v129 = *(_QWORD *)(a1 + 40);
          if ( v143 != (*(_BYTE *)(v129 + 31) & 1) || (v144 != 0) != ((*(unsigned __int8 *)(v129 + 31) >> 5) & 1) )
          {
            PostIAMShellHookMessage(40LL, *(_QWORD *)a1);
          }
          goto LABEL_272;
        }
        SetMinimize((struct tagWND *)a1, 1);
        SetOrClrWF(0, (struct tagWND *)a1, 0xF01u, 1);
        v94 = *(struct tagWND **)(a1 + 112);
        for ( j = 22; v94; v94 = (struct tagWND *)*((_QWORD *)v94 + 11) )
        {
          ClrFTrueVis(v94);
        }
        v36 |= 0x8120u;
        DesktopWindow = GetDesktopWindow(a1);
        v62 = v137;
        if ( *(_QWORD *)(a1 + 104) == DesktopWindow )
        {
          v157 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 18LL) & 0x20;
        }
LABEL_210:
        v59 = v146;
        goto LABEL_211;
      }
      LODWORD(v4) = 1;
      PtiCurrent(v57, v56);
      goto LABEL_94;
    }
    *(_QWORD *)&v165.left = PtiCurrent(v57, v56);
    if ( (_DWORD)v4 != 1 )
    {
      switch ( (_DWORD)v4 )
      {
        case 2:
          goto LABEL_90;
        case 3:
LABEL_97:
          v65 = *(_QWORD *)(a1 + 40);
          v66 = v36;
          if ( (_DWORD)v4 == 3 )
          {
            v67 = ValidateHmonitorNoRip(*(_QWORD *)(v65 + 256));
            v68 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL);
            v69 = v159;
            if ( (v68 & 1) != 0 && (!v159 || (struct tagMONITOR *)v67 == v159) && (v68 & 0x10) != 0 && (v147 & 2) == 0 )
            {
              goto LABEL_272;
            }
            v70 = v36 | 0x8000;
            v149 = 1;
            if ( (v68 & 0x20) != 0 )
            {
              *((_DWORD *)v34 + 4) |= 4u;
            }
            v71 = v138;
            if ( !v138 )
            {
              xxxInitSendValidateMinMaxInfoEx((struct tagWND *)a1, (__int64)&v167, v69);
            }
          }
          else
          {
            v96 = *(_BYTE *)(v65 + 31);
            v70 = v36 | 0x8000;
            v71 = v138;
            if ( (v96 & 0x21) == 0 )
            {
              v70 = v66;
            }
            if ( (v96 & 1) != 0 )
            {
              v149 = 1;
            }
          }
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x20) != 0 )
          {
            if ( !xxxSendTransformableMessageTimeout((struct tagWND *)a1, 0x13u, 0, 0, 0LL, 1, 1) )
            {
              goto LABEL_272;
            }
            v148 = 1;
            v155 = 1;
            if ( (v70 & 0x10) == 0 )
            {
              v97 = *(_QWORD *)(a1 + 40);
              v156 = 1;
              v153 = (*(_BYTE *)(v97 + 31) & 0x40) == 0;
            }
            v70 |= 0x100u;
          }
          else
          {
            v148 = 3;
          }
          if ( (_DWORD)v4 == 3 )
          {
            if ( v71 )
            {
              v150 = *v145;
              v7 = v150;
              v137 = _mm_cvtsi128_si32(_mm_srli_si128(v150, 12));
              LODWORD(v145) = _mm_cvtsi128_si32(_mm_srli_si128(v150, 4));
              v63 = _mm_cvtsi128_si32(_mm_srli_si128(v150, 8));
              v61 = _mm_cvtsi128_si32(v150);
            }
            else
            {
              v61 = v168;
              v63 = v168 + DWORD2(v167);
              v150.m128i_i64[0] = v168;
              v150.m128i_i32[3] = DWORD1(v168) + HIDWORD(v167);
              v150.m128i_i32[2] = v168 + DWORD2(v167);
              v7 = v150;
              LODWORD(v145) = DWORD1(v168);
              v137 = DWORD1(v168) + HIDWORD(v167);
            }
            SetOrClrWF(1, (struct tagWND *)a1, 0xF01u, 1);
            AdvancedWindowPos::MarkWindowAsNotArranged((AdvancedWindowPos *)a1, v98);
          }
          else
          {
            if ( (_DWORD)v4 == 12 )
            {
              v7 = v52;
              v150 = v52;
              v99 = Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline();
              *(_DWORD *)(a1 + 380) |= 0x200000u;
              LOBYTE(v162) = 1;
              if ( v99 )
              {
                AdvancedWindowPos::MarkWindowAsArranged((AdvancedWindowPos *)a1, v100);
                v137 = 0;
                if ( CHECKPOINT::GetPendingShellContext(v34, &v137) )
                {
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                    || (v101 = 1, WPP_GLOBAL_Control->Level < 4u) )
                  {
                    v101 = 0;
                  }
                  v139 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  if ( v101 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    v102 = *(_DWORD *)(BugCheckParameter3[0] + 24);
                    v103 = W32GetUserSessionState(WPP_GLOBAL_Control);
                    LODWORD(v135) = v137;
                    WPP_RECORDER_AND_TRACE_SF_DD(
                      WPP_GLOBAL_Control->Logger,
                      v101,
                      v139,
                      *(void **)(v103 + 56744),
                      4u,
                      4u,
                      0xDu,
                      &WPP_5f4436cc846f395c748849bbb4c19d04_Traceguids,
                      v135,
                      v102);
                  }
                  v104 = BugCheckParameter3[0];
                  *(_DWORD *)(BugCheckParameter3[0] + 24) = v137;
                  *(_BYTE *)(v104 + 28) = 1;
                  *((_BYTE *)v34 + 54) = 0;
                }
              }
              else
              {
                AdvancedWindowPos::MarkWindowAsArranged((AdvancedWindowPos *)a1, v100);
                *(_DWORD *)(a1 + 380) |= 0x4000000u;
              }
            }
            else
            {
              v7 = v51;
              v150 = v51;
            }
            SetOrClrWF(0, (struct tagWND *)a1, 0xF01u, 1);
            v61 = _mm_cvtsi128_si32(v7);
            v137 = _mm_cvtsi128_si32(_mm_srli_si128(v7, 12));
            LODWORD(v145) = _mm_cvtsi128_si32(_mm_srli_si128(v7, 4));
            v63 = _mm_cvtsi128_si32(_mm_srli_si128(v7, 8));
          }
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x20) != 0 )
          {
            if ( *((_WORD *)v34 + 26) )
            {
              v70 |= 0x80000u;
            }
            SetMinimize((struct tagWND *)a1, 0);
            v105 = *(_QWORD *)(a1 + 40);
            j = 23;
            LOBYTE(v106) = *(_BYTE *)(v105 + 31);
            if ( (v106 & 0xC0) != 0x40 && (v106 & 0x10) != 0 && *(_DWORD *)(*(_QWORD *)(a1 + 16) + 956LL) == 1 )
            {
              v107 = W32GetUserSessionState(v106);
              v108 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 472LL);
              if ( v108 != *(_QWORD *)(v107 + 20064)
                && ((v70 & 0x10) == 0 || *(_QWORD *)(v108 + 144) == a1)
                && (v147 & 0x40) == 0 )
              {
                xxxSetForegroundWindowWithOptions(a1, 6LL, 4097LL);
              }
            }
          }
          v62 = v137;
          v36 = v70 | 0x20;
          goto LABEL_210;
        case 4:
          if ( *(_QWORD *)(W32GetUserSessionState(v72) + 20064)
            && *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v75) + 20064) + 144LL) )
          {
            v36 |= 0x10u;
          }
          break;
        case 6:
        case 7:
          if ( *(_QWORD *)(W32GetUserSessionState(v72) + 20064)
            && *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v73) + 20064) + 144LL) )
          {
            v36 |= 0x10u;
          }
          if ( (v147 & 0x40) == 0 )
          {
            v74 = (__int64 *)CalcMinZOrder((struct tagWND *)a1);
            if ( v74 )
            {
              if ( !v160 )
              {
                v160 = (struct tagMONITOR *)*v74;
              }
            }
            else
            {
              v36 |= 4u;
            }
          }
          goto LABEL_90;
        case 9:
          break;
        default:
          v61 = _mm_cvtsi128_si32((__m128i)0LL);
          v62 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
          LODWORD(v145) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
          v63 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
          goto LABEL_210;
      }
      LODWORD(v4) = 1;
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x20) != 0 )
      {
        v76 = *((_DWORD *)v34 + 4);
        if ( (v76 & 2) != 0 )
        {
          LODWORD(v4) = 3;
          goto LABEL_97;
        }
        if ( (v76 & 8) != 0 )
        {
          LODWORD(v4) = 12;
          goto LABEL_97;
        }
      }
    }
LABEL_94:
    if ( IsArranged((const struct tagWND *)a1) && !v140 )
    {
      AdvancedWindowPos::MarkWindowAsNotArranged((AdvancedWindowPos *)a1, v64);
    }
    goto LABEL_97;
  }
  if ( *(char *)(*(_QWORD *)(a1 + 40) + 19LL) >= 0 )
  {
    v136 = v139;
    if ( !IsTopLevelWindow(a1) )
    {
      *(_QWORD *)&v165.left = *(_QWORD *)(a1 + 104);
      GetRect((const struct tagWND *)a1, (__int64)&v166, 66);
      CHECKPOINT::SetNormalRect(v34, (const struct tagWND *)a1, &v166, 0);
      *((_DWORD *)v34 + 4) &= 0xFFFFFFF1;
      v137 = 0;
      if ( CHECKPOINT::GetPendingShellContext(v34, &v137) )
      {
        v43 = BugCheckParameter3[0];
        *(_DWORD *)(BugCheckParameter3[0] + 24) = v137;
        *(_BYTE *)(v43 + 28) = 1;
        *((_BYTE *)v34 + 54) = v44;
      }
      v36 |= 3u;
      v136 = v40;
      if ( v154 == v44 )
      {
        v45 = *(_QWORD *)a1;
        v46 = (void *)ReferenceDwmApiPort(v43, v38);
        DwmAsyncNotifyAnimationChange(v46, 1, v45);
        v40 = v39;
        v136 = v39;
      }
    }
    goto LABEL_79;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || WPP_GLOBAL_Control->Level < 3u )
  {
    v8 = 0;
  }
  v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v42 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v41,
      *(void **)(v42 + 56744),
      3u,
      7u,
      0xCu,
      &WPP_5f4436cc846f395c748849bbb4c19d04_Traceguids);
  }
LABEL_275:
  DwmNotifyMoveReason::~DwmNotifyMoveReason((DwmNotifyMoveReason *)&v161);
  CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v164, v134);
}
