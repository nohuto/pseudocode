/*
 * XREFs of xxxRealInternalGetMessage
 * Callers:
 *     NtUserRealInternalGetMessage
 *     xxxInternalGetMessage
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U1@U2@U?$_tlgWrapperByVal@$01@@U3@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4334AEBU?$_tlgWrapperByVal@$01@@53@Z
 *     ??0?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??0CInpLockGuardExclusive@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?_HandleDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 *     ?_HandleShellHandwritingDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 *     ?AreMultipleThreadsAttached@tagQ@@QEBA_NXZ
 *     ?CallDelegateThread@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@@Z
 *     ?CallShellHandwritingDelegateThread@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@@Z
 *     ?FlushPostedRawInput@@YAXPEAUtagTHREADINFO@@@Z
 *     ?FreeSavedMessageInfoHandles@@YAXPEAUtagTHREADINFO@@@Z
 *     ?GetMessageW@Delivery@InputTraceLogging@@SAXPEBUtagMSG@@PEBUtagTHREADINFO@@PEAUtagWND@@PEAUtagBWND@@_N@Z
 *     ?HandleProcessSpinning@@YAHXZ
 *     ?HasCoreMessagingWindow@tagTHREADINFO@@QEBA_NXZ
 *     ?HijackHidData@RawInput@InputTraceLogging@@SAXPEAX@Z
 *     ?IsPointerMessageTouchpad@@YAHPEAUtagTHREADINFO@@_KG@Z
 *     ?MarkPendingPromotion@PointerPromotion@@YAXPEAUtagTHREADINFO@@G@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SaveMessageInfoHandle@@YAXPEAUtagTHREADINFO@@PEAUtagMSG@@@Z
 *     ?ShouldReceiveTouchpadMessages@@YA_NPEBUtagTHREADINFO@@PEAUHWND__@@@Z
 *     ?StrugglingInputQueueStop@Mouse@InputTraceLogging@@SAXPEBUtagQ@@@Z
 *     ?TraceLoggingMiPSuppressedForWindow@@YAXQEBUtagWND@@IH@Z
 *     ?TraceLoggingSysQueueLockedRetryFailed@@YAXKK@Z
 *     ?TryAttachShellFrame@@YAXPEAUtagTHREADINFO@@I@Z
 *     ?UnblockDeferredInput@@YAXPEAUtagTHREADINFO@@@Z
 *     ?UnlinkHidData@@YAPEAUtagHIDDATA@@PEAUtagTHREADINFO@@PEAU1@PEAPEAPEAU1@@Z
 *     ?WaitMaskIncludesUserInput@@YA_NI@Z
 *     ?WakeSomeoneAfterUnlockingOrUndeferring@@YAXPEAUtagQMSG@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxCompletePendingPromotion@PointerPromotion@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxReadPostMessage@@YAHPEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIH@Z
 *     ?xxxReceiveMessages@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSendPostedMessage@@YAXAEBUtagMSG@@PEAU1@@Z
 *     ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 *     _tlgKeywordOn
 *     CalcWakeMask
 *     DoTimer
 *     Feature_2951380280__private_IsEnabledDeviceUsageNoInline
 *     Feature_3545922874__private_IsEnabledDeviceUsageNoInline
 *     Feature_3798183227__private_IsEnabledDeviceUsageNoInline
 *     Feature_MTestAbSh1__private_IsEnabledPreCheck
 *     Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline
 *     Feature_YieldInputQueue3__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 *     IsMiPEnabledForWindow
 *     IsMiPPointerMessage
 *     IsPointerInputMessageWithState
 *     IsShellFrameHangResilient
 *     SetLastNtError
 *     SlowAppThreadInShellFrame
 *     TryDetachShellFrame
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_qqq
 *     xxxCallCtfHook
 *     xxxClientCallDefaultInputHandler
 *     xxxClientCallDefWindowProc
 *     xxxClientCallDelegateThread
 *     xxxDoPaint
 *     xxxDoSysExpungeIfNeeded
 *     xxxDrainQueueCompletions
 *     xxxProcessDelegateCapturedPointers
 *     xxxSleepThread2
 *     xxxSleepThreadWithPwnd
 *     zzzCalcStartCursorHide
 *     zzzClearStartGlass
 *     zzzWakeInputIdle
 */

__int64 __fastcall xxxRealInternalGetMessage(
        struct tagMSG *a1,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int64 a5,
        unsigned int a6)
{
  unsigned int v9; // r13d
  struct tagTHREADINFO *v10; // rsi
  unsigned int v11; // r12d
  struct tagWND *v12; // rax
  struct tagTHREADINFO **v13; // r15
  unsigned int v14; // ebx
  __int64 v15; // rdx
  unsigned int v17; // edx
  unsigned int v18; // eax
  unsigned __int64 v19; // rdx
  _QWORD *v20; // r11
  unsigned int v21; // r12d
  __int64 v22; // rcx
  struct tagWND *v23; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v25; // rbx
  __int64 v26; // rdx
  char v27; // bl
  unsigned __int64 v28; // rdx
  __int64 v29; // rdi
  struct tagTHREADINFO *v30; // rcx
  char v31; // r15
  char v32; // r12
  __int64 UserSessionState; // rax
  __int64 v34; // rcx
  __int16 v35; // bx
  unsigned int v36; // r15d
  int v37; // edi
  __int64 v38; // rcx
  __int64 v39; // rcx
  int v40; // eax
  const struct tagQ *v41; // rcx
  LARGE_INTEGER PerformanceCounter; // r15
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rbx
  int v47; // ecx
  ULONG64 v48; // rdi
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rax
  char v52; // r15
  int v53; // ebx
  __int64 v54; // rcx
  struct tagWND *v55; // rdi
  int v56; // eax
  int PostMessage; // eax
  int v58; // ecx
  int v59; // eax
  int v60; // r8d
  int v61; // r9d
  int v62; // ebx
  int v63; // ebx
  __int64 *v64; // rdi
  __int64 v65; // rdx
  __int64 v66; // r9
  int v67; // ebx
  char v68; // r12
  __int64 v69; // rdi
  __int64 v70; // rax
  __int64 v71; // r8
  struct tagTHREADINFO *v72; // rax
  int v73; // ebx
  __int64 v74; // rax
  __int64 v75; // rdi
  struct tagTHREADINFO *v76; // r15
  int v77; // eax
  int v78; // eax
  __int64 message; // rax
  int v80; // eax
  bool v81; // zf
  int v82; // eax
  UINT v83; // eax
  int v84; // ecx
  BOOL v85; // r15d
  UINT v86; // eax
  unsigned int v87; // eax
  UINT v88; // eax
  __int64 v89; // rax
  void *lParam; // r12
  __int64 v91; // r15
  struct tagHIDDATA *v92; // rbx
  struct tagHIDDATA **v93; // r13
  struct tagHIDDATA *v94; // rax
  __int64 v95; // rax
  __int64 v96; // rbx
  unsigned __int16 wParam; // bx
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // rax
  int v101; // eax
  __int64 v102; // rdx
  __int64 v103; // r8
  __int64 v104; // r9
  int v105; // ebx
  __int64 v106; // rdx
  __int64 v107; // rdx
  __int64 v108; // rax
  PERESOURCE *TouchProcessorLock; // rax
  void *v110; // r8
  const size_t ***v111; // rcx
  unsigned int v112; // ebx
  __int64 v113; // rdx
  __int64 v114; // rax
  PERESOURCE *v115; // rax
  void *v116; // r8
  __int64 v117; // r8
  char v118; // r12
  unsigned int *v119; // rdx
  char v120; // r15
  int wParam_low; // ebx
  UINT v122; // edi
  __int64 v123; // rax
  __int64 v124; // rdx
  __int64 v125; // r9
  struct tagTHREADINFO *v126; // rax
  _DWORD *v127; // r8
  struct tagWND *v128; // rax
  struct tagBWND *v129; // r9
  __int64 v130; // [rsp+28h] [rbp-260h]
  __int64 v131; // [rsp+40h] [rbp-248h]
  __int64 v132; // [rsp+48h] [rbp-240h]
  __int16 v133; // [rsp+70h] [rbp-218h]
  int v134; // [rsp+74h] [rbp-214h]
  unsigned int v135; // [rsp+78h] [rbp-210h]
  unsigned int v136; // [rsp+7Ch] [rbp-20Ch]
  unsigned int v137; // [rsp+80h] [rbp-208h]
  unsigned int v138; // [rsp+84h] [rbp-204h]
  struct tagQMSG *v139; // [rsp+88h] [rbp-200h] BYREF
  int v140; // [rsp+90h] [rbp-1F8h]
  int v141; // [rsp+94h] [rbp-1F4h]
  int v142; // [rsp+98h] [rbp-1F0h] BYREF
  unsigned int v143; // [rsp+9Ch] [rbp-1ECh]
  int v144; // [rsp+A0h] [rbp-1E8h]
  int v145; // [rsp+A4h] [rbp-1E4h]
  int v146; // [rsp+A8h] [rbp-1E0h]
  __int16 v147; // [rsp+ACh] [rbp-1DCh] BYREF
  int v148; // [rsp+B0h] [rbp-1D8h]
  struct tagWND *v149; // [rsp+B8h] [rbp-1D0h]
  int v150; // [rsp+C8h] [rbp-1C0h] BYREF
  int v151; // [rsp+CCh] [rbp-1BCh] BYREF
  int v152; // [rsp+D0h] [rbp-1B8h] BYREF
  UINT v153; // [rsp+D4h] [rbp-1B4h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+E0h] [rbp-1A8h] BYREF
  struct tagHIDDATA **v155; // [rsp+F0h] [rbp-198h] BYREF
  const size_t **v156; // [rsp+F8h] [rbp-190h] BYREF
  const size_t **v157[2]; // [rsp+100h] [rbp-188h] BYREF
  unsigned __int64 v158; // [rsp+110h] [rbp-178h] BYREF
  unsigned __int64 v159; // [rsp+118h] [rbp-170h] BYREF
  unsigned __int64 v160; // [rsp+120h] [rbp-168h] BYREF
  __int64 v161; // [rsp+128h] [rbp-160h] BYREF
  signed __int32 v162; // [rsp+130h] [rbp-158h]
  const size_t **v163; // [rsp+138h] [rbp-150h] BYREF
  const size_t **v164; // [rsp+140h] [rbp-148h] BYREF
  const size_t **v165[3]; // [rsp+148h] [rbp-140h] BYREF
  tagMSG v166; // [rsp+160h] [rbp-128h] BYREF
  __int128 v167; // [rsp+190h] [rbp-F8h]
  __int128 v168; // [rsp+1A0h] [rbp-E8h]
  __int128 v169; // [rsp+1B0h] [rbp-D8h]
  __int128 v170; // [rsp+1C0h] [rbp-C8h]
  __int128 v171; // [rsp+1D0h] [rbp-B8h]
  __int128 v172; // [rsp+1E0h] [rbp-A8h]
  PERESOURCE *v173[6]; // [rsp+1F0h] [rbp-98h] BYREF
  PERESOURCE *v174[13]; // [rsp+220h] [rbp-68h] BYREF
  __int16 v175; // [rsp+298h] [rbp+10h] BYREF
  unsigned int v176; // [rsp+2A0h] [rbp+18h]

  v176 = a3;
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3);
  v142 = 0;
  v144 = 0;
  v140 = 0;
  v141 = 0;
  v9 = 0;
  v10 = PtiCurrent();
  v11 = a6;
  EtwTraceEndAppMessageProcessing(a6);
  if ( ((a2 + 1) & 0xFFFFFFFFFFFEFFFFuLL) == 0 )
  {
    a2 = 1LL;
  }
  if ( a2 < 2 )
  {
    v13 = (struct tagTHREADINFO **)a2;
    v149 = (struct tagWND *)a2;
    v146 = 0;
  }
  else
  {
    v12 = (struct tagWND *)ValidateHwnd(a2);
    v13 = (struct tagTHREADINFO **)v12;
    v149 = v12;
    if ( !v12 )
    {
      v14 = 0;
      a1->hwnd = 0LL;
      a1->message = 0;
      EtwTraceBeginAppMessageProcessing(v11, 16LL, (__int64)a1);
      if ( v11 )
      {
        v14 = -1;
      }
      goto LABEL_7;
    }
    Win32HM_LockIntoThread<0>((__int64)v10, (__int64)v12, BugCheckParameter3);
    v146 = 1;
  }
  ++*(_QWORD *)(*((_QWORD *)v10 + 66) + 8LL);
  v17 = -1;
  if ( a4 )
  {
    v17 = a4;
  }
  v143 = v17;
  _InterlockedExchange(
    (volatile __int32 *)(*((_QWORD *)v10 + 61) + 20LL),
    (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
  v18 = CalcWakeMask(v176, v17, WORD1(a5));
  v21 = v18;
  v138 = v18;
  if ( (v18 & 0x1C07) != 0 )
  {
    v19 = (*v20 * (unsigned __int64)SharedUserData.TickCountMultiplier) >> 24;
    *((_DWORD *)v10 + 424) = v19;
  }
  if ( WaitMaskIncludesUserInput(v18, v19) )
  {
    if ( v146 )
    {
      if ( v13[2] != v10 )
      {
        goto LABEL_21;
      }
      v23 = (struct tagWND *)v13;
    }
    else
    {
      if ( a2 )
      {
        goto LABEL_21;
      }
      v23 = 0LL;
    }
    xxxUpdateInputHangInfo(v23, 1LL);
  }
LABEL_21:
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v22);
  v25 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v25 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( (*(_DWORD *)(v25 + 12) & 4) != 0 )
  {
    if ( (unsigned int)Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline() )
    {
      zzzClearStartGlass(v25, v26);
    }
    else
    {
      *(_DWORD *)(v25 + 12) &= ~4u;
      zzzCalcStartCursorHide(0LL, 0LL);
    }
  }
  xxxDoSysExpungeIfNeeded((__int64)v10);
  v27 = a5;
  v28 = 1LL;
  v136 = a5 & 1;
  if ( (a5 & 1) != 0
    && (v21 & 0x1CBF) != 0
    && (*((_DWORD *)v10 + 344) & 0x80000) != 0
    && (*(_DWORD *)(*((_QWORD *)v10 + 61) + 8LL) & v21) != 0 )
  {
    TryAttachShellFrame(v10, 1LL);
    v28 = 1LL;
  }
  v29 = *((_QWORD *)v10 + 59);
  if ( *((_QWORD *)v10 + 70) )
  {
LABEL_35:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
      || (v31 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v31 = 0;
    }
    v28 = (unsigned __int64)&WPP_RECORDER_INITIALIZED;
    v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v31 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      HIDWORD(v132) = HIDWORD(v10);
      HIDWORD(v131) = HIDWORD(v29);
      WPP_RECORDER_AND_TRACE_SF_qqq(
        WPP_GLOBAL_Control->Logger,
        v31,
        v32,
        *(void **)(UserSessionState + 56744),
        4u,
        v130,
        0x14u,
        (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids);
      v27 = a5;
    }
    *(_QWORD *)(v29 + 88) = 0LL;
    v30 = 0LL;
    v21 = v138;
LABEL_43:
    if ( v30 == v10 )
    {
      goto LABEL_45;
    }
    goto LABEL_44;
  }
  v30 = *(struct tagTHREADINFO **)(v29 + 88);
  if ( v30 == v10 )
  {
    if ( *(_QWORD *)(v29 + 96) != *((_QWORD *)v10 + 78) )
    {
      goto LABEL_43;
    }
    goto LABEL_35;
  }
LABEL_44:
  **((_DWORD **)v10 + 61) &= ~1u;
LABEL_45:
  *((_WORD *)v10 + 464) = 0;
  v34 = v27 & 2;
  v148 = v27 & 2;
  if ( (v27 & 2) == 0 )
  {
    v148 = v27 & 2;
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 134, 0, 0) & 0x80000) != 0 )
    {
      v162 = _InterlockedCompareExchange((volatile signed __int32 *)v10 + 134, 0, 0);
      v34 = *((_QWORD *)v10 + 66);
      *(_DWORD *)(v34 + 28) = v162 & 0xFFF7FFFF;
      _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)v10 + 61) + 8LL), 0x2000u);
      _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)v10 + 61) + 4LL), 0x2000u);
      _InterlockedAnd((volatile signed __int32 *)v10 + 134, 0xFFF7FFFF);
      v148 = v27 & 2;
    }
  }
  v35 = v21 & 0xFFBF;
  v133 = v21 & 0xFFBF;
  v36 = ~(v21 & 0xFFFFFFBF);
  v135 = v36;
  v37 = v21 & 0x1C07;
  v134 = v37;
  while ( 1 )
  {
    v139 = 0LL;
    v38 = *(_QWORD *)(W32GetUserSessionState(v34, v28) + 17968);
    if ( *((_QWORD *)v10 + 62) == v38 )
    {
      *(_QWORD *)(W32GetUserSessionState(v38, v28) + 17968) = 0LL;
      if ( *((_QWORD *)v10 + 62) )
      {
        zzzReattachThreads(2, 0LL, 0LL);
      }
    }
    *((_WORD *)v10 + 464) |= v35 & (unsigned __int16)*(_DWORD *)(*((_QWORD *)v10 + 61) + 4LL);
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)v10 + 61) + 4LL), v36);
    if ( ((unsigned __int8)v21 & *(_BYTE *)(*((_QWORD *)v10 + 61) + 8LL) & 0x40) != 0 )
    {
      xxxReceiveMessages(v10);
    }
    else if ( (*(_DWORD *)(*((_QWORD *)v10 + 61) + 8LL) & 0x40) != 0 )
    {
      v9 |= 0x80u;
      goto LABEL_77;
    }
    if ( v37 != 0 && (v21 & 0x40) != 0 )
    {
      xxxProcessDelegateCapturedPointers((__int64)v10, (struct tagWND *)v28);
    }
    if ( tagTHREADINFO::HasCoreMessagingWindow(v10) && (v21 & 8) != 0 )
    {
      xxxDrainQueueCompletions((void *)0x80000000LL, v28);
    }
    v39 = *((_QWORD *)v10 + 59);
    v40 = *(_DWORD *)(v39 + 500);
    if ( (v40 & 0x1000) != 0 && !*(_DWORD *)(v39 + 56) && (v40 & 0x20) == 0 )
    {
      *(_DWORD *)(v39 + 500) = v40 & 0xFFFFEFFF;
      if ( !(unsigned int)Feature_YieldInputQueue3__private_IsEnabledDeviceUsageNoInline() )
      {
        v41 = (const struct tagQ *)*((_QWORD *)v10 + 59);
        if ( *((_WORD *)v41 + 294) > 1u )
        {
          InputTraceLogging::Mouse::StrugglingInputQueueStop(v41);
          if ( dword_1403BFC98 )
          {
            if ( tlgKeywordOn((__int64)&dword_1403BFC98, 0x400000000000LL) )
            {
              PerformanceCounter = KeQueryPerformanceCounter(0LL);
              v45 = W32GetUserSessionState(v44, v43);
              v46 = v45 + 56760;
              v47 = *(_DWORD *)(v45 + 56764);
              if ( !v47 )
              {
                *(LARGE_INTEGER *)(v45 + 56768) = PerformanceCounter;
              }
              *(_DWORD *)(v45 + 56764) = v47 + 1;
              v28 = PerformanceCounter.QuadPart - *(_QWORD *)(*((_QWORD *)v10 + 59) + 592LL);
              *(_QWORD *)(v45 + 56776) += v28;
              if ( v28 > *(_QWORD *)(v45 + 56784) )
              {
                *(_QWORD *)(v45 + 56784) = v28;
                *(_DWORD *)(v45 + 56792) = *(_DWORD *)(*((_QWORD *)v10 + 58) + 56LL);
                *(_DWORD *)(v45 + 56796) = *(_DWORD *)(*((_QWORD *)v10 + 59) + 584LL);
                *(_WORD *)(v45 + 56800) = *(_WORD *)(*((_QWORD *)v10 + 59) + 590LL);
                *(_WORD *)(v45 + 56802) = *(_WORD *)(*((_QWORD *)v10 + 59) + 588LL);
              }
              v48 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
              if ( (unsigned int)(v48 - *(_DWORD *)v46) >= 0xEA60 )
              {
                if ( (unsigned int)dword_1403BFC98 > 5 && tlgKeywordOn((__int64)&dword_1403BFC98, 0x400000000000LL) )
                {
                  v158 = (unsigned __int64)(1000LL * *(_QWORD *)(v46 + 24)) / gliQpcFreq;
                  v175 = *(_WORD *)(v46 + 42);
                  v147 = *(_WORD *)(v46 + 40);
                  v150 = *(_DWORD *)(v46 + 36);
                  v159 = (unsigned __int64)(1000LL * *(_QWORD *)(v46 + 16)) / gliQpcFreq;
                  v160 = (unsigned __int64)(1000 * (PerformanceCounter.QuadPart - *(_QWORD *)(v46 + 8))) / gliQpcFreq;
                  v151 = *(_DWORD *)(v46 + 4);
                  v152 = *(_DWORD *)(v46 + 32);
                  v161 = 0x1000000LL;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<8>>(
                    gliQpcFreq,
                    byte_14038A2A4,
                    v49,
                    v50,
                    (__int64)&v161,
                    (__int64)&v152,
                    (__int64)&v151,
                    (__int64)&v160,
                    (__int64)&v159,
                    (__int64)&v150,
                    (__int64)&v147,
                    (__int64)&v175,
                    (__int64)&v158);
                }
                *(_DWORD *)v46 = v48;
                *(_QWORD *)(v46 + 24) = 0LL;
                *(_DWORD *)(v46 + 4) = 0;
                *(_QWORD *)(v46 + 16) = 0LL;
              }
            }
          }
        }
      }
    }
    if ( (*(_DWORD *)(*((_QWORD *)v10 + 61) + 8LL) & v21) == 0 )
    {
      v9 |= 0x100u;
      goto LABEL_77;
    }
    v53 = *(_DWORD *)(*((_QWORD *)v10 + 61) + 8LL);
    v54 = *((_QWORD *)v10 + 59);
    if ( *(struct tagTHREADINFO **)(v54 + 88) != v10 || (*(_DWORD *)(v54 + 500) & 0x400) == 0 )
    {
      goto LABEL_92;
    }
    EtwTraceInputQueueNoRemoveLocker();
    if ( ((unsigned __int16)v53 & (unsigned __int16)v21 & 0x3C07) == 0 )
    {
      if ( (v53 & 0x2000) != 0 )
      {
        v9 |= 0x200u;
        goto LABEL_77;
      }
LABEL_92:
      v55 = v149;
      goto LABEL_93;
    }
    v55 = v149;
    v56 = xxxScanSysQueue(
            (__int64)v10,
            a1,
            (__int64)v149,
            v176,
            v143,
            a5,
            (unsigned __int16)v53 & (unsigned __int16)v21 & 0x3C07,
            &v139);
    if ( v56 == 1 )
    {
      v9 |= 2u;
      goto LABEL_132;
    }
    if ( !v56 )
    {
      UnblockDeferredInput(v10);
    }
LABEL_93:
    if ( ((unsigned __int8)v53 & (unsigned __int8)v21 & 8) == 0 )
    {
      goto LABEL_105;
    }
    PostMessage = xxxReadPostMessage(v10, a1, v55, v176, v143, v136);
    v58 = 0;
    if ( PostMessage )
    {
      break;
    }
    if ( (v55 || v176 <= v143 && v143 >= 0x200 && v176 <= 0x20E && (v176 || v143 != -1) && v176 > 0x60)
      && (*((_DWORD *)v10 + 344) & 0x20000000) != 0 )
    {
      memset(&v166, 0, sizeof(v166));
      if ( (unsigned int)xxxReadPostMessage(v10, &v166, 0LL, 0x60u, 0x60u, 1u) )
      {
        xxxSendPostedMessage(&v166, &v166);
      }
    }
LABEL_105:
    if ( v55 == (struct tagWND *)1 )
    {
      v9 |= 0x400u;
      goto LABEL_77;
    }
    if ( ((unsigned __int16)v53 & (unsigned __int16)v21 & 0x3C07) != 0 )
    {
      v59 = xxxScanSysQueue(
              (__int64)v10,
              a1,
              (__int64)v55,
              v176,
              v143,
              a5,
              (unsigned __int16)v53 & (unsigned __int16)v21 & 0x3C07,
              &v139);
      if ( v59 == 2 )
      {
        if ( (unsigned int)IsShellFrameHangResilient((__int64)v10)
          && ((unsigned __int8)v53 & (unsigned __int8)v21 & 1) != 0
          && a6 )
        {
          v60 = v144;
          if ( v144 )
          {
            v62 = v141;
            v61 = v140;
          }
          else
          {
            v61 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
            v140 = v61;
            v60 = v61;
            v144 = v61;
            v62 = 0;
            v141 = 0;
          }
          v28 = (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - v60;
          if ( (unsigned int)v28 < 0xFA )
          {
            xxxSleepThread2(v21, 0xAu, 1, 0, (enum SLEEP_STATUS *)&v142);
            v141 = v62 + 1;
            goto LABEL_261;
          }
          if ( v61 == v60 )
          {
            TraceLoggingSysQueueLockedRetryFailed();
            v140 = 0;
          }
        }
      }
      else
      {
        v140 = 0;
        v141 = 0;
        v144 = 0;
        if ( v59 == 1 )
        {
          v9 |= 2u;
LABEL_132:
          v64 = 0LL;
          goto LABEL_133;
        }
      }
    }
    else if ( (v53 & 0x2000) != 0 )
    {
      v9 |= 0x800u;
      goto LABEL_77;
    }
    if ( ((unsigned __int8)v21 & *(_BYTE *)(*((_QWORD *)v10 + 61) + 8LL) & 0x40) != 0 )
    {
      xxxReceiveMessages(v10);
    }
    else if ( (*(_DWORD *)(*((_QWORD *)v10 + 61) + 8LL) & 0x40) != 0 )
    {
      v9 |= 0x1000u;
      goto LABEL_77;
    }
    if ( (*(_DWORD *)(*((_QWORD *)v10 + 61) + 8LL) & v21) == 0 )
    {
      v9 |= 0x2000u;
      goto LABEL_77;
    }
    v63 = *(_DWORD *)(*((_QWORD *)v10 + 61) + 8LL);
    if ( ((unsigned __int8)v63 & (unsigned __int8)v21 & 0x20) != 0 && (unsigned int)xxxDoPaint(v55, (__int64)a1) )
    {
      v9 |= 4u;
      goto LABEL_132;
    }
    if ( !v148 )
    {
      zzzWakeInputIdle((__int64)v10);
      xxxReceiveMessages(v10);
      if ( ((unsigned __int8)v21 & *(_BYTE *)(*((_QWORD *)v10 + 61) + 8LL) & 0x40) != 0 )
      {
        xxxReceiveMessages(v10);
      }
      else if ( (*(_DWORD *)(*((_QWORD *)v10 + 61) + 8LL) & 0x40) != 0 )
      {
        v9 |= 0x4000u;
        goto LABEL_77;
      }
      if ( (*(_DWORD *)(*((_QWORD *)v10 + 61) + 8LL) & v21) == 0 )
      {
        v9 |= 0x8000u;
        goto LABEL_77;
      }
      v63 = *(_DWORD *)(*((_QWORD *)v10 + 61) + 8LL);
    }
    if ( ((unsigned __int8)v63 & (unsigned __int8)v21 & 0x10) != 0 && (unsigned int)DoTimer((__int64)v55) )
    {
      v9 |= 8u;
      goto LABEL_261;
    }
LABEL_77:
    v51 = *((_QWORD *)v10 + 59);
    if ( *(struct tagTHREADINFO **)(v51 + 88) == v10 )
    {
      *(_QWORD *)(v51 + 96) = 0LL;
      v52 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v68 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v52 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v69 = *((_QWORD *)v10 + 59);
        v70 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v28);
        HIDWORD(v132) = HIDWORD(v10);
        HIDWORD(v131) = HIDWORD(v69);
        WPP_RECORDER_AND_TRACE_SF_qqq(
          WPP_GLOBAL_Control->Logger,
          v52,
          v68,
          *(void **)(v70 + 56744),
          4u,
          v130,
          0x15u,
          (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids);
      }
      *(_QWORD *)(*((_QWORD *)v10 + 59) + 88LL) = 0LL;
      **((_DWORD **)v10 + 61) &= ~1u;
      v21 = v138;
    }
    if ( tagQ::AreMultipleThreadsAttached(*((tagQ **)v10 + 59)) )
    {
      v34 = *(_QWORD *)(v71 + 40);
      if ( v34 )
      {
        if ( (*(_DWORD *)(v34 + 100) & 0x10) == 0 )
        {
          v72 = *(struct tagTHREADINFO **)(v34 + 104);
          if ( v72 )
          {
            if ( v72 != v10 )
            {
              WakeSomeoneAfterUnlockingOrUndeferring((struct tagQMSG *)v34);
            }
          }
        }
      }
    }
    if ( !a6 )
    {
      if ( (a5 & 2) == 0 )
      {
        zzzWakeInputIdle((__int64)v10);
        xxxReceiveMessages(v10);
      }
LABEL_297:
      LOBYTE(v85) = v136;
LABEL_298:
      v14 = 0;
      goto LABEL_299;
    }
    if ( v146 )
    {
      v73 = xxxSleepThreadWithPwnd((struct tagTHREADINFO **)v149, v21);
LABEL_171:
      if ( !v73 )
      {
        v9 |= 0x10000u;
        goto LABEL_297;
      }
      v9 = 0;
LABEL_261:
      v37 = v134;
      v36 = v135;
      goto LABEL_262;
    }
    v142 = 0;
    v74 = *((_QWORD *)v10 + 59);
    v75 = *(_QWORD *)(v74 + 96);
    v76 = *(struct tagTHREADINFO **)(v74 + 88);
    v77 = IsShellFrameHangResilient((__int64)v10);
    if ( v77 )
    {
      v140 = 0;
      v141 = 0;
      v144 = 0;
    }
    v73 = xxxSleepThread2(v21, v77 != 0 ? 0x7530 : 0, 1, 0, (enum SLEEP_STATUS *)&v142);
    v78 = IsShellFrameHangResilient((__int64)v10);
    v28 = 0LL;
    if ( !v78 )
    {
      goto LABEL_171;
    }
    v34 = *(_QWORD *)(*((_QWORD *)v10 + 59) + 144LL);
    if ( v34 != *((_QWORD *)v10 + 210) )
    {
      if ( v34 )
      {
        goto LABEL_171;
      }
    }
    if ( !v142 )
    {
      goto LABEL_171;
    }
    v126 = SlowAppThreadInShellFrame(v10, v76, v75, v142 == 2);
    v35 = v133;
    v37 = v134;
    v36 = v135;
    if ( v126 )
    {
      TryDetachShellFrame((__int64)v10, (__int64)v126, v142 == 2, 0);
LABEL_262:
      v35 = v133;
    }
  }
  v64 = 0LL;
  if ( v136 )
  {
    message = a1->message;
    if ( (unsigned int)message < 0x400 )
    {
      v58 = (unsigned __int16)MessageTable[message] >> 15;
    }
    if ( v58 )
    {
      xxxSendPostedMessage(a1, a1);
    }
  }
  v9 |= 1u;
LABEL_133:
  v137 = v9;
  v65 = a1->message;
  if ( (_DWORD)v65 != 595 || (v66 = -1LL, a1->lParam != -1) )
  {
    v66 = 0LL;
  }
  if ( (unsigned int)(v65 - 571) <= 1 )
  {
    if ( (*((_QWORD *)v10 + 172) & 0x2000002000LL) == 0 && a1->lParam == 1 )
    {
      v67 = 1;
      goto LABEL_190;
    }
LABEL_189:
    v67 = 0;
    goto LABEL_190;
  }
  if ( (unsigned int)(v65 - 577) <= 3 || (unsigned int)(v65 - 581) <= 5 || (v80 = 0, (unsigned int)(v65 - 593) <= 2) )
  {
    v80 = 1;
  }
  if ( !v80 || (v81 = (unsigned int)IsPointerMessageTouchpad(v10, v66, a1->wParam) == 0, v82 = 1, v81) )
  {
    v82 = 0;
  }
  if ( !v82 )
  {
    goto LABEL_189;
  }
  v67 = 1;
  if ( ShouldReceiveTouchpadMessages(v10, (__int64)a1->hwnd) )
  {
    goto LABEL_189;
  }
LABEL_190:
  v145 = v67;
  v83 = a1->message;
  if ( v83 == 842 || v83 == 537 || v83 == 568 )
  {
    Feature_MTestAbSh1__private_IsEnabledPreCheck();
    v84 = 1;
  }
  else
  {
    v84 = 0;
  }
  v85 = v136;
  if ( !v136 )
  {
    goto LABEL_315;
  }
  v86 = a1->message;
  if ( v86 == 258
    || (v87 = v86 - 578, v87 <= 5) && (v65 = 51LL, _bittest((const int *)&v65, v87))
    || v84
    || LOWORD(a1->message) >= 0xC000u )
  {
    if ( (unsigned int)xxxCallCtfHook(3LL, 0LL, (unsigned int)a5, (__int128 *)a1) )
    {
      v88 = a1->message;
      if ( v88 == 258 )
      {
        a1->message = 0;
        goto LABEL_205;
      }
      if ( v88 == 842 )
      {
LABEL_205:
        a1->lParam = 0LL;
        a1->wParam = 0LL;
      }
    }
  }
  if ( !v139 || !*((_QWORD *)v10 + 188) && !*((_QWORD *)v10 + 190) )
  {
LABEL_315:
    if ( !v67 )
    {
      v89 = *((_QWORD *)v10 + 64);
      v65 = (unsigned int)(*((_DWORD *)v10 + 182) | *(_DWORD *)(*(_QWORD *)v89 + 16LL));
      if ( ((*((_BYTE *)v10 + 728) | *(_BYTE *)(*(_QWORD *)v89 + 16LL)) & 0x10) != 0 )
      {
        v153 = a1->message;
        lParam = (void *)a1->lParam;
        LODWORD(v91) = 0;
        v92 = 0LL;
        v93 = 0LL;
        v155 = 0LL;
        if ( v153 == 255 )
        {
          if ( lParam )
          {
            v92 = (struct tagHIDDATA *)HMValidateHandleNoSecure((int)lParam, 18);
            if ( v92 )
            {
              FlushPostedRawInput((_SLIST_HEADER *)v10);
              if ( (unsigned int)Feature_3798183227__private_IsEnabledDeviceUsageNoInline() )
              {
                v94 = UnlinkHidData(v10, v92, 0LL);
              }
              else
              {
                v94 = UnlinkHidData(v10, v92, &v155);
                v93 = v155;
              }
              v92 = v94;
              if ( v94 )
              {
                v64 = (__int64 *)*((_QWORD *)v10 + 144);
                *((_QWORD *)v10 + 144) = v94;
                if ( (unsigned int)Feature_2951380280__private_IsEnabledDeviceUsageNoInline() )
                {
                  if ( v64 )
                  {
                    v91 = *v64;
                  }
                }
              }
            }
          }
        }
        xxxCallHook(0LL, (unsigned int)a5, (__int64)a1, 3);
        if ( v92 )
        {
          if ( (unsigned int)Feature_2951380280__private_IsEnabledDeviceUsageNoInline() )
          {
            v95 = 0LL;
            if ( v64 )
            {
              v95 = HMValidateHandleNoSecure(v91, 18);
            }
            if ( !v95 || *(struct tagTHREADINFO **)(v95 + 16) != v10 )
            {
              v95 = 0LL;
            }
            *((_QWORD *)v10 + 144) = v95;
          }
          else
          {
            *((_QWORD *)v10 + 144) = v64;
          }
          if ( a1->message == 255 )
          {
            v96 = HMValidateHandleNoSecure((int)lParam, 18);
            if ( !(unsigned int)Feature_3545922874__private_IsEnabledDeviceUsageNoInline() )
            {
              goto LABEL_235;
            }
            if ( v96 )
            {
              if ( *(struct tagTHREADINFO **)(v96 + 16) != v10 )
              {
                v96 = 0LL;
              }
LABEL_235:
              if ( v96 )
              {
                *(_DWORD *)(v96 + 48) &= ~1u;
                if ( (unsigned int)Feature_3798183227__private_IsEnabledDeviceUsageNoInline() )
                {
                  *(_QWORD *)(v96 + 32) = *((_QWORD *)v10 + 148);
                  *((_QWORD *)v10 + 148) = v96;
                }
                else
                {
                  *(_QWORD *)(v96 + 32) = *v93;
                  *v93 = (struct tagHIDDATA *)v96;
                }
              }
            }
          }
        }
        if ( v153 == 255 && lParam && !a1->message )
        {
          InputTraceLogging::RawInput::HijackHidData(lParam);
        }
        v85 = v136;
        v21 = v138;
        v9 = v137;
      }
    }
  }
  if ( v85 )
  {
    if ( *((_DWORD *)v10 + 314) )
    {
      PointerPromotion::xxxCompletePendingPromotion(v10, (struct tagTHREADINFO *)v65);
    }
    if ( a1->message == 583 && _bittest16((const signed __int16 *)&a1->wParam + 1, 0xDu) )
    {
      PointerPromotion::MarkPendingPromotion(v10, (struct tagTHREADINFO *)LOWORD(a1->wParam));
    }
    wParam = 0;
    if ( IsPointerInputMessageWithState(a1->message) )
    {
      wParam = a1->wParam;
    }
    v100 = W32GetUserSessionState(v99, v98);
    CTouchProcessor::UpdateThreadPointerList(*(_QWORD *)(v100 + 3256), (__int64)v10 + 1224, wParam);
  }
  if ( v139 )
  {
    v101 = *((_DWORD *)v139 + 25);
    if ( (v101 & 0x100) != 0 )
    {
      if ( v85 )
      {
        if ( *((_QWORD *)v10 + 190) )
        {
          InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
            v157,
            (const size_t *)"ShellHandwriting Delegation",
            0LL);
          InputTraceLogging::Delivery::CallShellHandwritingDelegateThread(v139, v102, v103, v104);
          InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
            v165,
            (const size_t *)"ShellHandwriting DelegationCallout",
            (const struct InputTraceLogging::ThreadLockedPerfRegion *)v157);
          v105 = xxxClientCallDelegateThread(*((_QWORD *)v10 + 190), (__int64)a1, *((_QWORD *)v10 + 189));
          InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v165, v106);
          v107 = *((unsigned int *)v139 + 25);
          if ( (v107 & 0x20) != 0 )
          {
            v108 = W32GetUserSessionState(v139, v107);
            TouchProcessorLock = (PERESOURCE *)CTouchProcessor::GetTouchProcessorLock(*(_QWORD *)(v108 + 3256));
            CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v173, TouchProcessorLock, v110);
            *((_DWORD *)v139 + 25) &= ~0x100u;
            _HandleShellHandwritingDelegatedInputWorker(v10, v105, v139);
            CInpLockGuardExclusive::~CInpLockGuardExclusive(v173);
          }
          v111 = v157;
LABEL_260:
          v9 = 0x20000;
          InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v111, v107);
          goto LABEL_261;
        }
        if ( *((_QWORD *)v10 + 188) )
        {
          InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v156, (const size_t *)"Delegation", 0LL);
          EtwTraceBeginDelegateInputCallback((__int64)v139, (__int64)a1);
          InputTraceLogging::Delivery::CallDelegateThread(v139);
          InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
            &v163,
            (const size_t *)"DelegationCallout",
            (const struct InputTraceLogging::ThreadLockedPerfRegion *)&v156);
          v112 = xxxClientCallDelegateThread(*((_QWORD *)v10 + 188), (__int64)a1, *((_QWORD *)v10 + 189));
          InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v163, v113);
          EtwTraceEndDelegateInputCallback((__int64)v139, (__int64)a1);
          v107 = *((unsigned int *)v139 + 25);
          if ( (v107 & 0x20) != 0 )
          {
            v114 = W32GetUserSessionState(v139, v107);
            v115 = (PERESOURCE *)CTouchProcessor::GetTouchProcessorLock(*(_QWORD *)(v114 + 3256));
            CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v174, v115, v116);
            *((_DWORD *)v139 + 25) &= ~0x100u;
            _HandleDelegatedInputWorker(v10, v112, v139);
            CInpLockGuardExclusive::~CInpLockGuardExclusive(v174);
          }
          v111 = &v156;
          goto LABEL_260;
        }
      }
      *((_DWORD *)v139 + 25) = v101 & 0xFFFFFEFF;
    }
  }
  if ( v145 )
  {
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v164, (const size_t *)"PTPDownleveling", 0LL);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || WPP_GLOBAL_Control->Level < 5u )
    {
      v118 = 0;
      v117 = 1LL;
    }
    else
    {
      v117 = 1LL;
      v118 = 1;
    }
    v119 = &WPP_RECORDER_INITIALIZED;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v120 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v120 = 0;
    }
    if ( v118 || v120 )
    {
      wParam_low = LOWORD(a1->wParam);
      v122 = a1->message;
      v123 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      LODWORD(v132) = wParam_low;
      LODWORD(v131) = v122;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v118,
        v120,
        *(void **)(v123 + 56744),
        5u,
        0xAu,
        0x16u,
        (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids,
        v131,
        v132);
    }
    xxxClientCallDefaultInputHandler((__int64 *)a1, (__int64)v119, v117);
    v167 = 0LL;
    v168 = 0LL;
    v169 = 0LL;
    *(_OWORD *)&a1->hwnd = 0LL;
    *(_OWORD *)&a1->wParam = 0LL;
    *(_OWORD *)&a1->time = 0LL;
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v164, v124);
    v21 = v138;
    goto LABEL_261;
  }
  if ( IsMiPPointerMessage(a1->message, a1->wParam) )
  {
    v34 = HMValidateHandleNoSecure((int)a1->hwnd, 1);
    if ( v34 )
    {
      if ( !IsMiPEnabledForWindow(v34) )
      {
        TraceLoggingMiPSuppressedForWindow((const struct tagWND *)v34, a1->message, v85, v125);
        if ( v85 )
        {
          xxxClientCallDefWindowProc((__int64 *)a1, v28);
        }
        v170 = 0LL;
        v171 = 0LL;
        v172 = 0LL;
        *(_OWORD *)&a1->hwnd = 0LL;
        *(_OWORD *)&a1->wParam = 0LL;
        *(_OWORD *)&a1->time = 0LL;
        goto LABEL_261;
      }
    }
  }
  if ( a6 && a1->message == 18 )
  {
    v9 |= 0x40000u;
    goto LABEL_298;
  }
  v14 = 1;
  if ( v85 )
  {
    FreeSavedMessageInfoHandles(v10);
    SaveMessageInfoHandle((_SLIST_HEADER *)v10, a1);
  }
LABEL_299:
  if ( v146 )
  {
    Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v28);
  }
  if ( !(unsigned int)HandleProcessSpinning(v34, v28) )
  {
    v14 = 0;
    goto LABEL_310;
  }
  if ( v14 )
  {
    if ( a1->message == 512 && (*((_DWORD *)v10 + 344) & 0x40000) != 0 )
    {
      v127 = (_DWORD *)*((_QWORD *)v10 + 90);
      if ( v127 )
      {
        if ( (v127[50] & 0x8000) != 0 && v127[67] )
        {
          v127[68] += ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - v127[67];
          ++v127[69];
          v127[67] = 0;
        }
      }
    }
LABEL_310:
    if ( v14 )
    {
      *((_QWORD *)v10 + 166) = a1->hwnd;
      *((_DWORD *)v10 + 334) = a1->message;
      *((_QWORD *)v10 + 168) = a1->wParam;
      v128 = (struct tagWND *)HMValidateHandleNoSecure((int)a1->hwnd, 1);
      InputTraceLogging::Delivery::GetMessageW(a1, v10, v128, v129, v85);
    }
  }
  EtwTraceBeginAppMessageProcessing(a6, v9, (__int64)a1);
LABEL_7:
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v15);
  return v14;
}
