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
  unsigned __int64 v13; // r15
  unsigned int v14; // ebx
  __int64 v15; // rdx
  unsigned int v17; // edx
  unsigned int v18; // eax
  unsigned __int64 v19; // rdx
  _QWORD *v20; // r11
  unsigned int v21; // r12d
  struct tagWND *v22; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v24; // rbx
  __int64 v25; // rdx
  char v26; // bl
  unsigned __int64 v27; // rdx
  __int64 v28; // rdi
  struct tagTHREADINFO *v29; // rcx
  char v30; // r15
  char v31; // r12
  __int64 UserSessionState; // rax
  __int64 v33; // rcx
  __int16 v34; // bx
  unsigned int v35; // r15d
  int v36; // edi
  __int64 v37; // rcx
  __int64 v38; // rcx
  int v39; // eax
  const struct tagQ *v40; // rcx
  LARGE_INTEGER PerformanceCounter; // r15
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rbx
  int v46; // ecx
  ULONG64 v47; // rdi
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // rax
  char v51; // r15
  int v52; // ebx
  __int64 v53; // rcx
  struct tagWND *v54; // rdi
  int v55; // eax
  int PostMessage; // eax
  int v57; // ecx
  int v58; // eax
  int v59; // r8d
  int v60; // r9d
  int v61; // ebx
  int v62; // ebx
  __int64 *v63; // rdi
  __int64 v64; // rdx
  __int64 v65; // r9
  int v66; // ebx
  char v67; // r12
  __int64 v68; // rdi
  __int64 v69; // rax
  __int64 v70; // r8
  struct tagTHREADINFO *v71; // rax
  int v72; // ebx
  __int64 v73; // rax
  __int64 v74; // rdi
  struct tagTHREADINFO *v75; // r15
  int v76; // eax
  int v77; // eax
  __int64 message; // rax
  int v79; // eax
  bool v80; // zf
  int v81; // eax
  UINT v82; // eax
  int v83; // ecx
  BOOL v84; // r15d
  UINT v85; // eax
  unsigned int v86; // eax
  UINT v87; // eax
  __int64 v88; // rax
  void *lParam; // r12
  __int64 v90; // r15
  struct tagHIDDATA *v91; // rbx
  struct tagHIDDATA **v92; // r13
  struct tagHIDDATA *v93; // rax
  __int64 v94; // rax
  __int64 v95; // rbx
  unsigned __int16 wParam; // bx
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // rax
  int v100; // eax
  __int64 v101; // rdx
  __int64 v102; // r8
  __int64 v103; // r9
  int v104; // ebx
  __int64 v105; // rdx
  __int64 v106; // rdx
  __int64 v107; // rax
  PERESOURCE *TouchProcessorLock; // rax
  void *v109; // r8
  const size_t ***v110; // rcx
  unsigned int v111; // ebx
  __int64 v112; // rdx
  __int64 v113; // rax
  PERESOURCE *v114; // rax
  void *v115; // r8
  char v116; // r12
  char v117; // r15
  int wParam_low; // ebx
  UINT v119; // edi
  __int64 v120; // rax
  __int64 v121; // rdx
  __int64 v122; // r9
  struct tagTHREADINFO *v123; // rax
  _DWORD *v124; // r8
  struct tagWND *v125; // rax
  struct tagBWND *v126; // r9
  __int64 v127; // [rsp+28h] [rbp-260h]
  __int64 v128; // [rsp+40h] [rbp-248h]
  __int64 v129; // [rsp+48h] [rbp-240h]
  __int16 v130; // [rsp+70h] [rbp-218h]
  int v131; // [rsp+74h] [rbp-214h]
  unsigned int v132; // [rsp+78h] [rbp-210h]
  unsigned int v133; // [rsp+7Ch] [rbp-20Ch]
  unsigned int v134; // [rsp+80h] [rbp-208h]
  unsigned int v135; // [rsp+84h] [rbp-204h]
  struct tagQMSG *v136; // [rsp+88h] [rbp-200h] BYREF
  int v137; // [rsp+90h] [rbp-1F8h]
  int v138; // [rsp+94h] [rbp-1F4h]
  int v139; // [rsp+98h] [rbp-1F0h] BYREF
  unsigned int v140; // [rsp+9Ch] [rbp-1ECh]
  int v141; // [rsp+A0h] [rbp-1E8h]
  int v142; // [rsp+A4h] [rbp-1E4h]
  int v143; // [rsp+A8h] [rbp-1E0h]
  __int16 v144; // [rsp+ACh] [rbp-1DCh] BYREF
  int v145; // [rsp+B0h] [rbp-1D8h]
  struct tagWND *v146; // [rsp+B8h] [rbp-1D0h]
  int v147; // [rsp+C8h] [rbp-1C0h] BYREF
  int v148; // [rsp+CCh] [rbp-1BCh] BYREF
  int v149; // [rsp+D0h] [rbp-1B8h] BYREF
  UINT v150; // [rsp+D4h] [rbp-1B4h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+E0h] [rbp-1A8h] BYREF
  struct tagHIDDATA **v152; // [rsp+F0h] [rbp-198h] BYREF
  const size_t **v153; // [rsp+F8h] [rbp-190h] BYREF
  const size_t **v154[2]; // [rsp+100h] [rbp-188h] BYREF
  unsigned __int64 v155; // [rsp+110h] [rbp-178h] BYREF
  unsigned __int64 v156; // [rsp+118h] [rbp-170h] BYREF
  unsigned __int64 v157; // [rsp+120h] [rbp-168h] BYREF
  __int64 v158; // [rsp+128h] [rbp-160h] BYREF
  signed __int32 v159; // [rsp+130h] [rbp-158h]
  const size_t **v160; // [rsp+138h] [rbp-150h] BYREF
  const size_t **v161; // [rsp+140h] [rbp-148h] BYREF
  const size_t **v162[3]; // [rsp+148h] [rbp-140h] BYREF
  tagMSG v163; // [rsp+160h] [rbp-128h] BYREF
  __int128 v164; // [rsp+190h] [rbp-F8h]
  __int128 v165; // [rsp+1A0h] [rbp-E8h]
  __int128 v166; // [rsp+1B0h] [rbp-D8h]
  __int128 v167; // [rsp+1C0h] [rbp-C8h]
  __int128 v168; // [rsp+1D0h] [rbp-B8h]
  __int128 v169; // [rsp+1E0h] [rbp-A8h]
  PERESOURCE *v170[6]; // [rsp+1F0h] [rbp-98h] BYREF
  PERESOURCE *v171[13]; // [rsp+220h] [rbp-68h] BYREF
  __int16 v172; // [rsp+298h] [rbp+10h] BYREF
  unsigned int v173; // [rsp+2A0h] [rbp+18h]

  v173 = a3;
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3);
  v139 = 0;
  v141 = 0;
  v137 = 0;
  v138 = 0;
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
    v13 = a2;
    v146 = (struct tagWND *)a2;
    v143 = 0;
  }
  else
  {
    v12 = (struct tagWND *)ValidateHwnd(a2);
    v13 = (unsigned __int64)v12;
    v146 = v12;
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
    v143 = 1;
  }
  ++*(_QWORD *)(*((_QWORD *)v10 + 66) + 8LL);
  v17 = -1;
  if ( a4 )
  {
    v17 = a4;
  }
  v140 = v17;
  _InterlockedExchange(
    (volatile __int32 *)(*((_QWORD *)v10 + 61) + 20LL),
    (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
  v18 = CalcWakeMask(v173, v17, WORD1(a5));
  v21 = v18;
  v135 = v18;
  if ( (v18 & 0x1C07) != 0 )
  {
    v19 = (*v20 * (unsigned __int64)SharedUserData.TickCountMultiplier) >> 24;
    *((_DWORD *)v10 + 424) = v19;
  }
  if ( WaitMaskIncludesUserInput(v18, v19) )
  {
    if ( v143 )
    {
      if ( *(struct tagTHREADINFO **)(v13 + 16) != v10 )
      {
        goto LABEL_21;
      }
      v22 = (struct tagWND *)v13;
    }
    else
    {
      if ( a2 )
      {
        goto LABEL_21;
      }
      v22 = 0LL;
    }
    xxxUpdateInputHangInfo(v22, 1LL);
  }
LABEL_21:
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  v24 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v24 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( (*(_DWORD *)(v24 + 12) & 4) != 0 )
  {
    if ( (unsigned int)Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline() )
    {
      zzzClearStartGlass(v24, v25);
    }
    else
    {
      *(_DWORD *)(v24 + 12) &= ~4u;
      zzzCalcStartCursorHide(0LL, 0LL);
    }
  }
  xxxDoSysExpungeIfNeeded((__int64)v10);
  v26 = a5;
  v27 = 1LL;
  v133 = a5 & 1;
  if ( (a5 & 1) != 0
    && (v21 & 0x1CBF) != 0
    && (*((_DWORD *)v10 + 344) & 0x80000) != 0
    && (*(_DWORD *)(*((_QWORD *)v10 + 61) + 8LL) & v21) != 0 )
  {
    TryAttachShellFrame(v10, 1LL);
    v27 = 1LL;
  }
  v28 = *((_QWORD *)v10 + 59);
  if ( *((_QWORD *)v10 + 70) )
  {
LABEL_35:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
      || (v30 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v30 = 0;
    }
    v27 = (unsigned __int64)&WPP_RECORDER_INITIALIZED;
    v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      HIDWORD(v129) = HIDWORD(v10);
      HIDWORD(v128) = HIDWORD(v28);
      WPP_RECORDER_AND_TRACE_SF_qqq(
        WPP_GLOBAL_Control->Logger,
        v30,
        v31,
        *(void **)(UserSessionState + 56744),
        4u,
        v127,
        0x14u,
        (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids);
      v26 = a5;
    }
    *(_QWORD *)(v28 + 88) = 0LL;
    v29 = 0LL;
    v21 = v135;
LABEL_43:
    if ( v29 == v10 )
    {
      goto LABEL_45;
    }
    goto LABEL_44;
  }
  v29 = *(struct tagTHREADINFO **)(v28 + 88);
  if ( v29 == v10 )
  {
    if ( *(_QWORD *)(v28 + 96) != *((_QWORD *)v10 + 78) )
    {
      goto LABEL_43;
    }
    goto LABEL_35;
  }
LABEL_44:
  **((_DWORD **)v10 + 61) &= ~1u;
LABEL_45:
  *((_WORD *)v10 + 464) = 0;
  v33 = v26 & 2;
  v145 = v26 & 2;
  if ( (v26 & 2) == 0 )
  {
    v145 = v26 & 2;
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 134, 0, 0) & 0x80000) != 0 )
    {
      v159 = _InterlockedCompareExchange((volatile signed __int32 *)v10 + 134, 0, 0);
      v33 = *((_QWORD *)v10 + 66);
      *(_DWORD *)(v33 + 28) = v159 & 0xFFF7FFFF;
      _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)v10 + 61) + 8LL), 0x2000u);
      _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)v10 + 61) + 4LL), 0x2000u);
      _InterlockedAnd((volatile signed __int32 *)v10 + 134, 0xFFF7FFFF);
      v145 = v26 & 2;
    }
  }
  v34 = v21 & 0xFFBF;
  v130 = v21 & 0xFFBF;
  v35 = ~(v21 & 0xFFFFFFBF);
  v132 = v35;
  v36 = v21 & 0x1C07;
  v131 = v36;
  while ( 1 )
  {
    v136 = 0LL;
    v37 = *(_QWORD *)(W32GetUserSessionState(v33, v27) + 17968);
    if ( *((_QWORD *)v10 + 62) == v37 )
    {
      *(_QWORD *)(W32GetUserSessionState(v37, v27) + 17968) = 0LL;
      if ( *((_QWORD *)v10 + 62) )
      {
        zzzReattachThreads(2, 0LL, 0LL);
      }
    }
    *((_WORD *)v10 + 464) |= v34 & (unsigned __int16)*(_DWORD *)(*((_QWORD *)v10 + 61) + 4LL);
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)v10 + 61) + 4LL), v35);
    if ( ((unsigned __int8)v21 & *(_BYTE *)(*((_QWORD *)v10 + 61) + 8LL) & 0x40) != 0 )
    {
      xxxReceiveMessages(v10);
    }
    else if ( (*(_DWORD *)(*((_QWORD *)v10 + 61) + 8LL) & 0x40) != 0 )
    {
      v9 |= 0x80u;
      goto LABEL_77;
    }
    if ( v36 != 0 && (v21 & 0x40) != 0 )
    {
      xxxProcessDelegateCapturedPointers((__int64)v10, (struct tagWND *)v27);
    }
    if ( tagTHREADINFO::HasCoreMessagingWindow(v10) && (v21 & 8) != 0 )
    {
      xxxDrainQueueCompletions((void *)0x80000000LL, v27);
    }
    v38 = *((_QWORD *)v10 + 59);
    v39 = *(_DWORD *)(v38 + 500);
    if ( (v39 & 0x1000) != 0 && !*(_DWORD *)(v38 + 56) && (v39 & 0x20) == 0 )
    {
      *(_DWORD *)(v38 + 500) = v39 & 0xFFFFEFFF;
      if ( !(unsigned int)Feature_YieldInputQueue3__private_IsEnabledDeviceUsageNoInline() )
      {
        v40 = (const struct tagQ *)*((_QWORD *)v10 + 59);
        if ( *((_WORD *)v40 + 294) > 1u )
        {
          InputTraceLogging::Mouse::StrugglingInputQueueStop(v40);
          if ( dword_1403BFC98 )
          {
            if ( tlgKeywordOn((__int64)&dword_1403BFC98, 0x400000000000LL) )
            {
              PerformanceCounter = KeQueryPerformanceCounter(0LL);
              v44 = W32GetUserSessionState(v43, v42);
              v45 = v44 + 56760;
              v46 = *(_DWORD *)(v44 + 56764);
              if ( !v46 )
              {
                *(LARGE_INTEGER *)(v44 + 56768) = PerformanceCounter;
              }
              *(_DWORD *)(v44 + 56764) = v46 + 1;
              v27 = PerformanceCounter.QuadPart - *(_QWORD *)(*((_QWORD *)v10 + 59) + 592LL);
              *(_QWORD *)(v44 + 56776) += v27;
              if ( v27 > *(_QWORD *)(v44 + 56784) )
              {
                *(_QWORD *)(v44 + 56784) = v27;
                *(_DWORD *)(v44 + 56792) = *(_DWORD *)(*((_QWORD *)v10 + 58) + 56LL);
                *(_DWORD *)(v44 + 56796) = *(_DWORD *)(*((_QWORD *)v10 + 59) + 584LL);
                *(_WORD *)(v44 + 56800) = *(_WORD *)(*((_QWORD *)v10 + 59) + 590LL);
                *(_WORD *)(v44 + 56802) = *(_WORD *)(*((_QWORD *)v10 + 59) + 588LL);
              }
              v47 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
              if ( (unsigned int)(v47 - *(_DWORD *)v45) >= 0xEA60 )
              {
                if ( (unsigned int)dword_1403BFC98 > 5 && tlgKeywordOn((__int64)&dword_1403BFC98, 0x400000000000LL) )
                {
                  v155 = (unsigned __int64)(1000LL * *(_QWORD *)(v45 + 24)) / gliQpcFreq;
                  v172 = *(_WORD *)(v45 + 42);
                  v144 = *(_WORD *)(v45 + 40);
                  v147 = *(_DWORD *)(v45 + 36);
                  v156 = (unsigned __int64)(1000LL * *(_QWORD *)(v45 + 16)) / gliQpcFreq;
                  v157 = (unsigned __int64)(1000 * (PerformanceCounter.QuadPart - *(_QWORD *)(v45 + 8))) / gliQpcFreq;
                  v148 = *(_DWORD *)(v45 + 4);
                  v149 = *(_DWORD *)(v45 + 32);
                  v158 = 0x1000000LL;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<8>>(
                    gliQpcFreq,
                    byte_14038A2A4,
                    v48,
                    v49,
                    (__int64)&v158,
                    (__int64)&v149,
                    (__int64)&v148,
                    (__int64)&v157,
                    (__int64)&v156,
                    (__int64)&v147,
                    (__int64)&v144,
                    (__int64)&v172,
                    (__int64)&v155);
                }
                *(_DWORD *)v45 = v47;
                *(_QWORD *)(v45 + 24) = 0LL;
                *(_DWORD *)(v45 + 4) = 0;
                *(_QWORD *)(v45 + 16) = 0LL;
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
    v52 = *(_DWORD *)(*((_QWORD *)v10 + 61) + 8LL);
    v53 = *((_QWORD *)v10 + 59);
    if ( *(struct tagTHREADINFO **)(v53 + 88) != v10 || (*(_DWORD *)(v53 + 500) & 0x400) == 0 )
    {
      goto LABEL_92;
    }
    EtwTraceInputQueueNoRemoveLocker();
    if ( ((unsigned __int16)v52 & (unsigned __int16)v21 & 0x3C07) == 0 )
    {
      if ( (v52 & 0x2000) != 0 )
      {
        v9 |= 0x200u;
        goto LABEL_77;
      }
LABEL_92:
      v54 = v146;
      goto LABEL_93;
    }
    v54 = v146;
    v55 = xxxScanSysQueue(
            (__int64)v10,
            a1,
            (__int64)v146,
            v173,
            v140,
            a5,
            (unsigned __int16)v52 & (unsigned __int16)v21 & 0x3C07,
            &v136);
    if ( v55 == 1 )
    {
      v9 |= 2u;
      goto LABEL_132;
    }
    if ( !v55 )
    {
      UnblockDeferredInput(v10);
    }
LABEL_93:
    if ( ((unsigned __int8)v52 & (unsigned __int8)v21 & 8) == 0 )
    {
      goto LABEL_105;
    }
    PostMessage = xxxReadPostMessage(v10, a1, v54, v173, v140, v133);
    v57 = 0;
    if ( PostMessage )
    {
      break;
    }
    if ( (v54 || v173 <= v140 && v140 >= 0x200 && v173 <= 0x20E && (v173 || v140 != -1) && v173 > 0x60)
      && (*((_DWORD *)v10 + 344) & 0x20000000) != 0 )
    {
      memset(&v163, 0, sizeof(v163));
      if ( (unsigned int)xxxReadPostMessage(v10, &v163, 0LL, 0x60u, 0x60u, 1u) )
      {
        xxxSendPostedMessage(&v163, &v163);
      }
    }
LABEL_105:
    if ( v54 == (struct tagWND *)1 )
    {
      v9 |= 0x400u;
      goto LABEL_77;
    }
    if ( ((unsigned __int16)v52 & (unsigned __int16)v21 & 0x3C07) != 0 )
    {
      v58 = xxxScanSysQueue(
              (__int64)v10,
              a1,
              (__int64)v54,
              v173,
              v140,
              a5,
              (unsigned __int16)v52 & (unsigned __int16)v21 & 0x3C07,
              &v136);
      if ( v58 == 2 )
      {
        if ( (unsigned int)IsShellFrameHangResilient((__int64)v10)
          && ((unsigned __int8)v52 & (unsigned __int8)v21 & 1) != 0
          && a6 )
        {
          v59 = v141;
          if ( v141 )
          {
            v61 = v138;
            v60 = v137;
          }
          else
          {
            v60 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
            v137 = v60;
            v59 = v60;
            v141 = v60;
            v61 = 0;
            v138 = 0;
          }
          v27 = (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - v59;
          if ( (unsigned int)v27 < 0xFA )
          {
            xxxSleepThread2(v21, 0xAu, 1, 0, (enum SLEEP_STATUS *)&v139);
            v138 = v61 + 1;
            goto LABEL_261;
          }
          if ( v60 == v59 )
          {
            TraceLoggingSysQueueLockedRetryFailed();
            v137 = 0;
          }
        }
      }
      else
      {
        v137 = 0;
        v138 = 0;
        v141 = 0;
        if ( v58 == 1 )
        {
          v9 |= 2u;
LABEL_132:
          v63 = 0LL;
          goto LABEL_133;
        }
      }
    }
    else if ( (v52 & 0x2000) != 0 )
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
    v62 = *(_DWORD *)(*((_QWORD *)v10 + 61) + 8LL);
    if ( ((unsigned __int8)v62 & (unsigned __int8)v21 & 0x20) != 0 && (unsigned int)xxxDoPaint(v54, a1) )
    {
      v9 |= 4u;
      goto LABEL_132;
    }
    if ( !v145 )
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
      v62 = *(_DWORD *)(*((_QWORD *)v10 + 61) + 8LL);
    }
    if ( ((unsigned __int8)v62 & (unsigned __int8)v21 & 0x10) != 0 && (unsigned int)DoTimer((__int64)v54) )
    {
      v9 |= 8u;
      goto LABEL_261;
    }
LABEL_77:
    v50 = *((_QWORD *)v10 + 59);
    if ( *(struct tagTHREADINFO **)(v50 + 88) == v10 )
    {
      *(_QWORD *)(v50 + 96) = 0LL;
      v51 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v67 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v51 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v68 = *((_QWORD *)v10 + 59);
        v69 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v27);
        HIDWORD(v129) = HIDWORD(v10);
        HIDWORD(v128) = HIDWORD(v68);
        WPP_RECORDER_AND_TRACE_SF_qqq(
          WPP_GLOBAL_Control->Logger,
          v51,
          v67,
          *(void **)(v69 + 56744),
          4u,
          v127,
          0x15u,
          (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids);
      }
      *(_QWORD *)(*((_QWORD *)v10 + 59) + 88LL) = 0LL;
      **((_DWORD **)v10 + 61) &= ~1u;
      v21 = v135;
    }
    if ( tagQ::AreMultipleThreadsAttached(*((tagQ **)v10 + 59)) )
    {
      v33 = *(_QWORD *)(v70 + 40);
      if ( v33 )
      {
        if ( (*(_DWORD *)(v33 + 100) & 0x10) == 0 )
        {
          v71 = *(struct tagTHREADINFO **)(v33 + 104);
          if ( v71 )
          {
            if ( v71 != v10 )
            {
              WakeSomeoneAfterUnlockingOrUndeferring((struct tagQMSG *)v33);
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
      LOBYTE(v84) = v133;
LABEL_298:
      v14 = 0;
      goto LABEL_299;
    }
    if ( v143 )
    {
      v72 = xxxSleepThreadWithPwnd((struct tagTHREADINFO **)v146, v21);
LABEL_171:
      if ( !v72 )
      {
        v9 |= 0x10000u;
        goto LABEL_297;
      }
      v9 = 0;
LABEL_261:
      v36 = v131;
      v35 = v132;
      goto LABEL_262;
    }
    v139 = 0;
    v73 = *((_QWORD *)v10 + 59);
    v74 = *(_QWORD *)(v73 + 96);
    v75 = *(struct tagTHREADINFO **)(v73 + 88);
    v76 = IsShellFrameHangResilient((__int64)v10);
    if ( v76 )
    {
      v137 = 0;
      v138 = 0;
      v141 = 0;
    }
    v72 = xxxSleepThread2(v21, v76 != 0 ? 0x7530 : 0, 1, 0, (enum SLEEP_STATUS *)&v139);
    v77 = IsShellFrameHangResilient((__int64)v10);
    v27 = 0LL;
    if ( !v77 )
    {
      goto LABEL_171;
    }
    v33 = *(_QWORD *)(*((_QWORD *)v10 + 59) + 144LL);
    if ( v33 != *((_QWORD *)v10 + 210) )
    {
      if ( v33 )
      {
        goto LABEL_171;
      }
    }
    if ( !v139 )
    {
      goto LABEL_171;
    }
    v123 = SlowAppThreadInShellFrame(v10, v75, v74, v139 == 2);
    v34 = v130;
    v36 = v131;
    v35 = v132;
    if ( v123 )
    {
      TryDetachShellFrame((__int64)v10, (__int64)v123, v139 == 2, 0);
LABEL_262:
      v34 = v130;
    }
  }
  v63 = 0LL;
  if ( v133 )
  {
    message = a1->message;
    if ( (unsigned int)message < 0x400 )
    {
      v57 = (unsigned __int16)MessageTable[message] >> 15;
    }
    if ( v57 )
    {
      xxxSendPostedMessage(a1, a1);
    }
  }
  v9 |= 1u;
LABEL_133:
  v134 = v9;
  v64 = a1->message;
  if ( (_DWORD)v64 != 595 || (v65 = -1LL, a1->lParam != -1) )
  {
    v65 = 0LL;
  }
  if ( (unsigned int)(v64 - 571) <= 1 )
  {
    if ( (*((_QWORD *)v10 + 172) & 0x2000002000LL) == 0 && a1->lParam == 1 )
    {
      v66 = 1;
      goto LABEL_190;
    }
LABEL_189:
    v66 = 0;
    goto LABEL_190;
  }
  if ( (unsigned int)(v64 - 577) <= 3 || (unsigned int)(v64 - 581) <= 5 || (v79 = 0, (unsigned int)(v64 - 593) <= 2) )
  {
    v79 = 1;
  }
  if ( !v79 || (v80 = (unsigned int)IsPointerMessageTouchpad(v10, v65, a1->wParam) == 0, v81 = 1, v80) )
  {
    v81 = 0;
  }
  if ( !v81 )
  {
    goto LABEL_189;
  }
  v66 = 1;
  if ( ShouldReceiveTouchpadMessages(v10, (__int64)a1->hwnd) )
  {
    goto LABEL_189;
  }
LABEL_190:
  v142 = v66;
  v82 = a1->message;
  if ( v82 == 842 || v82 == 537 || v82 == 568 )
  {
    Feature_MTestAbSh1__private_IsEnabledPreCheck();
    v83 = 1;
  }
  else
  {
    v83 = 0;
  }
  v84 = v133;
  if ( !v133 )
  {
    goto LABEL_315;
  }
  v85 = a1->message;
  if ( v85 == 258
    || (v86 = v85 - 578, v86 <= 5) && (v64 = 51LL, _bittest((const int *)&v64, v86))
    || v83
    || LOWORD(a1->message) >= 0xC000u )
  {
    if ( (unsigned int)xxxCallCtfHook(3LL, 0LL, (unsigned int)a5, (__int128 *)a1) )
    {
      v87 = a1->message;
      if ( v87 == 258 )
      {
        a1->message = 0;
        goto LABEL_205;
      }
      if ( v87 == 842 )
      {
LABEL_205:
        a1->lParam = 0LL;
        a1->wParam = 0LL;
      }
    }
  }
  if ( !v136 || !*((_QWORD *)v10 + 188) && !*((_QWORD *)v10 + 190) )
  {
LABEL_315:
    if ( !v66 )
    {
      v88 = *((_QWORD *)v10 + 64);
      v64 = (unsigned int)(*((_DWORD *)v10 + 182) | *(_DWORD *)(*(_QWORD *)v88 + 16LL));
      if ( ((*((_BYTE *)v10 + 728) | *(_BYTE *)(*(_QWORD *)v88 + 16LL)) & 0x10) != 0 )
      {
        v150 = a1->message;
        lParam = (void *)a1->lParam;
        LODWORD(v90) = 0;
        v91 = 0LL;
        v92 = 0LL;
        v152 = 0LL;
        if ( v150 == 255 )
        {
          if ( lParam )
          {
            v91 = (struct tagHIDDATA *)HMValidateHandleNoSecure((int)lParam, 18);
            if ( v91 )
            {
              FlushPostedRawInput((_SLIST_HEADER *)v10);
              if ( (unsigned int)Feature_3798183227__private_IsEnabledDeviceUsageNoInline() )
              {
                v93 = UnlinkHidData(v10, v91, 0LL);
              }
              else
              {
                v93 = UnlinkHidData(v10, v91, &v152);
                v92 = v152;
              }
              v91 = v93;
              if ( v93 )
              {
                v63 = (__int64 *)*((_QWORD *)v10 + 144);
                *((_QWORD *)v10 + 144) = v93;
                if ( (unsigned int)Feature_2951380280__private_IsEnabledDeviceUsageNoInline() )
                {
                  if ( v63 )
                  {
                    v90 = *v63;
                  }
                }
              }
            }
          }
        }
        xxxCallHook(0LL, (unsigned int)a5, (__int64)a1, 3);
        if ( v91 )
        {
          if ( (unsigned int)Feature_2951380280__private_IsEnabledDeviceUsageNoInline() )
          {
            v94 = 0LL;
            if ( v63 )
            {
              v94 = HMValidateHandleNoSecure(v90, 18);
            }
            if ( !v94 || *(struct tagTHREADINFO **)(v94 + 16) != v10 )
            {
              v94 = 0LL;
            }
            *((_QWORD *)v10 + 144) = v94;
          }
          else
          {
            *((_QWORD *)v10 + 144) = v63;
          }
          if ( a1->message == 255 )
          {
            v95 = HMValidateHandleNoSecure((int)lParam, 18);
            if ( !(unsigned int)Feature_3545922874__private_IsEnabledDeviceUsageNoInline() )
            {
              goto LABEL_235;
            }
            if ( v95 )
            {
              if ( *(struct tagTHREADINFO **)(v95 + 16) != v10 )
              {
                v95 = 0LL;
              }
LABEL_235:
              if ( v95 )
              {
                *(_DWORD *)(v95 + 48) &= ~1u;
                if ( (unsigned int)Feature_3798183227__private_IsEnabledDeviceUsageNoInline() )
                {
                  *(_QWORD *)(v95 + 32) = *((_QWORD *)v10 + 148);
                  *((_QWORD *)v10 + 148) = v95;
                }
                else
                {
                  *(_QWORD *)(v95 + 32) = *v92;
                  *v92 = (struct tagHIDDATA *)v95;
                }
              }
            }
          }
        }
        if ( v150 == 255 && lParam && !a1->message )
        {
          InputTraceLogging::RawInput::HijackHidData(lParam);
        }
        v84 = v133;
        v21 = v135;
        v9 = v134;
      }
    }
  }
  if ( v84 )
  {
    if ( *((_DWORD *)v10 + 314) )
    {
      PointerPromotion::xxxCompletePendingPromotion(v10, (struct tagTHREADINFO *)v64);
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
    v99 = W32GetUserSessionState(v98, v97);
    CTouchProcessor::UpdateThreadPointerList(*(_QWORD *)(v99 + 3256), (__int64)v10 + 1224, wParam);
  }
  if ( v136 )
  {
    v100 = *((_DWORD *)v136 + 25);
    if ( (v100 & 0x100) != 0 )
    {
      if ( v84 )
      {
        if ( *((_QWORD *)v10 + 190) )
        {
          InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
            v154,
            (const size_t *)"ShellHandwriting Delegation",
            0LL);
          InputTraceLogging::Delivery::CallShellHandwritingDelegateThread(v136, v101, v102, v103);
          InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
            v162,
            (const size_t *)"ShellHandwriting DelegationCallout",
            (const struct InputTraceLogging::ThreadLockedPerfRegion *)v154);
          v104 = xxxClientCallDelegateThread(*((_QWORD *)v10 + 190), a1, *((_QWORD *)v10 + 189));
          InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v162, v105);
          v106 = *((unsigned int *)v136 + 25);
          if ( (v106 & 0x20) != 0 )
          {
            v107 = W32GetUserSessionState(v136, v106);
            TouchProcessorLock = (PERESOURCE *)CTouchProcessor::GetTouchProcessorLock(*(_QWORD *)(v107 + 3256));
            CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v170, TouchProcessorLock, v109);
            *((_DWORD *)v136 + 25) &= ~0x100u;
            _HandleShellHandwritingDelegatedInputWorker(v10, v104, v136);
            CInpLockGuardExclusive::~CInpLockGuardExclusive(v170);
          }
          v110 = v154;
LABEL_260:
          v9 = 0x20000;
          InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v110, v106);
          goto LABEL_261;
        }
        if ( *((_QWORD *)v10 + 188) )
        {
          InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v153, (const size_t *)"Delegation", 0LL);
          EtwTraceBeginDelegateInputCallback((__int64)v136, (__int64)a1);
          InputTraceLogging::Delivery::CallDelegateThread(v136);
          InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
            &v160,
            (const size_t *)"DelegationCallout",
            (const struct InputTraceLogging::ThreadLockedPerfRegion *)&v153);
          v111 = xxxClientCallDelegateThread(*((_QWORD *)v10 + 188), a1, *((_QWORD *)v10 + 189));
          InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v160, v112);
          EtwTraceEndDelegateInputCallback((__int64)v136, (__int64)a1);
          v106 = *((unsigned int *)v136 + 25);
          if ( (v106 & 0x20) != 0 )
          {
            v113 = W32GetUserSessionState(v136, v106);
            v114 = (PERESOURCE *)CTouchProcessor::GetTouchProcessorLock(*(_QWORD *)(v113 + 3256));
            CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v171, v114, v115);
            *((_DWORD *)v136 + 25) &= ~0x100u;
            _HandleDelegatedInputWorker(v10, v111, v136);
            CInpLockGuardExclusive::~CInpLockGuardExclusive(v171);
          }
          v110 = &v153;
          goto LABEL_260;
        }
      }
      *((_DWORD *)v136 + 25) = v100 & 0xFFFFFEFF;
    }
  }
  if ( v142 )
  {
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v161, (const size_t *)"PTPDownleveling", 0LL);
    v116 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
        && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v117 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v117 = 0;
    }
    if ( v116 || v117 )
    {
      wParam_low = LOWORD(a1->wParam);
      v119 = a1->message;
      v120 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      LODWORD(v129) = wParam_low;
      LODWORD(v128) = v119;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v116,
        v117,
        *(void **)(v120 + 56744),
        5u,
        0xAu,
        0x16u,
        (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids,
        v128,
        v129);
    }
    xxxClientCallDefaultInputHandler(a1);
    v164 = 0LL;
    v165 = 0LL;
    v166 = 0LL;
    *(_OWORD *)&a1->hwnd = 0LL;
    *(_OWORD *)&a1->wParam = 0LL;
    *(_OWORD *)&a1->time = 0LL;
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v161, v121);
    v21 = v135;
    goto LABEL_261;
  }
  if ( IsMiPPointerMessage(a1->message, a1->wParam) )
  {
    v33 = HMValidateHandleNoSecure((int)a1->hwnd, 1);
    if ( v33 )
    {
      if ( !IsMiPEnabledForWindow(v33) )
      {
        TraceLoggingMiPSuppressedForWindow((const struct tagWND *)v33, a1->message, v84, v122);
        if ( v84 )
        {
          xxxClientCallDefWindowProc(a1);
        }
        v167 = 0LL;
        v168 = 0LL;
        v169 = 0LL;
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
  if ( v84 )
  {
    FreeSavedMessageInfoHandles(v10);
    SaveMessageInfoHandle((_SLIST_HEADER *)v10, a1);
  }
LABEL_299:
  if ( v143 )
  {
    Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v27);
  }
  if ( !(unsigned int)HandleProcessSpinning(v33, v27) )
  {
    v14 = 0;
    goto LABEL_310;
  }
  if ( v14 )
  {
    if ( a1->message == 512 && (*((_DWORD *)v10 + 344) & 0x40000) != 0 )
    {
      v124 = (_DWORD *)*((_QWORD *)v10 + 90);
      if ( v124 )
      {
        if ( (v124[50] & 0x8000) != 0 && v124[67] )
        {
          v124[68] += ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - v124[67];
          ++v124[69];
          v124[67] = 0;
        }
      }
    }
LABEL_310:
    if ( v14 )
    {
      *((_QWORD *)v10 + 166) = a1->hwnd;
      *((_DWORD *)v10 + 334) = a1->message;
      *((_QWORD *)v10 + 168) = a1->wParam;
      v125 = (struct tagWND *)HMValidateHandleNoSecure((int)a1->hwnd, 1);
      InputTraceLogging::Delivery::GetMessageW(a1, v10, v125, v126, v84);
    }
  }
  EtwTraceBeginAppMessageProcessing(a6, v9, (__int64)a1);
LABEL_7:
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v15);
  return v14;
}
