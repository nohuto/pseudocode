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
 *     ?RestoreSystemMinimizeState@Menus@@YAXPEAUtagWND@@@Z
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
 *     AreUserModeMenusEnabled
 *     DwmAsyncNotifyAnimationChange
 *     DwmSyncNotifyMinimizing
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     Feature_SystemMenuMinimizeState__private_IsEnabledDeviceUsageNoInline
 *     GetRect
 *     HMValidateHandleNoSecure
 *     InternalBeginDeferWindowPos
 *     IsToplevelWindowDesktopComposed
 *     IsVisible
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ParkIcon
 *     RestoreSystemMinimizeState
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
  int v21; // edx
  int v22; // ecx
  int v23; // edx
  int v24; // r13d
  const struct tagTHREADINFO *v25; // rax
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rbx
  void *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 UserSessionState; // rax
  __int64 Prop; // rax
  __int64 v35; // r15
  int IsEnabledDeviceUsageNoInline; // eax
  int v37; // r14d
  __int64 v38; // rdx
  struct tagWND *v39; // rdx
  char v40; // r13
  char v41; // bl
  char v42; // bl
  __int64 v43; // rax
  ULONG_PTR v44; // rcx
  int v45; // r8d
  __int64 v46; // rbx
  void *v47; // rax
  __int64 v48; // rdx
  int v49; // edx
  LONG v50; // eax
  __m128i v51; // xmm7
  __m128i v52; // xmm8
  struct tagTHREADINFO *v53; // rbx
  __int64 v54; // rax
  __int64 v55; // rdx
  char v56; // cl
  int v57; // r13d
  unsigned int v58; // r15d
  int v59; // ebx
  struct tagWND *v60; // rdx
  __int64 v61; // rcx
  int v62; // edx
  __int64 v63; // rax
  char v64; // dl
  struct tagMONITOR *v65; // rcx
  int v66; // r14d
  char v67; // r13
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // rcx
  struct tagWND *v72; // rax
  __int64 v73; // rdx
  __int64 v74; // rcx
  int v75; // eax
  __int64 v76; // rdx
  __int64 v77; // rcx
  void *v78; // rbx
  int v79; // eax
  __int32 v80; // eax
  __int64 v81; // rcx
  __int64 v82; // rdx
  __int64 i; // rdx
  __int64 v84; // rdx
  __int64 v85; // rdx
  __int64 v86; // rax
  unsigned int v87; // edx
  int v88; // ecx
  struct tagWND *v89; // rdx
  bool v90; // al
  char v91; // cl
  struct tagWND *v92; // r15
  __int64 DesktopWindow; // rax
  char v94; // cl
  __int64 v95; // rax
  struct tagWND *v96; // rdx
  int v97; // eax
  struct tagWND *v98; // rdx
  __int64 v99; // rdx
  char v100; // r13
  int v101; // ebx
  __int64 v102; // rax
  ULONG_PTR v103; // rcx
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // rax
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
  unsigned int v146; // [rsp+78h] [rbp-90h]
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
  v12 = a4[1];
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
  v145 = (__m128i *)v12;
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
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1579);
    }
    if ( v14 )
    {
      v137 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1581);
    }
  }
  if ( v159 && (_DWORD)v4 != 9 && (_DWORD)v4 != 3 )
  {
    v137 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1583);
  }
  if ( v141 && (v9 & 0x80u) == 0LL )
  {
    v137 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1585);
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
  v22 = v21 | 0x200000;
  if ( (v9 & 0x400) == 0 )
  {
    v22 = v21;
  }
  v23 = v22 | 0x80;
  if ( (v9 & 0x100000) == 0 )
  {
    v23 = v22;
  }
  v24 = v23 | 0x200;
  if ( (v9 & 0x400000) == 0 )
  {
    v24 = v23;
  }
  v25 = PtiCurrent();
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
  GetRect((const struct tagWND *)a1, &v166, 66);
  if ( (v9 & 4) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v32, v31);
    Prop = GetProp(a1, *(unsigned __int16 *)(UserSessionState + 42534), 1u);
  }
  else
  {
    Prop = (__int64)CHECKPOINT::Restore((struct tagWND *)a1, &v166);
  }
  v35 = Prop;
  if ( !Prop )
  {
    goto LABEL_276;
  }
  v142 = 0;
  IsEnabledDeviceUsageNoInline = Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline();
  v37 = v24;
  LOBYTE(v38) = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL);
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( (v38 & 0x20) != 0 )
    {
      LOBYTE(v38) = v14;
      if ( CRecalcProp::s_xxxOnWindowRestoreFromMinimized((struct tagWND *)a1, v38) )
      {
        v142 = 1;
LABEL_62:
        v37 = v24 | 0x80000;
      }
    }
  }
  else if ( (v38 & 0x20) != 0 )
  {
    LOBYTE(v38) = v14;
    if ( CRecalcProp::s_xxxOnWindowRestoreFromMinimizedOld(
           (struct tagWND *)a1,
           v38,
           (bool *)(BugCheckParameter3[0] + 28),
           (unsigned int *)(BugCheckParameter3[0] + 24),
           (struct tagRECT *)(BugCheckParameter3[0] + 32)) )
    {
      goto LABEL_62;
    }
  }
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    v41 = v136;
    goto LABEL_79;
  }
  v40 = v139;
  v41 = v139;
  v136 = v139;
  if ( !v142 )
  {
LABEL_79:
    WindowMargins::OnBecomingMinMaximized((WindowMargins *)a1, v39);
    v48 = *(_QWORD *)(*(_QWORD *)&v165.left + 40LL);
    if ( (*(_BYTE *)(v48 + 26) & 0x40) != 0 && (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x40) == 0 )
    {
      v49 = *(_DWORD *)(v48 + 96);
      v50 = v49 - v166.right;
      v166.right = v49 - v166.left;
      v166.left = v50;
      v151 = 1;
    }
    if ( v41 )
    {
      v51 = *v145;
      *(_DWORD *)(v35 + 16) &= 0xFFFFFFF1;
    }
    else
    {
      v51 = *(__m128i *)(v35 + 20);
    }
    v52 = *(__m128i *)(v35 + 36);
    v53 = PtiCurrent();
    if ( ((*((_BYTE *)v53 + 728) | *(_BYTE *)(**((_QWORD **)PtiCurrent() + 64) + 16LL)) & 0x40) != 0
      && (unsigned int)xxxCallHook(1LL, *(_QWORD *)a1, v4, 5) )
    {
      goto LABEL_276;
    }
    if ( (_DWORD)v4 == 204 )
    {
      v37 |= 0x14u;
      if ( (*(_DWORD *)(v35 + 16) & 4) != 0 )
      {
        LODWORD(v4) = 2;
        *(_QWORD *)&v165.left = PtiCurrent();
LABEL_90:
        v54 = *(_QWORD *)(a1 + 40);
        v55 = 1LL;
        v146 = 1;
        v56 = *(_BYTE *)(v54 + 31);
        if ( (v56 & 0x20) != 0 )
        {
          if ( (v56 & 0x10) == 0 )
          {
            v57 = _mm_cvtsi128_si32((__m128i)0LL);
            v58 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
            v37 |= 0x17u;
            LODWORD(v145) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
            v59 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
            goto LABEL_215;
          }
LABEL_276:
          if ( !v154 && (unsigned int)IsToplevelWindowDesktopComposed(a1) )
          {
            v132 = *(_QWORD *)a1;
            v133 = (void *)ReferenceDwmApiPort(v131, v130);
            DwmAsyncNotifyAnimationChange(v133, 1, v132);
          }
          goto LABEL_279;
        }
        if ( (unsigned int)IsToplevelWindowDesktopComposed(a1) )
        {
          v78 = (void *)ReferenceDwmApiPort(v77, v76);
          if ( v78 )
          {
            UserSessionSwitchLeaveCrit(v77, v76);
            DwmSyncNotifyMinimizing(v78, *(_QWORD *)a1);
            EnterCrit(1LL, 0LL);
          }
        }
        v79 = *(_DWORD *)(v35 + 16);
        v148 = 2;
        if ( (v79 & 1) == 0 )
        {
          v79 &= ~0x10u;
          *(_DWORD *)(v35 + 16) = v79;
        }
        if ( (v79 & 0x10) == 0 )
        {
          ParkIcon((const struct tagWND *)a1, (LONG *)v35);
          *(_DWORD *)(v35 + 16) |= 0x10u;
        }
        if ( v138 )
        {
          v150 = *v145;
          v7 = v150;
          v137 = _mm_cvtsi128_si32(_mm_srli_si128(v150, 12));
          LODWORD(v145) = _mm_cvtsi128_si32(_mm_srli_si128(v150, 4));
          v59 = _mm_cvtsi128_si32(_mm_srli_si128(v150, 8));
          v57 = _mm_cvtsi128_si32(v150);
        }
        else
        {
          v80 = *(_DWORD *)(v35 + 4);
          v57 = *(_DWORD *)v35;
          v150.m128i_i32[0] = *(_DWORD *)v35;
          LODWORD(v145) = v80;
          v150.m128i_i32[1] = v80;
          v81 = *(_QWORD *)(W32GetUserSessionState(v77, v76) + 21056);
          v59 = *(_DWORD *)v35 + *(_DWORD *)(v81 + 2124);
          v150.m128i_i32[2] = v59;
          v150.m128i_i32[3] = *(_DWORD *)(v35 + 4)
                            + *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v81, v82) + 21056) + 2128LL);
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
              xxxSetFocus(*(struct tagWND **)(a1 + 104));
              Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v84);
            }
            else
            {
              xxxSetFocus(0LL);
            }
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v163, v85);
            break;
          }
        }
        v86 = *(_QWORD *)(a1 + 40);
        LODWORD(BugCheckParameter3[0]) = v4;
        v87 = *(_DWORD *)(v35 + 16) & 0xFFFFFFBF | *(_BYTE *)(v86 + 20) & 0x40;
        *(_DWORD *)(v35 + 16) = v87;
        if ( !v136 )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 1) != 0 )
          {
            v149 = 1;
            *(_DWORD *)(v35 + 16) = v87 & 0xFFFFFFF5 | 2;
          }
          else
          {
            *(_DWORD *)(v35 + 16) = v87 & 0xFFFFFFFD;
            if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
            {
              v90 = IsArranged((const struct tagWND *)a1);
              *(_DWORD *)(v35 + 16) = (8 * v90) | *(_DWORD *)(v35 + 16) & 0xFFFFFFF7;
              if ( v90 )
              {
                AdvancedWindowPos::MarkWindowAsNotArranged((AdvancedWindowPos *)a1, (struct tagWND *)v90);
              }
              LODWORD(v4) = BugCheckParameter3[0];
            }
            else
            {
              if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 233LL) & 0x10) == 0
                || (v88 = 8, (*(_DWORD *)(a1 + 380) & 0x4000000) == 0) )
              {
                v88 = 0;
              }
              *(_DWORD *)(v35 + 16) = v88 | *(_DWORD *)(v35 + 16) & 0xFFFFFFF7;
              LODWORD(v4) = BugCheckParameter3[0];
              if ( IsArranged((const struct tagWND *)a1) )
              {
                AdvancedWindowPos::MarkWindowAsNotArranged((AdvancedWindowPos *)a1, v89);
              }
            }
          }
        }
        v91 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL);
        if ( (v91 & 0x20) != 0 )
        {
          if ( (v91 & 0x10) != 0 )
          {
            goto LABEL_276;
          }
          v7 = 0LL;
          v58 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
          v37 |= 0x17u;
          v55 = 1LL;
          LODWORD(v145) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
          v150 = 0LL;
          v59 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
          v57 = _mm_cvtsi128_si32((__m128i)0LL);
LABEL_215:
          if ( (v147 & 0x100001) == 0 )
          {
            if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x10) != 0 )
            {
              if ( (_DWORD)v55 )
              {
                v37 |= 0x40u;
              }
              if ( !(unsigned int)IsVisible(a1)
                || (v109 & 0x10000) == 0
                || !v148
                || (v110 & 0x40) != 0 && (*(_BYTE *)(v111 + 23) & 0x10) != 0 )
              {
                goto LABEL_238;
              }
              v112 = 0LL;
              if ( v151 )
              {
                v113 = v57;
                v112 = v7;
                v114 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 40LL);
                v57 = *(_DWORD *)(v114 + 96) - v59;
                v59 = *(_DWORD *)(v114 + 96) - v113;
                v150.m128i_i32[0] = v57;
                v150.m128i_i32[2] = v59;
              }
              if ( v148 == 3 || !IsTrayWindow((_QWORD *)a1, 1) )
              {
                v116 = (struct tagRECT *)&v150;
                v115 = (struct tagWND *)a1;
              }
              else
              {
                v165 = 0LL;
                xxxSendMinRectMessages((__int64 *)a1, (__int64)&v165);
                if ( IsRectEmptyInl(&v165) )
                {
                  goto LABEL_235;
                }
                v115 = (struct tagWND *)a1;
                if ( v148 != 2 )
                {
                  v116 = (struct tagRECT *)&v150;
                  v117 = &v165;
LABEL_234:
                  xxxDrawAnimatedRects(v115, 3, v117, v116);
LABEL_235:
                  if ( v151 )
                  {
                    v57 = _mm_cvtsi128_si32(v112);
                    v58 = _mm_cvtsi128_si32(_mm_srli_si128(v112, 12));
                    LODWORD(v145) = _mm_cvtsi128_si32(_mm_srli_si128(v112, 4));
                    v59 = _mm_cvtsi128_si32(_mm_srli_si128(v112, 8));
                  }
                  goto LABEL_238;
                }
                v116 = &v165;
              }
              v117 = &v166;
              goto LABEL_234;
            }
            v37 |= 0x40u;
          }
LABEL_238:
          v118 = InternalBeginDeferWindowPos(1LL, v55);
          v119 = 0LL;
          *(_QWORD *)&v165.left = v118;
          if ( v118 )
          {
            v120 = (int)v145;
            v121 = v59 - v57;
            v122 = v58 - (_DWORD)v145;
            if ( v160 )
            {
              v123 = HMValidateHandleNoSecure((int)v160, 1);
              v120 = (int)v145;
            }
            else
            {
              v123 = 0LL;
            }
            v124 = _DeferWindowPos(*(__int64 *)&v165.left, a1, v123, v57, v120, v121, v122, v37, 0);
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
              xxxEndDeferWindowPosEx((struct tagSMWP *)v124, 0);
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
            && !(unsigned int)xxxActivateOnMinimize(v128) )
          {
            xxxActivateWindowWithOptions((struct tagWND *)a1, 2u, 49, 1, 0);
          }
          if ( v156 )
          {
            xxxSetFocus((struct tagWND *)a1);
          }
          if ( v153 )
          {
            xxxSendTransformableMessageTimeout((const struct tagTHREADINFO **)a1, 6LL, 1uLL, 0LL, 0, 0, 0LL, 1, 1);
          }
          if ( v157 )
          {
            xxxFlushPalette((__int64 *)a1, v119);
          }
          v129 = *(_QWORD *)(a1 + 40);
          if ( v143 != (*(_BYTE *)(v129 + 31) & 1) || (v144 != 0) != ((*(unsigned __int8 *)(v129 + 31) >> 5) & 1) )
          {
            PostIAMShellHookMessage(0x28u, *(_QWORD *)a1);
          }
          goto LABEL_276;
        }
        SetMinimize((struct tagWND *)a1, 1);
        SetOrClrWF(0, (struct tagWND *)a1, 0xF01u, 1);
        v92 = *(struct tagWND **)(a1 + 112);
        for ( j = 22; v92; v92 = (struct tagWND *)*((_QWORD *)v92 + 11) )
        {
          ClrFTrueVis(v92);
        }
        v37 |= 0x8120u;
        DesktopWindow = GetDesktopWindow(a1);
        v58 = v137;
        if ( *(_QWORD *)(a1 + 104) == DesktopWindow )
        {
          v157 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 18LL) & 0x20;
        }
LABEL_214:
        v55 = v146;
        goto LABEL_215;
      }
      LODWORD(v4) = 1;
      PtiCurrent();
      goto LABEL_94;
    }
    *(_QWORD *)&v165.left = PtiCurrent();
    if ( (_DWORD)v4 != 1 )
    {
      switch ( (_DWORD)v4 )
      {
        case 2:
          goto LABEL_90;
        case 3:
LABEL_97:
          v61 = *(_QWORD *)(a1 + 40);
          v62 = v37;
          if ( (_DWORD)v4 == 3 )
          {
            v63 = ValidateHmonitorNoRip(*(_QWORD *)(v61 + 256));
            v64 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL);
            v65 = v159;
            if ( (v64 & 1) != 0 && (!v159 || (struct tagMONITOR *)v63 == v159) && (v64 & 0x10) != 0 && (v147 & 2) == 0 )
            {
              goto LABEL_276;
            }
            v66 = v37 | 0x8000;
            v149 = 1;
            if ( (v64 & 0x20) != 0 )
            {
              *(_DWORD *)(v35 + 16) |= 4u;
            }
            v67 = v138;
            if ( !v138 )
            {
              xxxInitSendValidateMinMaxInfoEx((struct tagWND *)a1, (__int64)&v167, v65);
            }
          }
          else
          {
            v94 = *(_BYTE *)(v61 + 31);
            v66 = v37 | 0x8000;
            v67 = v138;
            if ( (v94 & 0x21) == 0 )
            {
              v66 = v62;
            }
            if ( (v94 & 1) != 0 )
            {
              v149 = 1;
            }
          }
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x20) != 0 )
          {
            if ( !xxxSendTransformableMessageTimeout((const struct tagTHREADINFO **)a1, 19LL, 0LL, 0LL, 0, 0, 0LL, 1, 1) )
            {
              goto LABEL_276;
            }
            v148 = 1;
            v155 = 1;
            if ( (v66 & 0x10) == 0 )
            {
              v95 = *(_QWORD *)(a1 + 40);
              v156 = 1;
              v153 = (*(_BYTE *)(v95 + 31) & 0x40) == 0;
            }
            v66 |= 0x100u;
          }
          else
          {
            v148 = 3;
          }
          if ( (_DWORD)v4 == 3 )
          {
            if ( v67 )
            {
              v150 = *v145;
              v7 = v150;
              v137 = _mm_cvtsi128_si32(_mm_srli_si128(v150, 12));
              LODWORD(v145) = _mm_cvtsi128_si32(_mm_srli_si128(v150, 4));
              v59 = _mm_cvtsi128_si32(_mm_srli_si128(v150, 8));
              v57 = _mm_cvtsi128_si32(v150);
            }
            else
            {
              v57 = v168;
              v59 = v168 + DWORD2(v167);
              v150.m128i_i64[0] = v168;
              v150.m128i_i32[3] = DWORD1(v168) + HIDWORD(v167);
              v150.m128i_i32[2] = v168 + DWORD2(v167);
              v7 = v150;
              LODWORD(v145) = DWORD1(v168);
              v137 = DWORD1(v168) + HIDWORD(v167);
            }
            SetOrClrWF(1, (struct tagWND *)a1, 0xF01u, 1);
            AdvancedWindowPos::MarkWindowAsNotArranged((AdvancedWindowPos *)a1, v96);
          }
          else
          {
            if ( (_DWORD)v4 == 12 )
            {
              v7 = v52;
              v150 = v52;
              v97 = Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline();
              *(_DWORD *)(a1 + 380) |= 0x200000u;
              LOBYTE(v162) = 1;
              if ( v97 )
              {
                AdvancedWindowPos::MarkWindowAsArranged((AdvancedWindowPos *)a1, v98);
                v137 = 0;
                if ( CHECKPOINT::GetPendingShellContext((CHECKPOINT *)v35, &v137) )
                {
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                    || (v100 = 1, WPP_GLOBAL_Control->Level < 4u) )
                  {
                    v100 = 0;
                  }
                  v139 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  if ( v100 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    v101 = *(_DWORD *)(BugCheckParameter3[0] + 24);
                    v102 = W32GetUserSessionState(WPP_GLOBAL_Control, v99);
                    LODWORD(v135) = v137;
                    WPP_RECORDER_AND_TRACE_SF_DD(
                      WPP_GLOBAL_Control->Logger,
                      v100,
                      v139,
                      *(void **)(v102 + 56744),
                      4u,
                      4u,
                      0xDu,
                      &WPP_0925cefbbf4e348677002db4b218410b_Traceguids,
                      v135,
                      v101);
                  }
                  v103 = BugCheckParameter3[0];
                  *(_DWORD *)(BugCheckParameter3[0] + 24) = v137;
                  *(_BYTE *)(v103 + 28) = 1;
                  *(_BYTE *)(v35 + 54) = 0;
                }
              }
              else
              {
                AdvancedWindowPos::MarkWindowAsArranged((AdvancedWindowPos *)a1, v98);
                *(_DWORD *)(a1 + 380) |= 0x4000000u;
              }
            }
            else
            {
              v7 = v51;
              v150 = v51;
            }
            SetOrClrWF(0, (struct tagWND *)a1, 0xF01u, 1);
            v57 = _mm_cvtsi128_si32(v7);
            v137 = _mm_cvtsi128_si32(_mm_srli_si128(v7, 12));
            LODWORD(v145) = _mm_cvtsi128_si32(_mm_srli_si128(v7, 4));
            v59 = _mm_cvtsi128_si32(_mm_srli_si128(v7, 8));
          }
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x20) != 0 )
          {
            if ( *(_WORD *)(v35 + 52) )
            {
              v66 |= 0x80000u;
            }
            SetMinimize((struct tagWND *)a1, 0);
            if ( AreUserModeMenusEnabled() )
            {
              Menus::RestoreSystemMinimizeState((struct tagWND *)a1);
            }
            else if ( (unsigned int)Feature_SystemMenuMinimizeState__private_IsEnabledDeviceUsageNoInline() )
            {
              RestoreSystemMinimizeState(a1);
            }
            v106 = *(_QWORD *)(a1 + 40);
            j = 23;
            LOBYTE(v105) = *(_BYTE *)(v106 + 31);
            if ( (v105 & 0xC0) != 0x40 && (v105 & 0x10) != 0 && *(_DWORD *)(*(_QWORD *)(a1 + 16) + 956LL) == 1 )
            {
              v107 = W32GetUserSessionState(v105, v104);
              v108 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 472LL);
              if ( v108 != *(_QWORD *)(v107 + 20064)
                && ((v66 & 0x10) == 0 || *(_QWORD *)(v108 + 144) == a1)
                && (v147 & 0x40) == 0 )
              {
                xxxSetForegroundWindowWithOptions(a1, 6LL, 4097, 0);
              }
            }
          }
          v58 = v137;
          v37 = v66 | 0x20;
          goto LABEL_214;
        case 4:
          if ( *(_QWORD *)(W32GetUserSessionState(v69, v68) + 20064)
            && *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v74, v73) + 20064) + 144LL) )
          {
            v37 |= 0x10u;
          }
          break;
        case 6:
        case 7:
          if ( *(_QWORD *)(W32GetUserSessionState(v69, 2LL) + 20064)
            && *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v71, v70) + 20064) + 144LL) )
          {
            v37 |= 0x10u;
          }
          if ( (v147 & 0x40) == 0 )
          {
            v72 = CalcMinZOrder((struct tagWND *)a1);
            if ( v72 )
            {
              if ( !v160 )
              {
                v160 = *(struct tagMONITOR **)v72;
              }
            }
            else
            {
              v37 |= 4u;
            }
          }
          goto LABEL_90;
        case 9:
          break;
        default:
          v57 = _mm_cvtsi128_si32((__m128i)0LL);
          v58 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
          LODWORD(v145) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
          v59 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
          goto LABEL_214;
      }
      LODWORD(v4) = 1;
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x20) != 0 )
      {
        v75 = *(_DWORD *)(v35 + 16);
        if ( (v75 & 2) != 0 )
        {
          LODWORD(v4) = 3;
          goto LABEL_97;
        }
        if ( (v75 & 8) != 0 )
        {
          LODWORD(v4) = 12;
          goto LABEL_97;
        }
      }
    }
LABEL_94:
    if ( IsArranged((const struct tagWND *)a1) && !v140 )
    {
      AdvancedWindowPos::MarkWindowAsNotArranged((AdvancedWindowPos *)a1, v60);
    }
    goto LABEL_97;
  }
  if ( *(char *)(*(_QWORD *)(a1 + 40) + 19LL) >= 0 )
  {
    v136 = v139;
    if ( !IsTopLevelWindow(a1) )
    {
      *(_QWORD *)&v165.left = *(_QWORD *)(a1 + 104);
      GetRect((const struct tagWND *)a1, &v166, 66);
      CHECKPOINT::SetNormalRect((CHECKPOINT *)v35, (const struct tagWND *)a1, &v166, 0);
      *(_DWORD *)(v35 + 16) &= 0xFFFFFFF1;
      v137 = 0;
      if ( CHECKPOINT::GetPendingShellContext((CHECKPOINT *)v35, &v137) )
      {
        v44 = BugCheckParameter3[0];
        *(_DWORD *)(BugCheckParameter3[0] + 24) = v137;
        *(_BYTE *)(v44 + 28) = 1;
        *(_BYTE *)(v35 + 54) = v45;
      }
      v37 |= 3u;
      v136 = v41;
      if ( v154 == v45 )
      {
        v46 = *(_QWORD *)a1;
        v47 = (void *)ReferenceDwmApiPort(v44, v39);
        DwmAsyncNotifyAnimationChange(v47, 1, v46);
        v41 = v40;
        v136 = v40;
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
  v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v39);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v42,
      *(void **)(v43 + 56744),
      3u,
      7u,
      0xCu,
      &WPP_0925cefbbf4e348677002db4b218410b_Traceguids);
  }
LABEL_279:
  DwmNotifyMoveReason::~DwmNotifyMoveReason((DwmNotifyMoveReason *)&v161);
  CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v164, v134);
}
