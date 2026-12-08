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
  __int16 v30; // ax
  CPointerInfoNode *v31; // rbx
  int v32; // r8d
  int v33; // r12d
  __int64 v34; // rax
  struct tagTHREADINFO *v35; // rax
  __int64 v36; // rdx
  struct tagTHREADINFO *v37; // r8
  unsigned __int64 i; // rsi
  __int64 v39; // rax
  __int64 v40; // rax
  CPointerInfoNode *v41; // rcx
  int IsTargetSetForRetrieval; // eax
  CTouchProcessor *v43; // rcx
  int v44; // r9d
  int v45; // eax
  int IsAnyMessageNonDelegated; // eax
  CInputDest *Queue; // rax
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rdx
  struct CPointerCaptureData *PointerCaptureData; // rax
  struct CInputDest *PointerCaptureInt; // rax
  __int64 v53; // r8
  bool v54; // zf
  __int64 v55; // r8
  CInputDest *v56; // rax
  __int64 v57; // rdx
  __int64 v58; // r8
  char HasDelegationThread; // al
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  HWND WindowHandle; // rax
  CTouchProcessor *v64; // rcx
  __int64 v65; // rax
  CTouchProcessor *v66; // rcx
  CTouchProcessor *v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // r8
  CTouchProcessor *v70; // rcx
  struct CPointerInfoNode *v71; // rax
  __int64 v72; // r8
  __int128 v73; // xmm1
  __int64 v74; // rdx
  __int128 v75; // xmm0
  __int128 v76; // xmm1
  __int128 v77; // xmm0
  __int128 v78; // xmm1
  __int128 v79; // xmm0
  CTouchProcessor *v80; // rcx
  __int64 v81; // rdx
  __int64 v82; // r8
  unsigned int v83; // eax
  __int64 v84; // rbx
  __int64 v85; // rdx
  CPointerInfoNode *v86; // rcx
  int v87; // r9d
  char v88; // al
  _UNKNOWN **v89; // rcx
  __int64 UserSessionState; // rax
  unsigned int v91; // ebx
  _QWORD *v92; // rax
  char v93; // dl
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v95; // rax
  unsigned int v96; // [rsp+50h] [rbp-B0h]
  CInputDest *v97; // [rsp+58h] [rbp-A8h] BYREF
  int v98; // [rsp+60h] [rbp-A0h] BYREF
  char v99; // [rsp+64h] [rbp-9Ch]
  unsigned int v100; // [rsp+68h] [rbp-98h]
  char v101; // [rsp+6Ch] [rbp-94h]
  int v102; // [rsp+70h] [rbp-90h]
  struct tagTHREADINFO *v103; // [rsp+78h] [rbp-88h]
  int IsMessageDelegated; // [rsp+80h] [rbp-80h]
  struct tagQ *QueueForCurrentNode; // [rsp+88h] [rbp-78h]
  int v106; // [rsp+90h] [rbp-70h]
  int v107; // [rsp+94h] [rbp-6Ch]
  int v108[6]; // [rsp+98h] [rbp-68h] BYREF
  struct tagPOINT v109; // [rsp+B0h] [rbp-50h] BYREF
  int *v110; // [rsp+B8h] [rbp-48h]
  CPointerInfoNode *v111; // [rsp+C0h] [rbp-40h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v113; // [rsp+D8h] [rbp-28h]
  ULONG_PTR v114[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v115; // [rsp+F0h] [rbp-10h]
  PERESOURCE *v116[4]; // [rsp+F8h] [rbp-8h] BYREF
  char v117; // [rsp+118h] [rbp+18h]
  PERESOURCE *v118; // [rsp+120h] [rbp+20h]
  PERESOURCE *v119[7]; // [rsp+128h] [rbp+28h] BYREF
  _BYTE v120[64]; // [rsp+160h] [rbp+60h] BYREF
  _OWORD v121[7]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v122[128]; // [rsp+210h] [rbp+110h] BYREF

  v110 = a5;
  v100 = a4;
  v103 = a2;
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
  v117 = 0;
  v12 = (PERESOURCE *)a3;
  if ( a3 == -1 )
  {
    v12 = 0LL;
  }
  v116[0] = v12;
  v118 = this + 4;
  ExEnterCriticalRegionAndAcquireResourceExclusive(this[4]);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v116, v13, v14);
  v98 = 0;
  v109 = 0LL;
  v108[0] = 0;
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
    CInpLockGuardExclusive::~CInpLockGuardExclusive(v116);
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
    CInpLockGuardExclusive::~CInpLockGuardExclusive(v116);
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
    CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v116);
    ExReleaseResourceAndLeaveCriticalRegion(*v118);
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
  v113 = (__int64)lambda_0e67b526681aa6a0208369450a9126fb_::_lambda_invoker_cdecl_;
  BugCheckParameter2[1] = (ULONG_PTR)v27;
  if ( *((_DWORD *)v20 + 8) >= *(_DWORD *)(v23 + 48) )
  {
    LODWORD(v97) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3994);
  }
  v111 = (CPointerInfoNode *)(*(_QWORD *)(v23 + 240) + 520LL * *((unsigned int *)v20 + 8));
  if ( !(unsigned int)CPointerInfoNode::IsValid(v111) )
  {
    LODWORD(v97) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3997);
  }
  v30 = *((_WORD *)v20 + 8);
  v31 = v111;
  if ( *((_WORD *)v111 + 86) != v30 )
  {
    LODWORD(v97) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3998);
  }
  switch ( a4 )
  {
    case 0x249u:
      if ( (*(_DWORD *)v111 & 0x800000) == 0 )
      {
        v32 = 3999;
LABEL_88:
        LODWORD(v97) = 0x20000;
        v33 = 0;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, v32);
        goto LABEL_93;
      }
      break;
    case 0x24Au:
      if ( (*(_DWORD *)v111 & 0x8000000) == 0 )
      {
        v32 = 4000;
        goto LABEL_88;
      }
      break;
    case 0x251u:
      if ( *(int *)v111 >= 0 )
      {
        v32 = 4001;
        goto LABEL_88;
      }
      break;
    default:
      if ( a4 == 594 && (*((_DWORD *)v111 + 1) & 8) == 0 )
      {
        v32 = 4002;
        goto LABEL_88;
      }
      break;
  }
  v33 = 0;
LABEL_93:
  if ( (*(_DWORD *)v111 & 0x100) == 0 && !*((_QWORD *)v111 + 24) )
  {
    LODWORD(v97) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4010);
  }
  v34 = *((_QWORD *)a2 + 172);
  if ( (v34 & 0x2000) != 0 || (v34 & 0x2000000000LL) != 0 )
  {
    v33 = 1;
  }
  IsMessageDelegated = CPointerInfoNode::IsMessageDelegated(v111, v100);
  QueueForCurrentNode = CTouchProcessor::GetQueueForCurrentNode(this, a2, v33, v100, IsMessageDelegated, v111);
  if ( !QueueForCurrentNode )
  {
    LODWORD(v97) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4033);
  }
  v35 = PtiCurrent();
  v102 = 1;
  v96 = 0;
  v114[0] = *((_QWORD *)v35 + 48);
  *((_QWORD *)v35 + 48) = v114;
  v115 = (__int64)CTouchProcessor::DereferencePointerInputFrame;
  v114[1] = v23;
  for ( i = *(_QWORD *)(v23 + 240); ; i += 520LL )
  {
    v39 = *(unsigned int *)(v23 + 48);
    if ( v96 >= (unsigned int)v39 )
    {
      break;
    }
    if ( i >= *(_QWORD *)(v23 + 240) + 520 * v39 )
    {
      v106 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4051);
    }
    CInputDest::~CInputDest((CInputDest *)v27, v36, (__int64)v37);
    if ( v33 )
    {
      v40 = *((_QWORD *)v103 + 172);
      if ( (v40 & 0x2000) == 0 && (v40 & 0x2000000000LL) == 0 )
      {
        break;
      }
    }
    if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)i) )
    {
      goto LABEL_192;
    }
    IsTargetSetForRetrieval = CPointerInfoNode::IsTargetSetForRetrieval(v41, v37);
    v44 = 0;
    if ( IsTargetSetForRetrieval )
    {
      v45 = CTouchProcessor::HandlePointerNodeWithTarget(this, v31, v100, i);
      if ( v45 == 1 )
      {
        v91 = 0;
        *v110 = 1;
        goto LABEL_198;
      }
      if ( (v45 & 0xFFFFFFFD) != 0 )
      {
        v107 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4086);
      }
      goto LABEL_192;
    }
    if ( *(_DWORD *)(i + 8) != *((_DWORD *)v31 + 2)
      || (CPointerInfoNode *)i != v31
      && (!v33
       && (IsAnyMessageNonDelegated = CPointerInfoNode::IsAnyMessageNonDelegated((CPointerInfoNode *)i),
           v44 = 0,
           !IsAnyMessageNonDelegated)
       || (Queue = CPointerInfoNode::GetQueue((CPointerInfoNode *)i, v108), v44 = 0, v97 = Queue, v108[0])
       || Queue
       && (v48 = CInputDest::GetQueue(Queue, 2), v44 = 0, v48)
       && !CInputDest::UsesQueue(v97, QueueForCurrentNode)) )
    {
      v102 = v44;
      goto LABEL_192;
    }
    v49 = *((_QWORD *)v103 + 172);
    if ( (v49 & 0x2000) != 0 || (v49 & 0x2000000000LL) != 0 )
    {
      v50 = *(_QWORD *)(i + 16);
      LODWORD(v97) = v44;
      PointerCaptureData = CTouchProcessor::GetPointerCaptureData(this, v50);
      if ( PointerCaptureData
        && (PointerCaptureInt = CTouchProcessor::GetPointerCaptureInt(
                                  this,
                                  (struct CPointerCaptureData *)((char *)PointerCaptureData + (v33 != 0 ? 0x88 : 0) + 32),
                                  (int *)&v97)) != 0LL )
      {
        CInputDest::operator=((__int64)v27, (__int64)PointerCaptureInt, v53);
      }
      else
      {
        v54 = *(_DWORD *)(i + 24) == 0;
        LODWORD(v97) = 1;
        if ( !v54 )
        {
          if ( !CInputDest::IsEqualByWindowHandle(i + 24, *(_QWORD *)(i + 192), 0) )
          {
            v108[1] = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4141);
          }
          CInputDest::operator=((__int64)v27, i + 24, v55);
        }
        if ( !*v27 )
        {
          CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)v119, (struct CInputDest *)(i + 392));
          memset(v121, 0, sizeof(v121));
          if ( (unsigned int)IsCurrentProcessDwm() )
          {
            v108[2] = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4150);
          }
          v56 = CTouchProcessor::TouchHitTest(
                  (CInputDest *)v122,
                  i + 160,
                  0,
                  0,
                  0,
                  *(_DWORD *)(v23 + 48),
                  0LL,
                  (__int64)v121);
          CInputDest::operator=((CInputDest *)v27, v56);
          CInputDest::~CInputDest((CInputDest *)v122, v57, v58);
          CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v119);
        }
      }
      HasDelegationThread = CInputDest::HasDelegationThread((CInputDest *)v27);
      v43 = 0LL;
      if ( HasDelegationThread )
      {
        CTouchProcessor::SetPointerInfoNodeTarget(
          (CTouchProcessor *)this,
          (const struct CPointerInputFrame *)v23,
          v96,
          (const struct CInputDest *)v27,
          (int)v97,
          &v109,
          0,
          0,
          1,
          1);
        v102 = 0;
        if ( (unsigned int)CPointerInfoNode::ShouldForegroundActivate((CPointerInfoNode *)i) )
        {
          if ( !*(_QWORD *)W32GetUserSessionState(v60, v36) || !(unsigned int)GET_USERCRIT_DISPOSITION() )
          {
            KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
          }
          CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v61);
          ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
          WindowHandle = CInputDest::GetWindowHandle((CInputDest *)v27);
          CBaseProcessor::PostQEventWork(0LL, (__int64)WindowHandle, 2u, 0, 0LL, *(_QWORD *)(i + 16));
          --*(_DWORD *)(CurrentThreadWin32Thread + 28);
          goto LABEL_191;
        }
        goto LABEL_192;
      }
    }
    v64 = (CTouchProcessor *)*((unsigned int *)CTouchProcessor::GetPointerInfoNodeQFrame(
                                                 v43,
                                                 (const struct CPointerInputFrame *)v23,
                                                 (const struct CPointerInfoNode *)i)
                             + 35);
    if ( ((unsigned __int8)v64 & 1) != 0 )
    {
      v65 = *((_QWORD *)v103 + 172);
      if ( (v65 & 0x2000) == 0 && (v65 & 0x2000000000LL) == 0 )
      {
        CTouchProcessor::SetQFrameNonCoalescable(
          v64,
          (const struct CPointerInputFrame *)v23,
          (const struct CPointerInfoNode *)i);
      }
    }
    v98 = 1;
    if ( (unsigned int)CPointerInfoNode::IsTouchpad((CPointerInfoNode *)i) )
    {
      CTouchProcessor::DetermineTouchpadPointerTargetWindow(
        this,
        v103,
        (const struct CPointerInputFrame *)v23,
        (struct CPointerInfoNode *)i,
        QueueForCurrentNode,
        v96,
        v33,
        &v98,
        &v109,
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
        v103,
        (struct CPointerInfoNode *)i,
        QueueForCurrentNode,
        v33,
        &v98,
        &v109,
        (struct CInputDest *)v27);
    }
    QueueForCurrentNode = CTouchProcessor::GetQueueForCurrentNode(this, v103, v33, v100, IsMessageDelegated, v31);
    if ( !QueueForCurrentNode )
    {
      goto LABEL_196;
    }
    if ( !(unsigned int)CTouchProcessor::RevalidateFrameProcessing(
                          v66,
                          v103,
                          v33,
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
        QueueForCurrentNode = CTouchProcessor::GetQueueForCurrentNode(this, v103, v33, v100, IsMessageDelegated, v31);
        if ( !QueueForCurrentNode )
        {
          goto LABEL_196;
        }
        if ( !(unsigned int)CTouchProcessor::RevalidateFrameProcessing(
                              v67,
                              v103,
                              v33,
                              (const struct CPointerInfoNode *)i,
                              0) )
        {
          goto LABEL_192;
        }
        v68 = *(_QWORD *)(i + 16);
        v97 = 0LL;
        if ( (unsigned int)CTouchProcessor::RecheckPointerCapture(this, v68, v33, &v97, &v98) )
        {
          CInputDest::operator=((__int64)v27, (__int64)v97, v69);
        }
      }
      if ( *v27 && (unsigned int)CPointerInfoNode::ShouldForegroundActivate((CPointerInfoNode *)i) )
      {
        v71 = CTouchProcessor::LookupNode(v70, (const struct CPointerInputFrame *)v23, v96);
        *((_DWORD *)v71 + 36) = v98;
        CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)v120, (struct CInputDest *)v27);
        CInpUnlockGuardExclusive::CInpUnlockGuardExclusive(
          (CInpUnlockGuardExclusive *)v119,
          (struct CEResourceLock *)(this + 4),
          *(void **)(i + 16));
        v72 = *(_QWORD *)(i + 16);
        v73 = *((_OWORD *)v27 + 1);
        v74 = *(unsigned __int16 *)(i + 144);
        v121[0] = *(_OWORD *)v27;
        v75 = *((_OWORD *)v27 + 2);
        v121[1] = v73;
        v76 = *((_OWORD *)v27 + 3);
        v121[2] = v75;
        v77 = *((_OWORD *)v27 + 4);
        v121[3] = v76;
        v78 = *((_OWORD *)v27 + 5);
        v121[4] = v77;
        v79 = *((_OWORD *)v27 + 6);
        v121[5] = v78;
        v121[6] = v79;
        ApiSetEditionPointerActivate(v121, v74, v72, i + 160);
        CInpUnlockGuardExclusive::~CInpUnlockGuardExclusive(v119);
        CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v120);
        QueueForCurrentNode = CTouchProcessor::GetQueueForCurrentNode(this, v103, v33, v100, IsMessageDelegated, v31);
        if ( !QueueForCurrentNode )
        {
LABEL_196:
          v91 = 0;
          *v110 = 1;
          goto LABEL_198;
        }
        if ( !(unsigned int)CTouchProcessor::RevalidateFrameProcessing(
                              v80,
                              v103,
                              v33,
                              (const struct CPointerInfoNode *)i,
                              0) )
        {
          goto LABEL_192;
        }
        v81 = *(_QWORD *)(i + 16);
        v97 = 0LL;
        if ( (unsigned int)CTouchProcessor::RecheckPointerCapture(this, v81, v33, &v97, &v98) )
        {
          CInputDest::operator=((__int64)v27, (__int64)v97, v82);
        }
      }
    }
    if ( (unsigned int)CPointerInfoNode::IsTargetSetForRetrieval((CPointerInfoNode *)i, v103) )
    {
      v108[3] = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4336);
    }
    CTouchProcessor::SetPointerInfoNodeTarget(
      (CTouchProcessor *)this,
      (const struct CPointerInputFrame *)v23,
      v96,
      (const struct CInputDest *)v27,
      v98,
      &v109,
      0,
      0,
      1,
      0);
    if ( *v27 )
    {
      if ( (*(_DWORD *)(i + 180) & 0x10000) != 0 )
      {
        CTouchProcessor::SetPointerImplicitCapture(this, *(_QWORD *)(i + 16), (const struct CInputDest *)v27, v98, v33);
      }
      else if ( v100 == 593 )
      {
        CTouchProcessor::SetPointerExplicitCapture(this, *(_QWORD *)(i + 16), (const struct CInputDest *)v27, v98, v33);
      }
    }
    if ( !(unsigned int)CPointerInfoNode::IsTouchpad((CPointerInfoNode *)i) )
    {
      goto LABEL_192;
    }
    v83 = v96;
    if ( (*(_DWORD *)(i + 180) & 0x2000) != 0 )
    {
      LODWORD(v97) = 0;
      if ( v96 )
      {
        v84 = 0LL;
        do
        {
          if ( (unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)(v84 + *(_QWORD *)(v23 + 240)))
            && *(_DWORD *)(i + 8) == *((_DWORD *)v86 + 2) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || (v88 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v88 = v87;
            }
            v89 = &WPP_RECORDER_INITIALIZED;
            v99 = v88;
            v101 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v88 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v89) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              UserSessionState = W32GetUserSessionState(v89, v85);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v99,
                v101,
                *(void **)(UserSessionState + 56728),
                4u,
                4u,
                0x60u,
                (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
              v87 = 0;
            }
            CTouchProcessor::SetPointerInfoNodeTarget(
              (CTouchProcessor *)this,
              (const struct CPointerInputFrame *)v23,
              (unsigned int)v97,
              (const struct CInputDest *)v27,
              v98,
              &v109,
              v87,
              v87,
              1,
              v87);
            if ( *v27 )
            {
              v36 = *(_QWORD *)(v23 + 240);
              if ( (*(_DWORD *)(v36 + v84 + 180) & 0x10000) != 0 )
              {
                CTouchProcessor::SetPointerImplicitCapture(
                  this,
                  *(_QWORD *)(v36 + v84 + 16),
                  (const struct CInputDest *)v27,
                  v98,
                  v33);
              }
              else if ( v100 == 593 )
              {
                CTouchProcessor::SetPointerExplicitCapture(
                  this,
                  *(_QWORD *)(i + 16),
                  (const struct CInputDest *)v27,
                  v98,
                  v33);
              }
            }
          }
          else if ( (unsigned int)CPointerInfoNode::IsValid(v86) )
          {
            v108[4] = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4406);
          }
          v84 += 520LL;
          LODWORD(v97) = (_DWORD)v97 + 1;
        }
        while ( (unsigned int)v97 < v96 );
LABEL_191:
        v31 = v111;
LABEL_192:
        v83 = v96;
      }
    }
    v96 = v83 + 1;
  }
  v91 = 1;
LABEL_198:
  if ( v115 == -1 )
  {
    v95 = PtiCurrent();
    KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)v114, 0LL, (ULONG_PTR)v95);
  }
  *((_QWORD *)PtiCurrent() + 48) = v114[0];
  v115 = -1LL;
  if ( v113 == -1 )
  {
    BugCheckParameter4 = PtiCurrent();
    KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, 0LL, (ULONG_PTR)BugCheckParameter4);
  }
  PopAndFreeAlwaysW32ThreadLock(BugCheckParameter2);
  v113 = -1LL;
  if ( v91 )
  {
    if ( (*(_DWORD *)(v23 + 228) & 0x10) == 0 )
    {
      if ( v102 )
      {
        if ( !v33 )
        {
          v92 = CTouchProcessor::FindAndReferenceFrameById((__int64)this, *(_DWORD *)(v23 + 40), 4);
          if ( v92 )
          {
            *((_DWORD *)v92 + 57) |= 0x10u;
            CTouchProcessor::UnreferenceFrameInt(this, (__int64)v92);
          }
        }
      }
    }
  }
  CTouchProcessor::UnreferenceFrame(this, v23);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v93 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v93 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v9 = 0;
  }
  if ( v93 || v9 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v93,
      v9,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x61u,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  if ( v115 != -1 )
  {
    *((_QWORD *)PtiCurrent() + 48) = v114[0];
    v115 = -1LL;
  }
  if ( v113 != -1 )
  {
    PopAndFreeAlwaysW32ThreadLock(BugCheckParameter2);
    v113 = -1LL;
  }
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v116);
  ExReleaseResourceAndLeaveCriticalRegion(*v118);
  return v91;
}
