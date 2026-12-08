/*
 * XREFs of ?AddThreadPointerData@CTouchProcessor@@QEAAHPEAUtagTHREADINPUTPOINTERLIST@@GK_KIUtagINPUTDEST@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ??1CInputDest@@QEAA@XZ
 *     ?GetMsgPointerId@CTouchProcessor@@AEAAG_K@Z
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?ReferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     ?SetDelegateAction@CTouchProcessor@@AEAAX_KW4tagDCPACTION@@@Z
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?UnreferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     __security_check_cookie
 *     ApiSetEditionAllocAndLinkThreadPointerData
 *     ApiSetEditionFindThreadPointerData
 *     HMAssignmentUnlock
 *     IsPointerInputMessageWithState
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

_BOOL8 __fastcall CTouchProcessor::AddThreadPointerData(
        PERESOURCE *a1,
        __int64 a2,
        unsigned __int16 a3,
        int a4,
        unsigned __int64 a5,
        int a6,
        struct tagINPUTDEST *a7,
        int a8)
{
  BOOL v11; // edi
  char v12; // dl
  char v13; // r8
  PERESOURCE *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  CTouchProcessor *v17; // rcx
  CTouchProcessor *v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // ecx
  __int64 ThreadPointerData; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rbx
  __int64 v27; // rdx
  int v28; // r9d
  int v29; // r9d
  __int64 v30; // rdx
  __int64 v31; // r8
  __int16 v32; // r10
  __int64 v33; // rdx
  __int64 v34; // r8
  unsigned int v35; // r8d
  __int64 v36; // rcx
  PERESOURCE *v39[4]; // [rsp+50h] [rbp-B0h] BYREF
  char v40; // [rsp+70h] [rbp-90h]
  PERESOURCE *v41; // [rsp+78h] [rbp-88h]
  _QWORD v42[16]; // [rsp+80h] [rbp-80h] BYREF

  v11 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v12 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v13 = 0;
  }
  if ( v12 || v13 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x6Cu,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  v40 = 0;
  v41 = a1 + 4;
  v14 = (PERESOURCE *)a5;
  if ( a5 == -1LL )
  {
    v14 = 0LL;
  }
  v39[0] = v14;
  ExEnterCriticalRegionAndAcquireResourceExclusive(a1[4]);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v39, v15, v16);
  CInputDest::CInputDest((CInputDest *)v42, a7);
  if ( !a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4754);
  }
  if ( a3 != (unsigned __int16)CTouchProcessor::GetMsgPointerId(v17, a5) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4755);
  }
  if ( a6 != 528 && !(unsigned int)IsPointerInputMessageWithState(a6) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4757);
  }
  if ( (*((_DWORD *)CTouchProcessor::GetNonConstMsgData(v18, a5) + 9) & 2) != 0 )
  {
    CTouchProcessor::SetDelegateAction(a1, a5, 2u);
  }
  if ( (unsigned int)(a6 - 578) <= 0xF )
  {
    v21 = 32785;
    if ( _bittest(&v21, a6 - 578) )
    {
      CTouchProcessor::SetDelegateAction(a1, a5, 1u);
    }
  }
  ThreadPointerData = ApiSetEditionFindThreadPointerData(a2, a3, v19, v20);
  v26 = ThreadPointerData;
  if ( ThreadPointerData )
  {
    v27 = *(_QWORD *)(ThreadPointerData + 24);
    if ( v27 == a5 )
    {
      if ( *(_DWORD *)(ThreadPointerData + 20) != a4 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4812);
      }
      v28 = *(_DWORD *)(v26 + 48);
      if ( (v28 & 1) == 0 && a8 )
      {
        *(_DWORD *)(v26 + 48) = v28 | 1;
      }
      *(_DWORD *)(v26 + 32) = a6;
      *(_QWORD *)(v26 + 40) = CInputDest::GetWindowHandle((CInputDest *)v42);
      *(_DWORD *)(v26 + 48) = v29 & 0xFFFFFFF5;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (LOBYTE(v30) = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        LOBYTE(v30) = v32;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || (LOBYTE(v31) = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == v32) )
      {
        LOBYTE(v31) = v32;
      }
      if ( (_BYTE)v30 || (_BYTE)v31 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v30,
          v31,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x6Du,
          (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
      }
      CInputDest::~CInputDest((CInputDest *)v42, v30, v31);
      CInpLockGuardExclusive::~CInpLockGuardExclusive(v39);
      return v11;
    }
    CTouchProcessor::UnreferenceMsgData(a1, v27, 4);
    *(_QWORD *)(v26 + 24) = 0LL;
    goto LABEL_45;
  }
  v26 = ApiSetEditionAllocAndLinkThreadPointerData(a2, v23, v24, v25);
  if ( v26 )
  {
LABEL_45:
    v35 = *(_DWORD *)(v26 + 48) & 0xFFFFFFF7;
    *(_DWORD *)(v26 + 32) = a6;
    *(_DWORD *)(v26 + 48) = v35;
    v36 = 0LL;
    *(_WORD *)(v26 + 16) = a3;
    *(_DWORD *)(v26 + 20) = a4;
    *(_QWORD *)(v26 + 24) = a5;
    if ( (v42[0] & 4) != 0 )
    {
      if ( HIDWORD(v42[11]) == 1 || HIDWORD(v42[11]) == 2 )
      {
        if ( v42[10] )
        {
          v36 = *(_QWORD *)v42[10];
        }
        else
        {
          v36 = 0LL;
        }
      }
    }
    else if ( (v42[0] & 2) != 0 )
    {
      v36 = v42[3];
    }
    *(_QWORD *)(v26 + 40) = v36;
    *(_DWORD *)(v26 + 48) = (a8 ^ (a8 ^ v35) & 0xFFFFFFFE) & 0xFFFFFFFD;
    CTouchProcessor::ReferenceMsgData(a1, a5, 4);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (LOBYTE(v33) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v33) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    LOBYTE(v11) = 0;
  }
  if ( (_BYTE)v33 || v11 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v33,
      v11,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x6Eu,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  v11 = v26 != 0;
  if ( HIDWORD(v42[11]) )
  {
    HMAssignmentUnlock(&v42[10], v33, v34);
  }
  memset(v42, 0, 0x78uLL);
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v39);
  ExReleaseResourceAndLeaveCriticalRegion(*v41);
  return v11;
}
