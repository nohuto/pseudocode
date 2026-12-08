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
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagTHREADINFO *v12; // rsi
  unsigned int v13; // r12d
  struct tagWND *v14; // rax
  struct tagTHREADINFO **v15; // r15
  unsigned int v16; // ebx
  __int64 v17; // rdx
  unsigned int v19; // edx
  unsigned int v20; // eax
  unsigned __int64 v21; // rdx
  _QWORD *v22; // r11
  unsigned int v23; // r12d
  __int64 v24; // rcx
  struct tagWND *v25; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v27; // rbx
  char v28; // bl
  __int64 v29; // rdi
  struct tagTHREADINFO *v30; // rcx
  char v31; // r15
  char v32; // r12
  __int64 UserSessionState; // rax
  __int64 v34; // rcx
  __int16 v35; // bx
  unsigned int v36; // r15d
  int v37; // edi
  struct tagWND *v38; // rdx
  __int64 v39; // rcx
  unsigned __int64 v40; // rdx
  __int64 v41; // rcx
  int v42; // eax
  const struct tagQ *v43; // rcx
  LARGE_INTEGER PerformanceCounter; // r15
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rbx
  int v48; // ecx
  ULONG64 v49; // rdi
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // rax
  char v53; // r15
  int v54; // ebx
  __int64 v55; // rcx
  struct tagWND *v56; // rdi
  int v57; // eax
  int PostMessage; // eax
  int v59; // ecx
  int v60; // eax
  int v61; // r8d
  int v62; // r9d
  int v63; // ebx
  int v64; // ebx
  __int64 *v65; // rdi
  __int64 v66; // rdx
  __int64 v67; // r9
  int v68; // ebx
  char v69; // r12
  __int64 v70; // rdi
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // r8
  struct tagTHREADINFO *v74; // rax
  int v75; // ebx
  __int64 v76; // rax
  __int64 v77; // rdi
  struct tagTHREADINFO *v78; // r15
  int v79; // eax
  int v80; // eax
  __int64 message; // rax
  int v82; // eax
  bool v83; // zf
  int v84; // eax
  UINT v85; // eax
  int v86; // ecx
  BOOL v87; // r15d
  UINT v88; // eax
  unsigned int v89; // eax
  UINT v90; // eax
  __int64 v91; // rax
  void *lParam; // r12
  __int64 v93; // r15
  struct tagHIDDATA *v94; // rbx
  struct tagHIDDATA **v95; // r13
  struct tagHIDDATA *v96; // rax
  __int64 v97; // rax
  __int64 v98; // rbx
  unsigned __int16 wParam; // bx
  __int64 v100; // rcx
  __int64 v101; // rax
  int v102; // eax
  __int64 v103; // rdx
  __int64 v104; // r8
  __int64 v105; // r9
  int v106; // ebx
  __int64 v107; // rdx
  __int64 v108; // rdx
  __int64 v109; // rax
  PERESOURCE *TouchProcessorLock; // rax
  void *v111; // r8
  const size_t ***v112; // rcx
  unsigned int v113; // ebx
  __int64 v114; // rdx
  __int64 v115; // rax
  PERESOURCE *v116; // rax
  void *v117; // r8
  char v118; // r12
  char v119; // r15
  int wParam_low; // ebx
  UINT v121; // edi
  __int64 v122; // rax
  __int64 v123; // rdx
  __int64 v124; // r9
  __int64 v125; // rdx
  struct tagTHREADINFO *v126; // rax
  __int64 v127; // rdx
  _DWORD *v128; // r8
  struct tagWND *v129; // rax
  struct tagBWND *v130; // r9
  __int64 v131; // [rsp+28h] [rbp-260h]
  __int64 v132; // [rsp+40h] [rbp-248h]
  __int64 v133; // [rsp+48h] [rbp-240h]
  __int16 v134; // [rsp+70h] [rbp-218h]
  int v135; // [rsp+74h] [rbp-214h]
  unsigned int v136; // [rsp+78h] [rbp-210h]
  unsigned int v137; // [rsp+7Ch] [rbp-20Ch]
  unsigned int v138; // [rsp+80h] [rbp-208h]
  unsigned int v139; // [rsp+84h] [rbp-204h]
  struct tagQMSG *v140; // [rsp+88h] [rbp-200h] BYREF
  int v141; // [rsp+90h] [rbp-1F8h]
  int v142; // [rsp+94h] [rbp-1F4h]
  int v143; // [rsp+98h] [rbp-1F0h] BYREF
  unsigned int v144; // [rsp+9Ch] [rbp-1ECh]
  int v145; // [rsp+A0h] [rbp-1E8h]
  int v146; // [rsp+A4h] [rbp-1E4h]
  int v147; // [rsp+A8h] [rbp-1E0h]
  __int16 v148; // [rsp+ACh] [rbp-1DCh] BYREF
  int v149; // [rsp+B0h] [rbp-1D8h]
  struct tagWND *v150; // [rsp+B8h] [rbp-1D0h]
  int v151; // [rsp+C8h] [rbp-1C0h] BYREF
  int v152; // [rsp+CCh] [rbp-1BCh] BYREF
  int v153; // [rsp+D0h] [rbp-1B8h] BYREF
  UINT v154; // [rsp+D4h] [rbp-1B4h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+E0h] [rbp-1A8h] BYREF
  struct tagHIDDATA **v156; // [rsp+F0h] [rbp-198h] BYREF
  const size_t **v157; // [rsp+F8h] [rbp-190h] BYREF
  const size_t **v158[2]; // [rsp+100h] [rbp-188h] BYREF
  unsigned __int64 v159; // [rsp+110h] [rbp-178h] BYREF
  unsigned __int64 v160; // [rsp+118h] [rbp-170h] BYREF
  unsigned __int64 v161; // [rsp+120h] [rbp-168h] BYREF
  __int64 v162; // [rsp+128h] [rbp-160h] BYREF
  signed __int32 v163; // [rsp+130h] [rbp-158h]
  const size_t **v164; // [rsp+138h] [rbp-150h] BYREF
  const size_t **v165; // [rsp+140h] [rbp-148h] BYREF
  const size_t **v166[3]; // [rsp+148h] [rbp-140h] BYREF
  tagMSG v167; // [rsp+160h] [rbp-128h] BYREF
  __int128 v168; // [rsp+190h] [rbp-F8h]
  __int128 v169; // [rsp+1A0h] [rbp-E8h]
  __int128 v170; // [rsp+1B0h] [rbp-D8h]
  __int128 v171; // [rsp+1C0h] [rbp-C8h]
  __int128 v172; // [rsp+1D0h] [rbp-B8h]
  __int128 v173; // [rsp+1E0h] [rbp-A8h]
  PERESOURCE *v174[6]; // [rsp+1F0h] [rbp-98h] BYREF
  PERESOURCE *v175[13]; // [rsp+220h] [rbp-68h] BYREF
  __int16 v176; // [rsp+298h] [rbp+10h] BYREF
  unsigned int v177; // [rsp+2A0h] [rbp+18h]

  v177 = a3;
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3);
  v143 = 0;
  v145 = 0;
  v141 = 0;
  v142 = 0;
  v9 = 0;
  v12 = PtiCurrent(v11, v10);
  v13 = a6;
  EtwTraceEndAppMessageProcessing(a6);
  if ( ((a2 + 1) & 0xFFFFFFFFFFFEFFFFuLL) == 0 )
  {
    a2 = 1LL;
  }
  if ( a2 < 2 )
  {
    v15 = (struct tagTHREADINFO **)a2;
    v150 = (struct tagWND *)a2;
    v147 = 0;
  }
  else
  {
    v14 = (struct tagWND *)ValidateHwnd(a2);
    v15 = (struct tagTHREADINFO **)v14;
    v150 = v14;
    if ( !v14 )
    {
      v16 = 0;
      a1->hwnd = 0LL;
      a1->message = 0;
      EtwTraceBeginAppMessageProcessing(v13, 16LL, (__int64)a1);
      if ( v13 )
      {
        v16 = -1;
      }
      goto LABEL_7;
    }
    Win32HM_LockIntoThread<0>((__int64)v12, (__int64)v14, BugCheckParameter3);
    v147 = 1;
  }
  ++*(_QWORD *)(*((_QWORD *)v12 + 66) + 8LL);
  v19 = -1;
  if ( a4 )
  {
    v19 = a4;
  }
  v144 = v19;
  _InterlockedExchange(
    (volatile __int32 *)(*((_QWORD *)v12 + 61) + 20LL),
    (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
  v20 = CalcWakeMask(v177, v19, WORD1(a5));
  v23 = v20;
  v139 = v20;
  if ( (v20 & 0x1C07) != 0 )
  {
    v21 = (*v22 * (unsigned __int64)SharedUserData.TickCountMultiplier) >> 24;
    *((_DWORD *)v12 + 424) = v21;
  }
  if ( WaitMaskIncludesUserInput(v20, v21) )
  {
    if ( v147 )
    {
      if ( v15[2] != v12 )
      {
        goto LABEL_21;
      }
      v25 = (struct tagWND *)v15;
    }
    else
    {
      if ( a2 )
      {
        goto LABEL_21;
      }
      v25 = 0LL;
    }
    xxxUpdateInputHangInfo(v25, 1LL);
  }
LABEL_21:
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v24);
  v27 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v27 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( (*(_DWORD *)(v27 + 12) & 4) != 0 )
  {
    if ( (unsigned int)Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline() )
    {
      zzzClearStartGlass(v27);
    }
    else
    {
      *(_DWORD *)(v27 + 12) &= ~4u;
      zzzCalcStartCursorHide(0LL, 0);
    }
  }
  xxxDoSysExpungeIfNeeded((__int64)v12);
  v28 = a5;
  v137 = a5 & 1;
  if ( (a5 & 1) != 0
    && (v23 & 0x1CBF) != 0
    && (*((_DWORD *)v12 + 344) & 0x80000) != 0
    && (*(_DWORD *)(*((_QWORD *)v12 + 61) + 8LL) & v23) != 0 )
  {
    TryAttachShellFrame(v12);
  }
  v29 = *((_QWORD *)v12 + 59);
  if ( *((_QWORD *)v12 + 70) )
  {
LABEL_35:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
      || (v31 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v31 = 0;
    }
    v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v31 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      HIDWORD(v133) = HIDWORD(v12);
      HIDWORD(v132) = HIDWORD(v29);
      WPP_RECORDER_AND_TRACE_SF_qqq(
        WPP_GLOBAL_Control->Logger,
        v31,
        v32,
        *(void **)(UserSessionState + 56744),
        4u,
        v131,
        0x14u,
        (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids);
      v28 = a5;
    }
    *(_QWORD *)(v29 + 88) = 0LL;
    v30 = 0LL;
    v23 = v139;
LABEL_43:
    if ( v30 == v12 )
    {
      goto LABEL_45;
    }
    goto LABEL_44;
  }
  v30 = *(struct tagTHREADINFO **)(v29 + 88);
  if ( v30 == v12 )
  {
    if ( *(_QWORD *)(v29 + 96) != *((_QWORD *)v12 + 78) )
    {
      goto LABEL_43;
    }
    goto LABEL_35;
  }
LABEL_44:
  **((_DWORD **)v12 + 61) &= ~1u;
LABEL_45:
  *((_WORD *)v12 + 464) = 0;
  v34 = v28 & 2;
  v149 = v28 & 2;
  if ( (v28 & 2) == 0 )
  {
    v149 = v28 & 2;
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)v12 + 134, 0, 0) & 0x80000) != 0 )
    {
      v163 = _InterlockedCompareExchange((volatile signed __int32 *)v12 + 134, 0, 0);
      v34 = *((_QWORD *)v12 + 66);
      *(_DWORD *)(v34 + 28) = v163 & 0xFFF7FFFF;
      _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)v12 + 61) + 8LL), 0x2000u);
      _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)v12 + 61) + 4LL), 0x2000u);
      _InterlockedAnd((volatile signed __int32 *)v12 + 134, 0xFFF7FFFF);
      v149 = v28 & 2;
    }
  }
  v35 = v23 & 0xFFBF;
  v134 = v23 & 0xFFBF;
  v36 = ~(v23 & 0xFFFFFFBF);
  v136 = v36;
  v37 = v23 & 0x1C07;
  v135 = v37;
  while ( 1 )
  {
    v140 = 0LL;
    v39 = *(_QWORD *)(W32GetUserSessionState(v34) + 17968);
    if ( *((_QWORD *)v12 + 62) == v39 )
    {
      *(_QWORD *)(W32GetUserSessionState(v39) + 17968) = 0LL;
      if ( *((_QWORD *)v12 + 62) )
      {
        zzzReattachThreads(2LL, 0LL, 0LL);
      }
    }
    *((_WORD *)v12 + 464) |= v35 & (unsigned __int16)*(_DWORD *)(*((_QWORD *)v12 + 61) + 4LL);
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)v12 + 61) + 4LL), v36);
    if ( ((unsigned __int8)v23 & *(_BYTE *)(*((_QWORD *)v12 + 61) + 8LL) & 0x40) != 0 )
    {
      xxxReceiveMessages(v12);
    }
    else if ( (*(_DWORD *)(*((_QWORD *)v12 + 61) + 8LL) & 0x40) != 0 )
    {
      v9 |= 0x80u;
      goto LABEL_77;
    }
    if ( v37 != 0 && (v23 & 0x40) != 0 )
    {
      xxxProcessDelegateCapturedPointers((__int64)v12, v38);
    }
    if ( tagTHREADINFO::HasCoreMessagingWindow(v12) && (v23 & 8) != 0 )
    {
      xxxDrainQueueCompletions((void *)0x80000000LL, v40);
    }
    v41 = *((_QWORD *)v12 + 59);
    v42 = *(_DWORD *)(v41 + 500);
    if ( (v42 & 0x1000) != 0 && !*(_DWORD *)(v41 + 56) && (v42 & 0x20) == 0 )
    {
      *(_DWORD *)(v41 + 500) = v42 & 0xFFFFEFFF;
      if ( !(unsigned int)Feature_YieldInputQueue3__private_IsEnabledDeviceUsageNoInline() )
      {
        v43 = (const struct tagQ *)*((_QWORD *)v12 + 59);
        if ( *((_WORD *)v43 + 294) > 1u )
        {
          InputTraceLogging::Mouse::StrugglingInputQueueStop(v43);
          if ( dword_1403BEC98 )
          {
            if ( tlgKeywordOn((__int64)&dword_1403BEC98, 0x400000000000LL) )
            {
              PerformanceCounter = KeQueryPerformanceCounter(0LL);
              v46 = W32GetUserSessionState(v45);
              v47 = v46 + 56760;
              v48 = *(_DWORD *)(v46 + 56764);
              if ( !v48 )
              {
                *(LARGE_INTEGER *)(v46 + 56768) = PerformanceCounter;
              }
              *(_DWORD *)(v46 + 56764) = v48 + 1;
              v40 = PerformanceCounter.QuadPart - *(_QWORD *)(*((_QWORD *)v12 + 59) + 592LL);
              *(_QWORD *)(v46 + 56776) += v40;
              if ( v40 > *(_QWORD *)(v46 + 56784) )
              {
                *(_QWORD *)(v46 + 56784) = v40;
                *(_DWORD *)(v46 + 56792) = *(_DWORD *)(*((_QWORD *)v12 + 58) + 56LL);
                *(_DWORD *)(v46 + 56796) = *(_DWORD *)(*((_QWORD *)v12 + 59) + 584LL);
                *(_WORD *)(v46 + 56800) = *(_WORD *)(*((_QWORD *)v12 + 59) + 590LL);
                *(_WORD *)(v46 + 56802) = *(_WORD *)(*((_QWORD *)v12 + 59) + 588LL);
              }
              v49 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
              if ( (unsigned int)(v49 - *(_DWORD *)v47) >= 0xEA60 )
              {
                if ( (unsigned int)dword_1403BEC98 > 5 && tlgKeywordOn((__int64)&dword_1403BEC98, 0x400000000000LL) )
                {
                  v159 = (unsigned __int64)(1000LL * *(_QWORD *)(v47 + 24)) / gliQpcFreq;
                  v176 = *(_WORD *)(v47 + 42);
                  v148 = *(_WORD *)(v47 + 40);
                  v151 = *(_DWORD *)(v47 + 36);
                  v160 = (unsigned __int64)(1000LL * *(_QWORD *)(v47 + 16)) / gliQpcFreq;
                  v161 = (unsigned __int64)(1000 * (PerformanceCounter.QuadPart - *(_QWORD *)(v47 + 8))) / gliQpcFreq;
                  v152 = *(_DWORD *)(v47 + 4);
                  v153 = *(_DWORD *)(v47 + 32);
                  v162 = 0x1000000LL;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<8>>(
                    gliQpcFreq,
                    byte_1403892A4,
                    v50,
                    v51,
                    (__int64)&v162,
                    (__int64)&v153,
                    (__int64)&v152,
                    (__int64)&v161,
                    (__int64)&v160,
                    (__int64)&v151,
                    (__int64)&v148,
                    (__int64)&v176,
                    (__int64)&v159);
                }
                *(_DWORD *)v47 = v49;
                *(_QWORD *)(v47 + 24) = 0LL;
                *(_DWORD *)(v47 + 4) = 0;
                *(_QWORD *)(v47 + 16) = 0LL;
              }
            }
          }
        }
      }
    }
    if ( (*(_DWORD *)(*((_QWORD *)v12 + 61) + 8LL) & v23) == 0 )
    {
      v9 |= 0x100u;
      goto LABEL_77;
    }
    v54 = *(_DWORD *)(*((_QWORD *)v12 + 61) + 8LL);
    v55 = *((_QWORD *)v12 + 59);
    if ( *(struct tagTHREADINFO **)(v55 + 88) != v12 || (*(_DWORD *)(v55 + 500) & 0x400) == 0 )
    {
      goto LABEL_92;
    }
    EtwTraceInputQueueNoRemoveLocker();
    if ( ((unsigned __int16)v54 & (unsigned __int16)v23 & 0x3C07) == 0 )
    {
      if ( (v54 & 0x2000) != 0 )
      {
        v9 |= 0x200u;
        goto LABEL_77;
      }
LABEL_92:
      v56 = v150;
      goto LABEL_93;
    }
    v56 = v150;
    v57 = xxxScanSysQueue(
            (__int64)v12,
            a1,
            (__int64)v150,
            v177,
            v144,
            a5,
            (unsigned __int16)v54 & (unsigned __int16)v23 & 0x3C07,
            &v140);
    if ( v57 == 1 )
    {
      v9 |= 2u;
      goto LABEL_132;
    }
    if ( !v57 )
    {
      UnblockDeferredInput(v12);
    }
LABEL_93:
    if ( ((unsigned __int8)v54 & (unsigned __int8)v23 & 8) == 0 )
    {
      goto LABEL_105;
    }
    PostMessage = xxxReadPostMessage(v12, a1, v56, v177, v144, v137);
    v59 = 0;
    if ( PostMessage )
    {
      break;
    }
    if ( (v56 || v177 <= v144 && v144 >= 0x200 && v177 <= 0x20E && (v177 || v144 != -1) && v177 > 0x60)
      && (*((_DWORD *)v12 + 344) & 0x20000000) != 0 )
    {
      memset(&v167, 0, sizeof(v167));
      if ( (unsigned int)xxxReadPostMessage(v12, &v167, 0LL, 0x60u, 0x60u, 1u) )
      {
        xxxSendPostedMessage(&v167, &v167);
      }
    }
LABEL_105:
    if ( v56 == (struct tagWND *)1 )
    {
      v9 |= 0x400u;
      goto LABEL_77;
    }
    if ( ((unsigned __int16)v54 & (unsigned __int16)v23 & 0x3C07) != 0 )
    {
      v60 = xxxScanSysQueue(
              (__int64)v12,
              a1,
              (__int64)v56,
              v177,
              v144,
              a5,
              (unsigned __int16)v54 & (unsigned __int16)v23 & 0x3C07,
              &v140);
      if ( v60 == 2 )
      {
        if ( (unsigned int)IsShellFrameHangResilient((__int64)v12)
          && ((unsigned __int8)v54 & (unsigned __int8)v23 & 1) != 0
          && a6 )
        {
          v61 = v145;
          if ( v145 )
          {
            v63 = v142;
            v62 = v141;
          }
          else
          {
            v62 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
            v141 = v62;
            v61 = v62;
            v145 = v62;
            v63 = 0;
            v142 = 0;
          }
          v40 = (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - v61;
          if ( (unsigned int)v40 < 0xFA )
          {
            xxxSleepThread2(v23, 0xAu, 1, 0, (enum SLEEP_STATUS *)&v143);
            v142 = v63 + 1;
            goto LABEL_261;
          }
          if ( v62 == v61 )
          {
            TraceLoggingSysQueueLockedRetryFailed();
            v141 = 0;
          }
        }
      }
      else
      {
        v141 = 0;
        v142 = 0;
        v145 = 0;
        if ( v60 == 1 )
        {
          v9 |= 2u;
LABEL_132:
          v65 = 0LL;
          goto LABEL_133;
        }
      }
    }
    else if ( (v54 & 0x2000) != 0 )
    {
      v9 |= 0x800u;
      goto LABEL_77;
    }
    if ( ((unsigned __int8)v23 & *(_BYTE *)(*((_QWORD *)v12 + 61) + 8LL) & 0x40) != 0 )
    {
      xxxReceiveMessages(v12);
    }
    else if ( (*(_DWORD *)(*((_QWORD *)v12 + 61) + 8LL) & 0x40) != 0 )
    {
      v9 |= 0x1000u;
      goto LABEL_77;
    }
    if ( (*(_DWORD *)(*((_QWORD *)v12 + 61) + 8LL) & v23) == 0 )
    {
      v9 |= 0x2000u;
      goto LABEL_77;
    }
    v64 = *(_DWORD *)(*((_QWORD *)v12 + 61) + 8LL);
    if ( ((unsigned __int8)v64 & (unsigned __int8)v23 & 0x20) != 0 && (unsigned int)xxxDoPaint(v56, (__int64)a1) )
    {
      v9 |= 4u;
      goto LABEL_132;
    }
    if ( !v149 )
    {
      zzzWakeInputIdle((__int64)v12);
      xxxReceiveMessages(v12);
      if ( ((unsigned __int8)v23 & *(_BYTE *)(*((_QWORD *)v12 + 61) + 8LL) & 0x40) != 0 )
      {
        xxxReceiveMessages(v12);
      }
      else if ( (*(_DWORD *)(*((_QWORD *)v12 + 61) + 8LL) & 0x40) != 0 )
      {
        v9 |= 0x4000u;
        goto LABEL_77;
      }
      if ( (*(_DWORD *)(*((_QWORD *)v12 + 61) + 8LL) & v23) == 0 )
      {
        v9 |= 0x8000u;
        goto LABEL_77;
      }
      v64 = *(_DWORD *)(*((_QWORD *)v12 + 61) + 8LL);
    }
    if ( ((unsigned __int8)v64 & (unsigned __int8)v23 & 0x10) != 0 && (unsigned int)DoTimer((__int64)v56, v40) )
    {
      v9 |= 8u;
      goto LABEL_261;
    }
LABEL_77:
    v52 = *((_QWORD *)v12 + 59);
    if ( *(struct tagTHREADINFO **)(v52 + 88) == v12 )
    {
      *(_QWORD *)(v52 + 96) = 0LL;
      v53 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v69 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v53 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v70 = *((_QWORD *)v12 + 59);
        v71 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
        HIDWORD(v133) = HIDWORD(v12);
        HIDWORD(v132) = HIDWORD(v70);
        WPP_RECORDER_AND_TRACE_SF_qqq(
          WPP_GLOBAL_Control->Logger,
          v53,
          v69,
          *(void **)(v71 + 56744),
          4u,
          v131,
          0x15u,
          (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids);
      }
      *(_QWORD *)(*((_QWORD *)v12 + 59) + 88LL) = 0LL;
      **((_DWORD **)v12 + 61) &= ~1u;
      v23 = v139;
    }
    if ( tagQ::AreMultipleThreadsAttached(*((tagQ **)v12 + 59)) )
    {
      v34 = *(_QWORD *)(v73 + 40);
      if ( v34 )
      {
        if ( (*(_DWORD *)(v34 + 100) & 0x10) == 0 )
        {
          v74 = *(struct tagTHREADINFO **)(v34 + 104);
          if ( v74 )
          {
            if ( v74 != v12 )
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
        zzzWakeInputIdle((__int64)v12);
        xxxReceiveMessages(v12);
      }
LABEL_297:
      LOBYTE(v87) = v137;
LABEL_298:
      v16 = 0;
      goto LABEL_299;
    }
    if ( v147 )
    {
      v75 = xxxSleepThreadWithPwnd((__int64)v150, v23);
LABEL_171:
      if ( !v75 )
      {
        v9 |= 0x10000u;
        goto LABEL_297;
      }
      v9 = 0;
LABEL_261:
      v37 = v135;
      v36 = v136;
      goto LABEL_262;
    }
    v143 = 0;
    v76 = *((_QWORD *)v12 + 59);
    v77 = *(_QWORD *)(v76 + 96);
    v78 = *(struct tagTHREADINFO **)(v76 + 88);
    v79 = IsShellFrameHangResilient((__int64)v12);
    if ( v79 )
    {
      v141 = 0;
      v142 = 0;
      v145 = 0;
    }
    v75 = xxxSleepThread2(v23, v79 != 0 ? 0x7530 : 0, 1, 0, (enum SLEEP_STATUS *)&v143);
    v80 = IsShellFrameHangResilient((__int64)v12);
    v72 = 0LL;
    if ( !v80 )
    {
      goto LABEL_171;
    }
    v34 = *(_QWORD *)(*((_QWORD *)v12 + 59) + 144LL);
    if ( v34 != *((_QWORD *)v12 + 210) )
    {
      if ( v34 )
      {
        goto LABEL_171;
      }
    }
    if ( !v143 )
    {
      goto LABEL_171;
    }
    v126 = SlowAppThreadInShellFrame(v12, v78, v77, v143 == 2);
    v35 = v134;
    v37 = v135;
    v36 = v136;
    if ( v126 )
    {
      TryDetachShellFrame((__int64)v12, (__int64)v126, v143 == 2, 0);
LABEL_262:
      v35 = v134;
    }
  }
  v65 = 0LL;
  if ( v137 )
  {
    message = a1->message;
    if ( (unsigned int)message < 0x400 )
    {
      v59 = (unsigned __int16)MessageTable[message] >> 15;
    }
    if ( v59 )
    {
      xxxSendPostedMessage(a1, a1);
    }
  }
  v9 |= 1u;
LABEL_133:
  v138 = v9;
  v66 = a1->message;
  if ( (_DWORD)v66 != 595 || (v67 = -1LL, a1->lParam != -1) )
  {
    v67 = 0LL;
  }
  if ( (unsigned int)(v66 - 571) <= 1 )
  {
    if ( (*((_QWORD *)v12 + 172) & 0x2000002000LL) == 0 && a1->lParam == 1 )
    {
      v68 = 1;
      goto LABEL_190;
    }
LABEL_189:
    v68 = 0;
    goto LABEL_190;
  }
  if ( (unsigned int)(v66 - 577) <= 3 || (unsigned int)(v66 - 581) <= 5 || (v82 = 0, (unsigned int)(v66 - 593) <= 2) )
  {
    v82 = 1;
  }
  if ( !v82 || (v83 = (unsigned int)IsPointerMessageTouchpad(v12, v67, a1->wParam) == 0, v84 = 1, v83) )
  {
    v84 = 0;
  }
  if ( !v84 )
  {
    goto LABEL_189;
  }
  v68 = 1;
  if ( ShouldReceiveTouchpadMessages(v12, (__int64)a1->hwnd) )
  {
    goto LABEL_189;
  }
LABEL_190:
  v146 = v68;
  v85 = a1->message;
  if ( v85 == 842 || v85 == 537 || v85 == 568 )
  {
    Feature_MTestAbSh1__private_IsEnabledPreCheck();
    v86 = 1;
  }
  else
  {
    v86 = 0;
  }
  v87 = v137;
  if ( !v137 )
  {
    goto LABEL_315;
  }
  v88 = a1->message;
  if ( v88 == 258
    || (v89 = v88 - 578, v89 <= 5) && (v66 = 51LL, _bittest((const int *)&v66, v89))
    || v86
    || LOWORD(a1->message) >= 0xC000u )
  {
    if ( (unsigned int)xxxCallCtfHook(3LL, 0, (unsigned int)a5, (__int128 *)a1) )
    {
      v90 = a1->message;
      if ( v90 == 258 )
      {
        a1->message = 0;
        goto LABEL_205;
      }
      if ( v90 == 842 )
      {
LABEL_205:
        a1->lParam = 0LL;
        a1->wParam = 0LL;
      }
    }
  }
  if ( !v140 || !*((_QWORD *)v12 + 188) && !*((_QWORD *)v12 + 190) )
  {
LABEL_315:
    if ( !v68 )
    {
      v91 = *((_QWORD *)v12 + 64);
      v66 = (unsigned int)(*((_DWORD *)v12 + 182) | *(_DWORD *)(*(_QWORD *)v91 + 16LL));
      if ( ((*((_BYTE *)v12 + 728) | *(_BYTE *)(*(_QWORD *)v91 + 16LL)) & 0x10) != 0 )
      {
        v154 = a1->message;
        lParam = (void *)a1->lParam;
        v93 = 0LL;
        v94 = 0LL;
        v95 = 0LL;
        v156 = 0LL;
        if ( v154 == 255 )
        {
          if ( lParam )
          {
            LOBYTE(v66) = 18;
            v94 = (struct tagHIDDATA *)HMValidateHandleNoSecure((__int64)lParam, v66);
            if ( v94 )
            {
              FlushPostedRawInput((_SLIST_HEADER *)v12);
              if ( (unsigned int)Feature_3798183227__private_IsEnabledDeviceUsageNoInline() )
              {
                v96 = UnlinkHidData(v12, v94, 0LL);
              }
              else
              {
                v96 = UnlinkHidData(v12, v94, &v156);
                v95 = v156;
              }
              v94 = v96;
              if ( v96 )
              {
                v65 = (__int64 *)*((_QWORD *)v12 + 144);
                *((_QWORD *)v12 + 144) = v96;
                if ( (unsigned int)Feature_2951380280__private_IsEnabledDeviceUsageNoInline() )
                {
                  if ( v65 )
                  {
                    v93 = *v65;
                  }
                }
              }
            }
          }
        }
        xxxCallHook(0, (unsigned int)a5, (__int64)a1, 3);
        if ( v94 )
        {
          if ( (unsigned int)Feature_2951380280__private_IsEnabledDeviceUsageNoInline() )
          {
            v97 = 0LL;
            if ( v65 )
            {
              LOBYTE(v66) = 18;
              v97 = HMValidateHandleNoSecure(v93, v66);
            }
            if ( !v97 || *(struct tagTHREADINFO **)(v97 + 16) != v12 )
            {
              v97 = 0LL;
            }
            *((_QWORD *)v12 + 144) = v97;
          }
          else
          {
            *((_QWORD *)v12 + 144) = v65;
          }
          if ( a1->message == 255 )
          {
            LOBYTE(v66) = 18;
            v98 = HMValidateHandleNoSecure((__int64)lParam, v66);
            if ( !(unsigned int)Feature_3545922874__private_IsEnabledDeviceUsageNoInline() )
            {
              goto LABEL_235;
            }
            if ( v98 )
            {
              if ( *(struct tagTHREADINFO **)(v98 + 16) != v12 )
              {
                v98 = 0LL;
              }
LABEL_235:
              if ( v98 )
              {
                *(_DWORD *)(v98 + 48) &= ~1u;
                if ( (unsigned int)Feature_3798183227__private_IsEnabledDeviceUsageNoInline() )
                {
                  *(_QWORD *)(v98 + 32) = *((_QWORD *)v12 + 148);
                  *((_QWORD *)v12 + 148) = v98;
                }
                else
                {
                  *(_QWORD *)(v98 + 32) = *v95;
                  *v95 = (struct tagHIDDATA *)v98;
                }
              }
            }
          }
        }
        if ( v154 == 255 && lParam && !a1->message )
        {
          InputTraceLogging::RawInput::HijackHidData(lParam);
        }
        v87 = v137;
        v23 = v139;
        v9 = v138;
      }
    }
  }
  if ( v87 )
  {
    if ( *((_DWORD *)v12 + 314) )
    {
      PointerPromotion::xxxCompletePendingPromotion(v12, (struct tagTHREADINFO *)v66);
    }
    if ( a1->message == 583 && _bittest16((const signed __int16 *)&a1->wParam + 1, 0xDu) )
    {
      PointerPromotion::MarkPendingPromotion(v12, (struct tagTHREADINFO *)LOWORD(a1->wParam));
    }
    wParam = 0;
    if ( IsPointerInputMessageWithState(a1->message) )
    {
      wParam = a1->wParam;
    }
    v101 = W32GetUserSessionState(v100);
    CTouchProcessor::UpdateThreadPointerList(*(_QWORD *)(v101 + 3256), (__int64)v12 + 1224, wParam);
  }
  if ( v140 )
  {
    v102 = *((_DWORD *)v140 + 25);
    if ( (v102 & 0x100) != 0 )
    {
      if ( v87 )
      {
        if ( *((_QWORD *)v12 + 190) )
        {
          InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
            v158,
            (const size_t *)"ShellHandwriting Delegation",
            0LL);
          InputTraceLogging::Delivery::CallShellHandwritingDelegateThread(v140, v103, v104, v105);
          InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
            v166,
            (const size_t *)"ShellHandwriting DelegationCallout",
            (const struct InputTraceLogging::ThreadLockedPerfRegion *)v158);
          v106 = xxxClientCallDelegateThread(*((_QWORD *)v12 + 190), (__int64)a1, *((_QWORD *)v12 + 189));
          InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v166, v107);
          v108 = *((unsigned int *)v140 + 25);
          if ( (v108 & 0x20) != 0 )
          {
            v109 = W32GetUserSessionState(v140);
            TouchProcessorLock = (PERESOURCE *)CTouchProcessor::GetTouchProcessorLock(*(_QWORD *)(v109 + 3256));
            CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v174, TouchProcessorLock, v111);
            *((_DWORD *)v140 + 25) &= ~0x100u;
            _HandleShellHandwritingDelegatedInputWorker(v12, v106, v140);
            CInpLockGuardExclusive::~CInpLockGuardExclusive(v174);
          }
          v112 = v158;
LABEL_260:
          v9 = 0x20000;
          InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v112, v108);
          goto LABEL_261;
        }
        if ( *((_QWORD *)v12 + 188) )
        {
          InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v157, (const size_t *)"Delegation", 0LL);
          EtwTraceBeginDelegateInputCallback((__int64)v140, (__int64)a1);
          InputTraceLogging::Delivery::CallDelegateThread(v140);
          InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
            &v164,
            (const size_t *)"DelegationCallout",
            (const struct InputTraceLogging::ThreadLockedPerfRegion *)&v157);
          v113 = xxxClientCallDelegateThread(*((_QWORD *)v12 + 188), (__int64)a1, *((_QWORD *)v12 + 189));
          InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v164, v114);
          EtwTraceEndDelegateInputCallback((__int64)v140, (__int64)a1);
          v108 = *((unsigned int *)v140 + 25);
          if ( (v108 & 0x20) != 0 )
          {
            v115 = W32GetUserSessionState(v140);
            v116 = (PERESOURCE *)CTouchProcessor::GetTouchProcessorLock(*(_QWORD *)(v115 + 3256));
            CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v175, v116, v117);
            *((_DWORD *)v140 + 25) &= ~0x100u;
            _HandleDelegatedInputWorker(v12, v113, v140);
            CInpLockGuardExclusive::~CInpLockGuardExclusive(v175);
          }
          v112 = &v157;
          goto LABEL_260;
        }
      }
      *((_DWORD *)v140 + 25) = v102 & 0xFFFFFEFF;
    }
  }
  if ( v146 )
  {
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v165, (const size_t *)"PTPDownleveling", 0LL);
    v118 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
        && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v119 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v119 = 0;
    }
    if ( v118 || v119 )
    {
      wParam_low = LOWORD(a1->wParam);
      v121 = a1->message;
      v122 = W32GetUserSessionState(WPP_GLOBAL_Control);
      LODWORD(v133) = wParam_low;
      LODWORD(v132) = v121;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v118,
        v119,
        *(void **)(v122 + 56744),
        5u,
        0xAu,
        0x16u,
        (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids,
        v132,
        v133);
    }
    xxxClientCallDefaultInputHandler((__int64 *)a1);
    v168 = 0LL;
    v169 = 0LL;
    v170 = 0LL;
    *(_OWORD *)&a1->hwnd = 0LL;
    *(_OWORD *)&a1->wParam = 0LL;
    *(_OWORD *)&a1->time = 0LL;
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v165, v123);
    v23 = v139;
    goto LABEL_261;
  }
  if ( IsMiPPointerMessage(a1->message, a1->wParam) )
  {
    v34 = HMValidateHandleNoSecure((__int64)a1->hwnd, 1LL);
    if ( v34 )
    {
      if ( !IsMiPEnabledForWindow(v34) )
      {
        TraceLoggingMiPSuppressedForWindow((const struct tagWND *)v34, a1->message, v87, v124);
        if ( v87 )
        {
          xxxClientCallDefWindowProc((__int64 *)a1, v125);
        }
        v171 = 0LL;
        v172 = 0LL;
        v173 = 0LL;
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
  v16 = 1;
  if ( v87 )
  {
    FreeSavedMessageInfoHandles(v12);
    SaveMessageInfoHandle((_SLIST_HEADER *)v12, a1);
  }
LABEL_299:
  if ( v147 )
  {
    Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v72);
  }
  if ( !(unsigned int)HandleProcessSpinning(v34, v72) )
  {
    v16 = 0;
    goto LABEL_310;
  }
  if ( v16 )
  {
    if ( a1->message == 512 && (*((_DWORD *)v12 + 344) & 0x40000) != 0 )
    {
      v128 = (_DWORD *)*((_QWORD *)v12 + 90);
      if ( v128 )
      {
        if ( (v128[50] & 0x8000) != 0 && v128[67] )
        {
          v128[68] += ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - v128[67];
          ++v128[69];
          v128[67] = 0;
        }
      }
    }
LABEL_310:
    if ( v16 )
    {
      *((_QWORD *)v12 + 166) = a1->hwnd;
      *((_DWORD *)v12 + 334) = a1->message;
      *((_QWORD *)v12 + 168) = a1->wParam;
      LOBYTE(v127) = 1;
      v129 = (struct tagWND *)HMValidateHandleNoSecure((__int64)a1->hwnd, v127);
      InputTraceLogging::Delivery::GetMessageW(a1, v12, v129, v130, v87);
    }
  }
  EtwTraceBeginAppMessageProcessing(a6, v9, (__int64)a1);
LABEL_7:
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v17);
  return v16;
}
