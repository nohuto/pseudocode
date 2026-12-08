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
  struct tagMONITOR *v12; // rax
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
  __int64 Prop; // rax
  __int64 v34; // r15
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
  struct tagMONITOR **v74; // rax
  __int64 v75; // rcx
  int v76; // eax
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rdx
  void *v80; // rbx
  int v81; // eax
  __int32 v82; // eax
  __int64 v83; // rcx
  __int64 i; // rdx
  __int64 v85; // rdx
  __int64 v86; // rdx
  __int64 v87; // rdx
  __int64 v88; // rdx
  __int64 v89; // rax
  unsigned int v90; // edx
  int v91; // ecx
  struct tagWND *v92; // rdx
  bool v93; // al
  char v94; // cl
  struct tagWND *v95; // r15
  __int64 DesktopWindow; // rax
  char v97; // cl
  __int64 v98; // rax
  struct tagWND *v99; // rdx
  int v100; // eax
  struct tagWND *v101; // rdx
  char v102; // r13
  int v103; // ebx
  __int64 v104; // rax
  ULONG_PTR v105; // rcx
  __int64 v106; // rax
  __int64 v107; // rcx
  __int64 v108; // rax
  __int64 v109; // rdx
  int v110; // r9d
  char v111; // r10
  __int64 v112; // r11
  __m128i v113; // xmm7
  int v114; // edx
  __int64 v115; // rcx
  struct tagWND *v116; // rcx
  struct tagRECT *v117; // r9
  struct tagRECT *v118; // r8
  _OWORD *v119; // rax
  __int64 v120; // rdx
  int v121; // eax
  int v122; // ebx
  int v123; // r15d
  __int64 v124; // r8
  __int64 v125; // r9
  __int64 v126; // rax
  int v127; // ecx
  __int64 v128; // rcx
  struct tagWND *v129; // rcx
  __int64 v130; // rax
  __int64 v131; // rdx
  __int64 v132; // rcx
  __int64 v133; // rbx
  void *v134; // rax
  __int64 v135; // rdx
  __int64 v136; // [rsp+48h] [rbp-C0h]
  char v137; // [rsp+58h] [rbp-B0h]
  unsigned int v138; // [rsp+60h] [rbp-A8h] BYREF
  char v139; // [rsp+68h] [rbp-A0h]
  char v140; // [rsp+69h] [rbp-9Fh]
  bool v141; // [rsp+6Ah] [rbp-9Eh]
  char v142; // [rsp+6Bh] [rbp-9Dh]
  char v143; // [rsp+6Ch] [rbp-9Ch]
  char v144; // [rsp+6Dh] [rbp-9Bh]
  char v145; // [rsp+6Eh] [rbp-9Ah]
  __m128i *v146; // [rsp+70h] [rbp-98h]
  int v147; // [rsp+78h] [rbp-90h]
  int v148; // [rsp+7Ch] [rbp-8Ch]
  int v149; // [rsp+80h] [rbp-88h]
  int v150; // [rsp+84h] [rbp-84h]
  __m128i v151; // [rsp+88h] [rbp-80h] BYREF
  int v152; // [rsp+98h] [rbp-70h]
  unsigned int j; // [rsp+9Ch] [rbp-6Ch]
  BOOL v154; // [rsp+A0h] [rbp-68h]
  int v155; // [rsp+A4h] [rbp-64h]
  int v156; // [rsp+A8h] [rbp-60h]
  int v157; // [rsp+ACh] [rbp-5Ch]
  int v158; // [rsp+B0h] [rbp-58h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B8h] [rbp-50h] BYREF
  struct tagMONITOR *v160; // [rsp+C8h] [rbp-40h]
  struct tagMONITOR *v161; // [rsp+D0h] [rbp-38h]
  __int64 v162; // [rsp+D8h] [rbp-30h] BYREF
  __int16 v163; // [rsp+E0h] [rbp-28h]
  ULONG_PTR v164[2]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v165[40]; // [rsp+F8h] [rbp-10h] BYREF
  struct tagRECT v166; // [rsp+120h] [rbp+18h] BYREF
  struct tagRECT v167; // [rsp+130h] [rbp+28h] BYREF
  __int128 v168; // [rsp+140h] [rbp+38h] BYREF
  __int128 v169; // [rsp+150h] [rbp+48h]
  __int64 v170; // [rsp+160h] [rbp+58h]

  v4 = a2;
  v170 = 0LL;
  *(_QWORD *)&v166.left = *(_QWORD *)(a1 + 104);
  v6 = *(_QWORD *)(a1 + 40);
  v7 = 0LL;
  v8 = 1;
  v9 = a3;
  v168 = 0LL;
  BugCheckParameter3[0] = (ULONG_PTR)a4;
  v169 = 0LL;
  v11 = *(_BYTE *)(v6 + 31);
  v148 = a3;
  v151 = 0LL;
  v145 = v11 & 0x20;
  v161 = a4[2];
  v12 = a4[1];
  v144 = v11 & 1;
  v13 = *a4;
  v147 = 0;
  v157 = 0;
  v156 = 0;
  v154 = 0;
  v150 = 0;
  v149 = 0;
  v158 = 0;
  j = 0;
  v152 = 0;
  v155 = 1;
  v160 = v13;
  v146 = (__m128i *)v12;
  v167 = 0LL;
  if ( v12 && (a3 & 8) != 0 )
  {
    v14 = 1;
    v137 = 1;
  }
  else
  {
    v137 = 0;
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
  v139 = v15;
  if ( !v13 || (v142 = 1, a2 != 9) )
  {
    v142 = 0;
  }
  v141 = 0;
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    v137 = v14;
    v141 = (v9 & 0x800000) != 0;
  }
  v140 = v14;
  if ( v15 )
  {
    if ( (_DWORD)v4 != 3 && (_DWORD)v4 != 6 )
    {
      v138 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1578);
    }
    if ( v14 )
    {
      v138 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1580);
    }
  }
  if ( v160 && (_DWORD)v4 != 9 && (_DWORD)v4 != 3 )
  {
    v138 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1582);
  }
  if ( v142 && (v9 & 0x80u) == 0LL )
  {
    v138 = 0x20000;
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
  CDwmWindowNotifyBatch::CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v165, (struct tagWND *)a1);
  v162 = a1;
  v163 = 0;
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
    v148 = v9;
    v155 = v26 & 0x10000;
    if ( (v26 & 0x10000) == 0 )
    {
      if ( (unsigned int)IsToplevelWindowDesktopComposed(a1) )
      {
        v29 = *(_QWORD *)a1;
        v30 = (void *)ReferenceDwmApiPort(v28, v27);
        DwmAsyncNotifyAnimationChange(v30, 0, v29);
        v14 = v137;
      }
    }
  }
  GetRect((const struct tagWND *)a1, &v167, 66);
  if ( (v9 & 4) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v31);
    Prop = GetProp(a1, *(unsigned __int16 *)(UserSessionState + 42534), 1u);
  }
  else
  {
    Prop = (__int64)CHECKPOINT::Restore((struct tagWND *)a1, &v167);
  }
  v34 = Prop;
  if ( !Prop )
  {
    goto LABEL_272;
  }
  v143 = 0;
  IsEnabledDeviceUsageNoInline = Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline();
  v36 = v24;
  v37 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL);
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( (v37 & 0x20) != 0 && CRecalcProp::s_xxxOnWindowRestoreFromMinimized((struct tagWND *)a1, v14) )
    {
      v143 = 1;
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
    v40 = v137;
    goto LABEL_79;
  }
  v39 = v140;
  v40 = v140;
  v137 = v140;
  if ( !v143 )
  {
LABEL_79:
    WindowMargins::OnBecomingMinMaximized((WindowMargins *)a1, v38);
    v48 = *(_QWORD *)(*(_QWORD *)&v166.left + 40LL);
    if ( (*(_BYTE *)(v48 + 26) & 0x40) != 0 && (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x40) == 0 )
    {
      v49 = *(_DWORD *)(v48 + 96);
      v50 = v49 - v167.right;
      left = (unsigned int)v167.left;
      v48 = (unsigned int)(v49 - v167.left);
      v167.right = v48;
      v167.left = v50;
      v152 = 1;
    }
    if ( v40 )
    {
      v51 = *v146;
      *(_DWORD *)(v34 + 16) &= 0xFFFFFFF1;
    }
    else
    {
      v51 = *(__m128i *)(v34 + 20);
    }
    v52 = *(__m128i *)(v34 + 36);
    v53 = PtiCurrent(left, v48);
    v56 = **((_QWORD **)PtiCurrent(v55, v54) + 64);
    v57 = (unsigned int)(*((_DWORD *)v53 + 182) | *(_DWORD *)(v56 + 16));
    if ( ((*((_BYTE *)v53 + 728) | *(_BYTE *)(v56 + 16)) & 0x40) != 0
      && (unsigned int)xxxCallHook(1LL, *(_QWORD *)a1, v4, 5) )
    {
      goto LABEL_272;
    }
    if ( (_DWORD)v4 == 204 )
    {
      v36 |= 0x14u;
      if ( (*(_DWORD *)(v34 + 16) & 4) != 0 )
      {
        LODWORD(v4) = 2;
        *(_QWORD *)&v166.left = PtiCurrent(v57, v56);
LABEL_90:
        v58 = *(_QWORD *)(a1 + 40);
        v59 = 1;
        v147 = 1;
        v60 = *(_BYTE *)(v58 + 31);
        if ( (v60 & 0x20) != 0 )
        {
          if ( (v60 & 0x10) == 0 )
          {
            v61 = _mm_cvtsi128_si32((__m128i)0LL);
            v62 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
            v36 |= 0x17u;
            LODWORD(v146) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
            v63 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
            goto LABEL_211;
          }
LABEL_272:
          if ( !v155 && (unsigned int)IsToplevelWindowDesktopComposed(a1) )
          {
            v133 = *(_QWORD *)a1;
            v134 = (void *)ReferenceDwmApiPort(v132, v131);
            DwmAsyncNotifyAnimationChange(v134, 1, v133);
          }
          goto LABEL_275;
        }
        if ( (unsigned int)IsToplevelWindowDesktopComposed(a1) )
        {
          v80 = (void *)ReferenceDwmApiPort(v78, v77);
          if ( v80 )
          {
            UserSessionSwitchLeaveCrit(v78, v79);
            DwmSyncNotifyMinimizing(v80, *(_QWORD *)a1);
            EnterCrit(1LL, 0LL);
          }
        }
        v81 = *(_DWORD *)(v34 + 16);
        v149 = 2;
        if ( (v81 & 1) == 0 )
        {
          v81 &= ~0x10u;
          *(_DWORD *)(v34 + 16) = v81;
        }
        if ( (v81 & 0x10) == 0 )
        {
          ParkIcon((const struct tagWND *)a1, (LONG *)v34);
          *(_DWORD *)(v34 + 16) |= 0x10u;
        }
        if ( v139 )
        {
          v151 = *v146;
          v7 = v151;
          v138 = _mm_cvtsi128_si32(_mm_srli_si128(v151, 12));
          LODWORD(v146) = _mm_cvtsi128_si32(_mm_srli_si128(v151, 4));
          v63 = _mm_cvtsi128_si32(_mm_srli_si128(v151, 8));
          v61 = _mm_cvtsi128_si32(v151);
        }
        else
        {
          v82 = *(_DWORD *)(v34 + 4);
          v61 = *(_DWORD *)v34;
          v151.m128i_i32[0] = *(_DWORD *)v34;
          LODWORD(v146) = v82;
          v151.m128i_i32[1] = v82;
          v83 = *(_QWORD *)(W32GetUserSessionState(v78) + 21056);
          v63 = *(_DWORD *)v34 + *(_DWORD *)(v83 + 2124);
          v151.m128i_i32[2] = v63;
          v151.m128i_i32[3] = *(_DWORD *)(v34 + 4)
                            + *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v83) + 21056) + 2128LL);
          v7 = v151;
          v138 = v151.m128i_u32[3];
        }
        xxxShowOwnedWindows(a1, 1u, 0LL);
        for ( i = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v166.left + 472LL) + 136LL); i; i = *(_QWORD *)(i + 104) )
        {
          if ( i == a1 )
          {
            Win32HM_LockIntoThread<0>(*(__int64 *)&v166.left, i, v164);
            if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0xC0) == 0x40 )
            {
              Win32HM_LockIntoThread<1>(*(__int64 *)&v166.left, *(_QWORD *)(a1 + 104), (__int64 *)BugCheckParameter3);
              xxxSetFocus(*(struct tagWND **)(a1 + 104), v86);
              Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v87);
            }
            else
            {
              xxxSetFocus(0LL, v85);
            }
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v164, v88);
            break;
          }
        }
        v89 = *(_QWORD *)(a1 + 40);
        LODWORD(BugCheckParameter3[0]) = v4;
        v90 = *(_DWORD *)(v34 + 16) & 0xFFFFFFBF | *(_BYTE *)(v89 + 20) & 0x40;
        *(_DWORD *)(v34 + 16) = v90;
        if ( !v137 )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 1) != 0 )
          {
            v150 = 1;
            *(_DWORD *)(v34 + 16) = v90 & 0xFFFFFFF5 | 2;
          }
          else
          {
            *(_DWORD *)(v34 + 16) = v90 & 0xFFFFFFFD;
            if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
            {
              v93 = IsArranged((const struct tagWND *)a1);
              *(_DWORD *)(v34 + 16) = (8 * v93) | *(_DWORD *)(v34 + 16) & 0xFFFFFFF7;
              if ( v93 )
              {
                AdvancedWindowPos::MarkWindowAsNotArranged((AdvancedWindowPos *)a1, (struct tagWND *)v93);
              }
              LODWORD(v4) = BugCheckParameter3[0];
            }
            else
            {
              if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 233LL) & 0x10) == 0
                || (v91 = 8, (*(_DWORD *)(a1 + 380) & 0x4000000) == 0) )
              {
                v91 = 0;
              }
              *(_DWORD *)(v34 + 16) = v91 | *(_DWORD *)(v34 + 16) & 0xFFFFFFF7;
              LODWORD(v4) = BugCheckParameter3[0];
              if ( IsArranged((const struct tagWND *)a1) )
              {
                AdvancedWindowPos::MarkWindowAsNotArranged((AdvancedWindowPos *)a1, v92);
              }
            }
          }
        }
        v94 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL);
        if ( (v94 & 0x20) != 0 )
        {
          if ( (v94 & 0x10) != 0 )
          {
            goto LABEL_272;
          }
          v7 = 0LL;
          v62 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
          v36 |= 0x17u;
          v59 = 1;
          LODWORD(v146) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
          v151 = 0LL;
          v63 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
          v61 = _mm_cvtsi128_si32((__m128i)0LL);
LABEL_211:
          if ( (v148 & 0x100001) == 0 )
          {
            if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x10) != 0 )
            {
              if ( v59 )
              {
                v36 |= 0x40u;
              }
              if ( !(unsigned int)IsVisible(a1)
                || (v110 & 0x10000) == 0
                || !v149
                || (v111 & 0x40) != 0 && (*(_BYTE *)(v112 + 23) & 0x10) != 0 )
              {
                goto LABEL_234;
              }
              v113 = 0LL;
              if ( v152 )
              {
                v114 = v61;
                v113 = v7;
                v115 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 40LL);
                v61 = *(_DWORD *)(v115 + 96) - v63;
                v63 = *(_DWORD *)(v115 + 96) - v114;
                v151.m128i_i32[0] = v61;
                v151.m128i_i32[2] = v63;
              }
              if ( v149 == 3 || !IsTrayWindow((_QWORD *)a1, 1) )
              {
                v117 = (struct tagRECT *)&v151;
                v116 = (struct tagWND *)a1;
              }
              else
              {
                v166 = 0LL;
                xxxSendMinRectMessages((unsigned __int64 *)a1, (ULONG_PTR *)&v166);
                if ( IsRectEmptyInl(&v166) )
                {
                  goto LABEL_231;
                }
                v116 = (struct tagWND *)a1;
                if ( v149 != 2 )
                {
                  v117 = (struct tagRECT *)&v151;
                  v118 = &v166;
LABEL_230:
                  xxxDrawAnimatedRects(v116, 3, v118, v117);
LABEL_231:
                  if ( v152 )
                  {
                    v61 = _mm_cvtsi128_si32(v113);
                    v62 = _mm_cvtsi128_si32(_mm_srli_si128(v113, 12));
                    LODWORD(v146) = _mm_cvtsi128_si32(_mm_srli_si128(v113, 4));
                    v63 = _mm_cvtsi128_si32(_mm_srli_si128(v113, 8));
                  }
                  goto LABEL_234;
                }
                v117 = &v166;
              }
              v118 = &v167;
              goto LABEL_230;
            }
            v36 |= 0x40u;
          }
LABEL_234:
          v119 = InternalBeginDeferWindowPos(1LL);
          v120 = 0LL;
          *(_QWORD *)&v166.left = v119;
          if ( v119 )
          {
            v121 = (int)v146;
            v122 = v63 - v61;
            v123 = v62 - (_DWORD)v146;
            if ( v161 )
            {
              LOBYTE(v120) = 1;
              v124 = HMValidateHandleNoSecure((__int64)v161, v120);
              v121 = (int)v146;
            }
            else
            {
              v124 = 0LL;
            }
            v125 = _DeferWindowPos(*(__int64 *)&v166.left, a1, v124, v61, v121, v122, v123, v36, 0);
            if ( v125 )
            {
              if ( v150 && IsTopLevelWindow(a1) )
              {
                v126 = *(_QWORD *)(a1 + 40);
                if ( (*(_BYTE *)(v126 + 31) & 1) != 0 )
                {
                  *(_QWORD *)(*(_QWORD *)(v125 + 40) + 112LL) = 2LL;
                }
                else if ( (*(_BYTE *)(v126 + 21) & 8) != 0 )
                {
                  *(_QWORD *)(*(_QWORD *)(v125 + 40) + 112LL) = 1LL;
                }
              }
              v127 = v148;
              if ( (v148 & 0x80000) != 0 )
              {
                *(_DWORD *)(*(_QWORD *)(v125 + 40) + 156LL) |= 0x400u;
              }
              if ( (v127 & 0x200000) != 0 )
              {
                *(_DWORD *)(*(_QWORD *)(v125 + 40) + 156LL) |= 0x800u;
              }
              if ( v142 )
              {
                v128 = 0LL;
                if ( v160 )
                {
                  v128 = *(_QWORD *)v160;
                }
                *(_QWORD *)(*(_QWORD *)(v125 + 40) + 128LL) = v128;
                *(_DWORD *)(*(_QWORD *)(v125 + 40) + 156LL) |= 0x200u;
              }
              xxxEndDeferWindowPosEx((struct tagSMWP *)v125, 0LL);
            }
          }
          if ( j )
          {
            xxxWindowEvent(j, (struct tagWND *)a1, 0, 0, 1);
          }
          if ( v156 )
          {
            xxxShowOwnedWindows(a1, 3u, 0LL);
          }
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x20) != 0
            && (_DWORD)v4 == 6
            && *(_QWORD *)(a1 + 104) == GetDesktopWindow(a1)
            && !(unsigned int)xxxActivateOnMinimize(v129, v120) )
          {
            xxxActivateWindowWithOptions((struct tagWND *)a1, 2LL, 49, 1, 0);
          }
          if ( v157 )
          {
            xxxSetFocus((struct tagWND *)a1, v120);
          }
          if ( v154 )
          {
            xxxSendTransformableMessageTimeout((const struct tagTHREADINFO **)a1, 6LL, 1uLL, 0LL, 0, 0, 0LL, 1u, 1);
          }
          if ( v158 )
          {
            xxxFlushPalette((__int64 *)a1);
          }
          v130 = *(_QWORD *)(a1 + 40);
          if ( v144 != (*(_BYTE *)(v130 + 31) & 1) || (v145 != 0) != ((*(unsigned __int8 *)(v130 + 31) >> 5) & 1) )
          {
            PostIAMShellHookMessage(40LL, *(_QWORD *)a1);
          }
          goto LABEL_272;
        }
        SetMinimize((struct tagWND *)a1, 1);
        SetOrClrWF(0, (struct tagWND *)a1, 0xF01u, 1);
        v95 = *(struct tagWND **)(a1 + 112);
        for ( j = 22; v95; v95 = (struct tagWND *)*((_QWORD *)v95 + 11) )
        {
          ClrFTrueVis(v95);
        }
        v36 |= 0x8120u;
        DesktopWindow = GetDesktopWindow(a1);
        v62 = v138;
        if ( *(_QWORD *)(a1 + 104) == DesktopWindow )
        {
          v158 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 18LL) & 0x20;
        }
LABEL_210:
        v59 = v147;
        goto LABEL_211;
      }
      LODWORD(v4) = 1;
      PtiCurrent(v57, v56);
      goto LABEL_94;
    }
    *(_QWORD *)&v166.left = PtiCurrent(v57, v56);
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
            v69 = v160;
            if ( (v68 & 1) != 0 && (!v160 || (struct tagMONITOR *)v67 == v160) && (v68 & 0x10) != 0 && (v148 & 2) == 0 )
            {
              goto LABEL_272;
            }
            v70 = v36 | 0x8000;
            v150 = 1;
            if ( (v68 & 0x20) != 0 )
            {
              *(_DWORD *)(v34 + 16) |= 4u;
            }
            v71 = v139;
            if ( !v139 )
            {
              xxxInitSendValidateMinMaxInfoEx((struct tagWND *)a1, (__int64)&v168, v69);
            }
          }
          else
          {
            v97 = *(_BYTE *)(v65 + 31);
            v70 = v36 | 0x8000;
            v71 = v139;
            if ( (v97 & 0x21) == 0 )
            {
              v70 = v66;
            }
            if ( (v97 & 1) != 0 )
            {
              v150 = 1;
            }
          }
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x20) != 0 )
          {
            if ( !xxxSendTransformableMessageTimeout(
                    (const struct tagTHREADINFO **)a1,
                    19LL,
                    0LL,
                    0LL,
                    0,
                    0,
                    0LL,
                    1u,
                    1) )
            {
              goto LABEL_272;
            }
            v149 = 1;
            v156 = 1;
            if ( (v70 & 0x10) == 0 )
            {
              v98 = *(_QWORD *)(a1 + 40);
              v157 = 1;
              v154 = (*(_BYTE *)(v98 + 31) & 0x40) == 0;
            }
            v70 |= 0x100u;
          }
          else
          {
            v149 = 3;
          }
          if ( (_DWORD)v4 == 3 )
          {
            if ( v71 )
            {
              v151 = *v146;
              v7 = v151;
              v138 = _mm_cvtsi128_si32(_mm_srli_si128(v151, 12));
              LODWORD(v146) = _mm_cvtsi128_si32(_mm_srli_si128(v151, 4));
              v63 = _mm_cvtsi128_si32(_mm_srli_si128(v151, 8));
              v61 = _mm_cvtsi128_si32(v151);
            }
            else
            {
              v61 = v169;
              v63 = v169 + DWORD2(v168);
              v151.m128i_i64[0] = v169;
              v151.m128i_i32[3] = DWORD1(v169) + HIDWORD(v168);
              v151.m128i_i32[2] = v169 + DWORD2(v168);
              v7 = v151;
              LODWORD(v146) = DWORD1(v169);
              v138 = DWORD1(v169) + HIDWORD(v168);
            }
            SetOrClrWF(1, (struct tagWND *)a1, 0xF01u, 1);
            AdvancedWindowPos::MarkWindowAsNotArranged((AdvancedWindowPos *)a1, v99);
          }
          else
          {
            if ( (_DWORD)v4 == 12 )
            {
              v7 = v52;
              v151 = v52;
              v100 = Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline();
              *(_DWORD *)(a1 + 380) |= 0x200000u;
              LOBYTE(v163) = 1;
              if ( v100 )
              {
                AdvancedWindowPos::MarkWindowAsArranged((AdvancedWindowPos *)a1, v101);
                v138 = 0;
                if ( CHECKPOINT::GetPendingShellContext((CHECKPOINT *)v34, &v138) )
                {
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                    || (v102 = 1, WPP_GLOBAL_Control->Level < 4u) )
                  {
                    v102 = 0;
                  }
                  v140 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  if ( v102 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    v103 = *(_DWORD *)(BugCheckParameter3[0] + 24);
                    v104 = W32GetUserSessionState(WPP_GLOBAL_Control);
                    LODWORD(v136) = v138;
                    WPP_RECORDER_AND_TRACE_SF_DD(
                      WPP_GLOBAL_Control->Logger,
                      v102,
                      v140,
                      *(void **)(v104 + 56744),
                      4u,
                      4u,
                      0xDu,
                      &WPP_5f4436cc846f395c748849bbb4c19d04_Traceguids,
                      v136,
                      v103);
                  }
                  v105 = BugCheckParameter3[0];
                  *(_DWORD *)(BugCheckParameter3[0] + 24) = v138;
                  *(_BYTE *)(v105 + 28) = 1;
                  *(_BYTE *)(v34 + 54) = 0;
                }
              }
              else
              {
                AdvancedWindowPos::MarkWindowAsArranged((AdvancedWindowPos *)a1, v101);
                *(_DWORD *)(a1 + 380) |= 0x4000000u;
              }
            }
            else
            {
              v7 = v51;
              v151 = v51;
            }
            SetOrClrWF(0, (struct tagWND *)a1, 0xF01u, 1);
            v61 = _mm_cvtsi128_si32(v7);
            v138 = _mm_cvtsi128_si32(_mm_srli_si128(v7, 12));
            LODWORD(v146) = _mm_cvtsi128_si32(_mm_srli_si128(v7, 4));
            v63 = _mm_cvtsi128_si32(_mm_srli_si128(v7, 8));
          }
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x20) != 0 )
          {
            if ( *(_WORD *)(v34 + 52) )
            {
              v70 |= 0x80000u;
            }
            SetMinimize((struct tagWND *)a1, 0);
            v106 = *(_QWORD *)(a1 + 40);
            j = 23;
            LOBYTE(v107) = *(_BYTE *)(v106 + 31);
            if ( (v107 & 0xC0) != 0x40 && (v107 & 0x10) != 0 && *(_DWORD *)(*(_QWORD *)(a1 + 16) + 956LL) == 1 )
            {
              v108 = W32GetUserSessionState(v107);
              v109 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 472LL);
              if ( v109 != *(_QWORD *)(v108 + 20064)
                && ((v70 & 0x10) == 0 || *(_QWORD *)(v109 + 144) == a1)
                && (v148 & 0x40) == 0 )
              {
                xxxSetForegroundWindowWithOptions(a1, 6u, 4097, 0);
              }
            }
          }
          v62 = v138;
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
          if ( (v148 & 0x40) == 0 )
          {
            v74 = (struct tagMONITOR **)CalcMinZOrder((struct tagWND *)a1);
            if ( v74 )
            {
              if ( !v161 )
              {
                v161 = *v74;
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
          LODWORD(v146) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
          v63 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
          goto LABEL_210;
      }
      LODWORD(v4) = 1;
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x20) != 0 )
      {
        v76 = *(_DWORD *)(v34 + 16);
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
    if ( IsArranged((const struct tagWND *)a1) && !v141 )
    {
      AdvancedWindowPos::MarkWindowAsNotArranged((AdvancedWindowPos *)a1, v64);
    }
    goto LABEL_97;
  }
  if ( *(char *)(*(_QWORD *)(a1 + 40) + 19LL) >= 0 )
  {
    v137 = v140;
    if ( !IsTopLevelWindow(a1) )
    {
      *(_QWORD *)&v166.left = *(_QWORD *)(a1 + 104);
      GetRect((const struct tagWND *)a1, &v167, 66);
      CHECKPOINT::SetNormalRect((CHECKPOINT *)v34, (const struct tagWND *)a1, &v167, 0);
      *(_DWORD *)(v34 + 16) &= 0xFFFFFFF1;
      v138 = 0;
      if ( CHECKPOINT::GetPendingShellContext((CHECKPOINT *)v34, &v138) )
      {
        v43 = BugCheckParameter3[0];
        *(_DWORD *)(BugCheckParameter3[0] + 24) = v138;
        *(_BYTE *)(v43 + 28) = 1;
        *(_BYTE *)(v34 + 54) = v44;
      }
      v36 |= 3u;
      v137 = v40;
      if ( v155 == v44 )
      {
        v45 = *(_QWORD *)a1;
        v46 = (void *)ReferenceDwmApiPort(v43, v38);
        DwmAsyncNotifyAnimationChange(v46, 1, v45);
        v40 = v39;
        v137 = v39;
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
  DwmNotifyMoveReason::~DwmNotifyMoveReason((DwmNotifyMoveReason *)&v162);
  CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v165, v135);
}
