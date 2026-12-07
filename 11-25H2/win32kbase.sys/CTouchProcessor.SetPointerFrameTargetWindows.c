/*
 * XREFs of ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpUnlockGuardExclusive@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ??1CInpUnlockGuardExclusive@@QEAA@XZ
 *     ??1CInputDest@@QEAA@XZ
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?DeterminePointerTargetWindow@CTouchProcessor@@AEAAXPEAUtagTHREADINFO@@PEAUCPointerInfoNode@@PEAUtagQ@@HPEAHPEAUtagPOINT@@PEAVCInputDest@@@Z
 *     ?DetermineTouchpadPointerTargetWindow@CTouchProcessor@@AEAAXPEAUtagTHREADINFO@@PEBUCPointerInputFrame@@PEAUCPointerInfoNode@@PEAUtagQ@@KHPEAHPEAUtagPOINT@@PEAVCInputDest@@@Z
 *     ?FindAndReferenceFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetPointerCaptureData@CTouchProcessor@@AEAAPEAUCPointerCaptureData@@_K@Z
 *     ?GetPointerCaptureInt@CTouchProcessor@@AEAAPEAVCInputDest@@PEAUCPointerCaptureInfo@@PEAH@Z
 *     ?GetPointerInfoNodeQFrame@CTouchProcessor@@AEAAPEBUCPointerQFrame@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@@Z
 *     ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 *     ?GetQueue@CPointerInfoNode@@QEAAPEAVCInputDest@@PEAH@Z
 *     ?GetQueueForCurrentNode@CTouchProcessor@@AEAAPEAUtagQ@@PEAUtagTHREADINFO@@HIHPEBUCPointerInfoNode@@@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?HandlePointerNodeWithTarget@CTouchProcessor@@AEAA?AW4PointerNodeWithTargetHandling@1@PEBUCPointerInfoNode@@IPEAU3@@Z
 *     ?HasDelegationThread@CInputDest@@QEBA_NXZ
 *     ?IsAnyMessageNonDelegated@CPointerInfoNode@@QEBAHXZ
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?IsEqualByWindowHandle@CInputDest@@QEBA_NPEAXW4HandleValidationType@1@@Z
 *     ?IsMessageDelegated@CPointerInfoNode@@QEBAHI@Z
 *     ?IsTargetSetForRetrieval@CPointerInfoNode@@QEBAHPEAUtagTHREADINFO@@@Z
 *     ?IsTouchpad@CPointerInfoNode@@QEBAHXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?LookupNode@CTouchProcessor@@AEAAPEAUCPointerInfoNode@@PEBUCPointerInputFrame@@K@Z
 *     ?PointerParentNotify@CTouchProcessor@@AEAAXPEAVCInputDest@@PEAUCPointerInfoNode@@@Z
 *     ?PostQEventWork@CBaseProcessor@@IEAAXPEAUHWND__@@W4EventWorkId@1@I_K_J@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RecheckPointerCapture@CTouchProcessor@@AEAAH_KHPEAPEAVCInputDest@@PEAH@Z
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?ReferenceFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?RevalidateFrameProcessing@CTouchProcessor@@AEAAHPEAUtagTHREADINFO@@HPEBUCPointerInfoNode@@H@Z
 *     ?SetPointerExplicitCapture@CTouchProcessor@@AEAAH_KAEBVCInputDest@@HH@Z
 *     ?SetPointerImplicitCapture@CTouchProcessor@@AEAAH_KAEBVCInputDest@@HH@Z
 *     ?SetPointerInfoNodeTarget@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@KAEBVCInputDest@@HPEBUtagPOINT@@HHHH@Z
 *     ?SetQFrameNonCoalescable@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@@Z
 *     ?ShouldForegroundActivate@CPointerInfoNode@@QEBAHXZ
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?TouchHitTest@CTouchProcessor@@CA?AVCInputDest@@PEBUtagPOINTEREVENTINT@@W4DIT_HITTESTATTRIBUTES@@KKKPEAHPEAU_InputHitTestResult@@@Z
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?UnreferenceFrameInt@CTouchProcessor@@AEAAKPEAUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?UsesQueue@CInputDest@@QEBA_NPEBUtagQ@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     ApiSetEditionPointerActivate
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PopAndFreeAlwaysW32ThreadLock
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::SetPointerFrameTargetWindows(
        PERESOURCE *this,
        struct tagTHREADINFO *a2,
        __int64 a3,
        unsigned int a4,
        int *a5)
{
  char v9; // di
  char v10; // dl
  char v11; // r8
  PERESOURCE *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  CTouchProcessor *v15; // rcx
  char v16; // dl
  char v17; // r8
  struct CPointerMsgData *NonConstMsgData; // rax
  struct CPointerMsgData *v20; // rbx
  char v21; // dl
  _QWORD *v22; // rax
  __int64 v23; // r13
  char v24; // dl
  char v25; // dl
  char v26; // r8
  _DWORD *v27; // r14
  char v28; // dl
  struct tagTHREADINFO *v29; // rax
  __int64 v30; // r8
  __int64 v31; // r9
  __int16 v32; // ax
  CPointerInfoNode *v33; // rbx
  int v34; // r8d
  int v35; // r12d
  __int64 v36; // rax
  struct tagTHREADINFO *v37; // rax
  __int64 v38; // rdx
  struct tagTHREADINFO *v39; // r8
  unsigned __int64 i; // rsi
  __int64 v41; // rax
  __int64 v42; // rax
  CPointerInfoNode *v43; // rcx
  int IsTargetSetForRetrieval; // eax
  CTouchProcessor *v45; // rcx
  int v46; // r9d
  int v47; // eax
  int IsAnyMessageNonDelegated; // eax
  CInputDest *Queue; // rax
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rdx
  struct CPointerCaptureData *PointerCaptureData; // rax
  struct CInputDest *PointerCaptureInt; // rax
  __int64 v55; // r8
  bool v56; // zf
  __int64 v57; // r8
  CInputDest *v58; // rax
  __int64 v59; // rdx
  __int64 v60; // r8
  char HasDelegationThread; // al
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  HWND WindowHandle; // rax
  CTouchProcessor *v66; // rcx
  __int64 v67; // rax
  CTouchProcessor *v68; // rcx
  CTouchProcessor *v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // r8
  CTouchProcessor *v72; // rcx
  struct CPointerInfoNode *v73; // rax
  __int64 v74; // r8
  __int128 v75; // xmm1
  __int64 v76; // rdx
  __int128 v77; // xmm0
  __int128 v78; // xmm1
  __int128 v79; // xmm0
  __int128 v80; // xmm1
  __int128 v81; // xmm0
  CTouchProcessor *v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // r8
  unsigned int v85; // eax
  __int64 v86; // rbx
  __int64 v87; // rdx
  CPointerInfoNode *v88; // rcx
  int v89; // r9d
  char v90; // al
  _UNKNOWN **v91; // rcx
  __int64 UserSessionState; // rax
  unsigned int v93; // ebx
  _QWORD *v94; // rax
  char v95; // dl
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v97; // rax
  unsigned int v98; // [rsp+50h] [rbp-B0h]
  CInputDest *v99; // [rsp+58h] [rbp-A8h] BYREF
  int v100; // [rsp+60h] [rbp-A0h] BYREF
  char v101; // [rsp+64h] [rbp-9Ch]
  unsigned int v102; // [rsp+68h] [rbp-98h]
  char v103; // [rsp+6Ch] [rbp-94h]
  int v104; // [rsp+70h] [rbp-90h]
  struct tagTHREADINFO *v105; // [rsp+78h] [rbp-88h]
  int IsMessageDelegated; // [rsp+80h] [rbp-80h]
  struct tagQ *QueueForCurrentNode; // [rsp+88h] [rbp-78h]
  int v108; // [rsp+90h] [rbp-70h]
  int v109; // [rsp+94h] [rbp-6Ch]
  int v110[6]; // [rsp+98h] [rbp-68h] BYREF
  struct tagPOINT v111; // [rsp+B0h] [rbp-50h] BYREF
  int *v112; // [rsp+B8h] [rbp-48h]
  CPointerInfoNode *v113; // [rsp+C0h] [rbp-40h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v115; // [rsp+D8h] [rbp-28h]
  ULONG_PTR v116[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v117; // [rsp+F0h] [rbp-10h]
  PERESOURCE *v118[4]; // [rsp+F8h] [rbp-8h] BYREF
  char v119; // [rsp+118h] [rbp+18h]
  PERESOURCE *v120; // [rsp+120h] [rbp+20h]
  PERESOURCE *v121[7]; // [rsp+128h] [rbp+28h] BYREF
  _BYTE v122[64]; // [rsp+160h] [rbp+60h] BYREF
  _OWORD v123[7]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v124[128]; // [rsp+210h] [rbp+110h] BYREF

  v112 = a5;
  v102 = a4;
  v105 = a2;
  v9 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v10 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v11 = 0;
  }
  if ( v10 || v11 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x5Au,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  v119 = 0;
  v12 = (PERESOURCE *)a3;
  if ( a3 == -1 )
  {
    v12 = 0LL;
  }
  v118[0] = v12;
  v120 = this + 4;
  ExEnterCriticalRegionAndAcquireResourceExclusive(this[4]);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v118, v13, v14);
  v100 = 0;
  v111 = 0LL;
  v110[0] = 0;
  *a5 = 0;
  if ( a4 == 595 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v16 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || (v17 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v17 = 0;
    }
    if ( v16 || v17 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x5Bu,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    CInpLockGuardExclusive::~CInpLockGuardExclusive(v118);
    return 1LL;
  }
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v15, a3);
  v20 = NonConstMsgData;
  if ( !NonConstMsgData )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v21 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v21 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x5Cu,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
LABEL_72:
    CInpLockGuardExclusive::~CInpLockGuardExclusive(v118);
    return 0LL;
  }
  v22 = CTouchProcessor::ReferenceFrame((__int64)this, *((_DWORD *)NonConstMsgData + 7));
  v23 = (__int64)v22;
  if ( !v22 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v24 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v24 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v24,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x5Du,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    goto LABEL_72;
  }
  if ( (*((_DWORD *)v22 + 57) & 0x10) != 0 )
  {
    CTouchProcessor::UnreferenceFrame(this, (__int64)v22);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v25 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v25 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || (v26 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v26 = 0;
    }
    if ( v25 || v26 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v25,
        v26,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x5Eu,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v118);
    ExReleaseResourceAndLeaveCriticalRegion(*v120);
    return 1LL;
  }
  v27 = (_DWORD *)Win32AllocPoolZInitImpl(256LL, 0x78uLL, 1885958997LL);
  if ( !v27 )
  {
    CTouchProcessor::UnreferenceFrame(this, v23);
    v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v28 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v28,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x5Fu,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    goto LABEL_72;
  }
  *(_DWORD *)((char *)v27 + 113) = 0;
  *(_WORD *)((char *)v27 + 117) = 0;
  *((_BYTE *)v27 + 119) = 0;
  memset(v27, 0, 0x70uLL);
  *((_BYTE *)v27 + 112) = 0;
  v29 = PtiCurrent();
  BugCheckParameter2[0] = *((_QWORD *)v29 + 48);
  *((_QWORD *)v29 + 48) = BugCheckParameter2;
  v115 = (__int64)lambda_0e67b526681aa6a0208369450a9126fb_::_lambda_invoker_cdecl_;
  BugCheckParameter2[1] = (ULONG_PTR)v27;
  if ( *((_DWORD *)v20 + 8) >= *(_DWORD *)(v23 + 48) )
  {
    LODWORD(v99) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3994);
  }
  v113 = (CPointerInfoNode *)(*(_QWORD *)(v23 + 240) + 520LL * *((unsigned int *)v20 + 8));
  if ( !(unsigned int)CPointerInfoNode::IsValid(v113) )
  {
    LODWORD(v99) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3997);
  }
  v32 = *((_WORD *)v20 + 8);
  v33 = v113;
  if ( *((_WORD *)v113 + 86) != v32 )
  {
    LODWORD(v99) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3998);
  }
  switch ( a4 )
  {
    case 0x249u:
      if ( (*(_DWORD *)v113 & 0x800000) == 0 )
      {
        v34 = 3999;
LABEL_88:
        LODWORD(v99) = 0x20000;
        v35 = 0;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, v34);
        goto LABEL_93;
      }
      break;
    case 0x24Au:
      if ( (*(_DWORD *)v113 & 0x8000000) == 0 )
      {
        v34 = 4000;
        goto LABEL_88;
      }
      break;
    case 0x251u:
      if ( *(int *)v113 >= 0 )
      {
        v34 = 4001;
        goto LABEL_88;
      }
      break;
    default:
      if ( a4 == 594 && (*((_DWORD *)v113 + 1) & 8) == 0 )
      {
        v34 = 4002;
        goto LABEL_88;
      }
      break;
  }
  v35 = 0;
LABEL_93:
  if ( (*(_DWORD *)v113 & 0x100) == 0 && !*((_QWORD *)v113 + 24) )
  {
    LODWORD(v99) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4010);
  }
  v36 = *((_QWORD *)a2 + 172);
  if ( (v36 & 0x2000) != 0 || (v36 & 0x2000000000LL) != 0 )
  {
    v35 = 1;
  }
  IsMessageDelegated = CPointerInfoNode::IsMessageDelegated(v113, v102, v30, v31);
  QueueForCurrentNode = CTouchProcessor::GetQueueForCurrentNode(this, a2, v35, v102, IsMessageDelegated, v113);
  if ( !QueueForCurrentNode )
  {
    LODWORD(v99) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4033);
  }
  v37 = PtiCurrent();
  v104 = 1;
  v98 = 0;
  v116[0] = *((_QWORD *)v37 + 48);
  *((_QWORD *)v37 + 48) = v116;
  v117 = (__int64)CTouchProcessor::DereferencePointerInputFrame;
  v116[1] = v23;
  for ( i = *(_QWORD *)(v23 + 240); ; i += 520LL )
  {
    v41 = *(unsigned int *)(v23 + 48);
    if ( v98 >= (unsigned int)v41 )
    {
      break;
    }
    if ( i >= *(_QWORD *)(v23 + 240) + 520 * v41 )
    {
      v108 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4051);
    }
    CInputDest::~CInputDest((CInputDest *)v27, v38, (__int64)v39);
    if ( v35 )
    {
      v42 = *((_QWORD *)v105 + 172);
      if ( (v42 & 0x2000) == 0 && (v42 & 0x2000000000LL) == 0 )
      {
        break;
      }
    }
    if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)i) )
    {
      goto LABEL_192;
    }
    IsTargetSetForRetrieval = CPointerInfoNode::IsTargetSetForRetrieval(v43, v39);
    v46 = 0;
    if ( IsTargetSetForRetrieval )
    {
      v47 = CTouchProcessor::HandlePointerNodeWithTarget(this, v33, v102, i);
      if ( v47 == 1 )
      {
        v93 = 0;
        *v112 = 1;
        goto LABEL_198;
      }
      if ( (v47 & 0xFFFFFFFD) != 0 )
      {
        v109 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4086);
      }
      goto LABEL_192;
    }
    if ( *(_DWORD *)(i + 8) != *((_DWORD *)v33 + 2)
      || (CPointerInfoNode *)i != v33
      && (!v35
       && (IsAnyMessageNonDelegated = CPointerInfoNode::IsAnyMessageNonDelegated((CPointerInfoNode *)i),
           v46 = 0,
           !IsAnyMessageNonDelegated)
       || (Queue = CPointerInfoNode::GetQueue((CPointerInfoNode *)i, v110), v46 = 0, v99 = Queue, v110[0])
       || Queue
       && (v50 = CInputDest::GetQueue(Queue, 2), v46 = 0, v50)
       && !CInputDest::UsesQueue(v99, QueueForCurrentNode)) )
    {
      v104 = v46;
      goto LABEL_192;
    }
    v51 = *((_QWORD *)v105 + 172);
    if ( (v51 & 0x2000) != 0 || (v51 & 0x2000000000LL) != 0 )
    {
      v52 = *(_QWORD *)(i + 16);
      LODWORD(v99) = v46;
      PointerCaptureData = CTouchProcessor::GetPointerCaptureData(this, v52);
      if ( PointerCaptureData
        && (PointerCaptureInt = CTouchProcessor::GetPointerCaptureInt(
                                  this,
                                  (struct CPointerCaptureData *)((char *)PointerCaptureData + (v35 != 0 ? 0x88 : 0) + 32),
                                  (int *)&v99)) != 0LL )
      {
        CInputDest::operator=((__int64)v27, (__int64)PointerCaptureInt, v55);
      }
      else
      {
        v56 = *(_DWORD *)(i + 24) == 0;
        LODWORD(v99) = 1;
        if ( !v56 )
        {
          if ( !CInputDest::IsEqualByWindowHandle(i + 24, *(_QWORD *)(i + 192), 0) )
          {
            v110[1] = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4141);
          }
          CInputDest::operator=((__int64)v27, i + 24, v57);
        }
        if ( !*v27 )
        {
          CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)v121, (struct CInputDest *)(i + 392));
          memset(v123, 0, sizeof(v123));
          if ( (unsigned int)IsCurrentProcessDwm() )
          {
            v110[2] = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4150);
          }
          v58 = CTouchProcessor::TouchHitTest(
                  (CInputDest *)v124,
                  i + 160,
                  0,
                  0,
                  0,
                  *(_DWORD *)(v23 + 48),
                  0LL,
                  (__int64)v123);
          CInputDest::operator=((CInputDest *)v27, v58);
          CInputDest::~CInputDest((CInputDest *)v124, v59, v60);
          CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v121);
        }
      }
      HasDelegationThread = CInputDest::HasDelegationThread((CInputDest *)v27);
      v45 = 0LL;
      if ( HasDelegationThread )
      {
        CTouchProcessor::SetPointerInfoNodeTarget(
          (CTouchProcessor *)this,
          (const struct CPointerInputFrame *)v23,
          v98,
          (const struct CInputDest *)v27,
          (int)v99,
          &v111,
          0,
          0,
          1,
          1);
        v104 = 0;
        if ( (unsigned int)CPointerInfoNode::ShouldForegroundActivate((CPointerInfoNode *)i) )
        {
          if ( !*(_QWORD *)W32GetUserSessionState(v62, v38) || !(unsigned int)GET_USERCRIT_DISPOSITION() )
          {
            KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
          }
          CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v63);
          ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
          WindowHandle = CInputDest::GetWindowHandle((CInputDest *)v27);
          CBaseProcessor::PostQEventWork(0LL, (__int64)WindowHandle, 2u, 0, 0LL, *(_QWORD *)(i + 16));
          --*(_DWORD *)(CurrentThreadWin32Thread + 28);
          goto LABEL_191;
        }
        goto LABEL_192;
      }
    }
    v66 = (CTouchProcessor *)*((unsigned int *)CTouchProcessor::GetPointerInfoNodeQFrame(
                                                 v45,
                                                 (const struct CPointerInputFrame *)v23,
                                                 (const struct CPointerInfoNode *)i)
                             + 35);
    if ( ((unsigned __int8)v66 & 1) != 0 )
    {
      v67 = *((_QWORD *)v105 + 172);
      if ( (v67 & 0x2000) == 0 && (v67 & 0x2000000000LL) == 0 )
      {
        CTouchProcessor::SetQFrameNonCoalescable(
          v66,
          (const struct CPointerInputFrame *)v23,
          (const struct CPointerInfoNode *)i);
      }
    }
    v100 = 1;
    if ( (unsigned int)CPointerInfoNode::IsTouchpad((CPointerInfoNode *)i) )
    {
      CTouchProcessor::DetermineTouchpadPointerTargetWindow(
        this,
        v105,
        (const struct CPointerInputFrame *)v23,
        (struct CPointerInfoNode *)i,
        QueueForCurrentNode,
        v98,
        v35,
        &v100,
        &v111,
        (struct CInputDest *)v27);
      if ( !*v27 )
      {
        goto LABEL_192;
      }
    }
    else
    {
      CTouchProcessor::DeterminePointerTargetWindow(
        this,
        v105,
        (struct CPointerInfoNode *)i,
        QueueForCurrentNode,
        v35,
        &v100,
        &v111,
        (struct CInputDest *)v27);
    }
    QueueForCurrentNode = CTouchProcessor::GetQueueForCurrentNode(this, v105, v35, v102, IsMessageDelegated, v33);
    if ( !QueueForCurrentNode )
    {
      goto LABEL_196;
    }
    if ( !(unsigned int)CTouchProcessor::RevalidateFrameProcessing(
                          v68,
                          v105,
                          v35,
                          (const struct CPointerInfoNode *)i,
                          0) )
    {
      goto LABEL_192;
    }
    if ( *v27 )
    {
      if ( (*(_DWORD *)(i + 180) & 0x10000) != 0
        && !(unsigned int)CPointerInfoNode::IsTouchpad((CPointerInfoNode *)i)
        && (*(_DWORD *)(i + 4) & 0x80u) == 0 )
      {
        CTouchProcessor::PointerParentNotify(this, (struct CInputDest *)v27, (void **)i);
        QueueForCurrentNode = CTouchProcessor::GetQueueForCurrentNode(this, v105, v35, v102, IsMessageDelegated, v33);
        if ( !QueueForCurrentNode )
        {
          goto LABEL_196;
        }
        if ( !(unsigned int)CTouchProcessor::RevalidateFrameProcessing(
                              v69,
                              v105,
                              v35,
                              (const struct CPointerInfoNode *)i,
                              0) )
        {
          goto LABEL_192;
        }
        v70 = *(_QWORD *)(i + 16);
        v99 = 0LL;
        if ( (unsigned int)CTouchProcessor::RecheckPointerCapture(this, v70, v35, &v99, &v100) )
        {
          CInputDest::operator=((__int64)v27, (__int64)v99, v71);
        }
      }
      if ( *v27 && (unsigned int)CPointerInfoNode::ShouldForegroundActivate((CPointerInfoNode *)i) )
      {
        v73 = CTouchProcessor::LookupNode(v72, (const struct CPointerInputFrame *)v23, v98);
        *((_DWORD *)v73 + 36) = v100;
        CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)v122, (struct CInputDest *)v27);
        CInpUnlockGuardExclusive::CInpUnlockGuardExclusive(
          (CInpUnlockGuardExclusive *)v121,
          (struct CEResourceLock *)(this + 4),
          *(void **)(i + 16));
        v74 = *(_QWORD *)(i + 16);
        v75 = *((_OWORD *)v27 + 1);
        v76 = *(unsigned __int16 *)(i + 144);
        v123[0] = *(_OWORD *)v27;
        v77 = *((_OWORD *)v27 + 2);
        v123[1] = v75;
        v78 = *((_OWORD *)v27 + 3);
        v123[2] = v77;
        v79 = *((_OWORD *)v27 + 4);
        v123[3] = v78;
        v80 = *((_OWORD *)v27 + 5);
        v123[4] = v79;
        v81 = *((_OWORD *)v27 + 6);
        v123[5] = v80;
        v123[6] = v81;
        ApiSetEditionPointerActivate(v123, v76, v74, i + 160);
        CInpUnlockGuardExclusive::~CInpUnlockGuardExclusive(v121);
        CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v122);
        QueueForCurrentNode = CTouchProcessor::GetQueueForCurrentNode(this, v105, v35, v102, IsMessageDelegated, v33);
        if ( !QueueForCurrentNode )
        {
LABEL_196:
          v93 = 0;
          *v112 = 1;
          goto LABEL_198;
        }
        if ( !(unsigned int)CTouchProcessor::RevalidateFrameProcessing(
                              v82,
                              v105,
                              v35,
                              (const struct CPointerInfoNode *)i,
                              0) )
        {
          goto LABEL_192;
        }
        v83 = *(_QWORD *)(i + 16);
        v99 = 0LL;
        if ( (unsigned int)CTouchProcessor::RecheckPointerCapture(this, v83, v35, &v99, &v100) )
        {
          CInputDest::operator=((__int64)v27, (__int64)v99, v84);
        }
      }
    }
    if ( (unsigned int)CPointerInfoNode::IsTargetSetForRetrieval((CPointerInfoNode *)i, v105) )
    {
      v110[3] = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4336);
    }
    CTouchProcessor::SetPointerInfoNodeTarget(
      (CTouchProcessor *)this,
      (const struct CPointerInputFrame *)v23,
      v98,
      (const struct CInputDest *)v27,
      v100,
      &v111,
      0,
      0,
      1,
      0);
    if ( *v27 )
    {
      if ( (*(_DWORD *)(i + 180) & 0x10000) != 0 )
      {
        CTouchProcessor::SetPointerImplicitCapture(this, *(_QWORD *)(i + 16), (const struct CInputDest *)v27, v100, v35);
      }
      else if ( v102 == 593 )
      {
        CTouchProcessor::SetPointerExplicitCapture(this, *(_QWORD *)(i + 16), (const struct CInputDest *)v27, v100, v35);
      }
    }
    if ( !(unsigned int)CPointerInfoNode::IsTouchpad((CPointerInfoNode *)i) )
    {
      goto LABEL_192;
    }
    v85 = v98;
    if ( (*(_DWORD *)(i + 180) & 0x2000) != 0 )
    {
      LODWORD(v99) = 0;
      if ( v98 )
      {
        v86 = 0LL;
        do
        {
          if ( (unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)(v86 + *(_QWORD *)(v23 + 240)))
            && *(_DWORD *)(i + 8) == *((_DWORD *)v88 + 2) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || (v90 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v90 = v89;
            }
            v91 = &WPP_RECORDER_INITIALIZED;
            v101 = v90;
            v103 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v90 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v91) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              UserSessionState = W32GetUserSessionState(v91, v87);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v101,
                v103,
                *(void **)(UserSessionState + 56728),
                4u,
                4u,
                0x60u,
                (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
              v89 = 0;
            }
            CTouchProcessor::SetPointerInfoNodeTarget(
              (CTouchProcessor *)this,
              (const struct CPointerInputFrame *)v23,
              (unsigned int)v99,
              (const struct CInputDest *)v27,
              v100,
              &v111,
              v89,
              v89,
              1,
              v89);
            if ( *v27 )
            {
              v38 = *(_QWORD *)(v23 + 240);
              if ( (*(_DWORD *)(v38 + v86 + 180) & 0x10000) != 0 )
              {
                CTouchProcessor::SetPointerImplicitCapture(
                  this,
                  *(_QWORD *)(v38 + v86 + 16),
                  (const struct CInputDest *)v27,
                  v100,
                  v35);
              }
              else if ( v102 == 593 )
              {
                CTouchProcessor::SetPointerExplicitCapture(
                  this,
                  *(_QWORD *)(i + 16),
                  (const struct CInputDest *)v27,
                  v100,
                  v35);
              }
            }
          }
          else if ( (unsigned int)CPointerInfoNode::IsValid(v88) )
          {
            v110[4] = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4406);
          }
          v86 += 520LL;
          LODWORD(v99) = (_DWORD)v99 + 1;
        }
        while ( (unsigned int)v99 < v98 );
LABEL_191:
        v33 = v113;
LABEL_192:
        v85 = v98;
      }
    }
    v98 = v85 + 1;
  }
  v93 = 1;
LABEL_198:
  if ( v117 == -1 )
  {
    v97 = PtiCurrent();
    KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)v116, 0LL, (ULONG_PTR)v97);
  }
  *((_QWORD *)PtiCurrent() + 48) = v116[0];
  v117 = -1LL;
  if ( v115 == -1 )
  {
    BugCheckParameter4 = PtiCurrent();
    KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, 0LL, (ULONG_PTR)BugCheckParameter4);
  }
  PopAndFreeAlwaysW32ThreadLock(BugCheckParameter2);
  v115 = -1LL;
  if ( v93 )
  {
    if ( (*(_DWORD *)(v23 + 228) & 0x10) == 0 )
    {
      if ( v104 )
      {
        if ( !v35 )
        {
          v94 = CTouchProcessor::FindAndReferenceFrameById((__int64)this, *(_DWORD *)(v23 + 40), 4);
          if ( v94 )
          {
            *((_DWORD *)v94 + 57) |= 0x10u;
            CTouchProcessor::UnreferenceFrameInt(this, (__int64)v94);
          }
        }
      }
    }
  }
  CTouchProcessor::UnreferenceFrame(this, v23);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v95 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v95 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v9 = 0;
  }
  if ( v95 || v9 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v95,
      v9,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x61u,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  if ( v117 != -1 )
  {
    *((_QWORD *)PtiCurrent() + 48) = v116[0];
    v117 = -1LL;
  }
  if ( v115 != -1 )
  {
    PopAndFreeAlwaysW32ThreadLock(BugCheckParameter2);
    v115 = -1LL;
  }
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v118);
  ExReleaseResourceAndLeaveCriticalRegion(*v120);
  return v93;
}
