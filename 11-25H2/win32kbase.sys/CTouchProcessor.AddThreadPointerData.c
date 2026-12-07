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
  __int64 v18; // rdx
  CTouchProcessor *v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // ecx
  __int64 ThreadPointerData; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rbx
  __int64 v30; // rdx
  int v31; // r9d
  int v32; // r9d
  __int64 v33; // rdx
  __int64 v34; // r8
  __int16 v35; // r10
  __int64 v36; // rdx
  __int64 v37; // r8
  unsigned int v38; // r8d
  __int64 v39; // rcx
  PERESOURCE *v42[4]; // [rsp+50h] [rbp-B0h] BYREF
  char v43; // [rsp+70h] [rbp-90h]
  PERESOURCE *v44; // [rsp+78h] [rbp-88h]
  _QWORD v45[16]; // [rsp+80h] [rbp-80h] BYREF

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
  v43 = 0;
  v44 = a1 + 4;
  v14 = (PERESOURCE *)a5;
  if ( a5 == -1LL )
  {
    v14 = 0LL;
  }
  v42[0] = v14;
  ExEnterCriticalRegionAndAcquireResourceExclusive(a1[4]);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v42, v15, v16);
  CInputDest::CInputDest((CInputDest *)v45, a7);
  if ( !a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4754);
  }
  if ( a3 != (unsigned __int16)CTouchProcessor::GetMsgPointerId(v17, a5) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4755);
  }
  if ( a6 != 528 && !(unsigned int)IsPointerInputMessageWithState(a6, v18, v20, v21) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4757);
  }
  if ( (*((_DWORD *)CTouchProcessor::GetNonConstMsgData(v19, a5) + 9) & 2) != 0 )
  {
    CTouchProcessor::SetDelegateAction(a1, a5, 2u);
  }
  if ( (unsigned int)(a6 - 578) <= 0xF )
  {
    v24 = 32785;
    if ( _bittest(&v24, a6 - 578) )
    {
      CTouchProcessor::SetDelegateAction(a1, a5, 1u);
    }
  }
  ThreadPointerData = ApiSetEditionFindThreadPointerData(a2, a3, v22, v23);
  v29 = ThreadPointerData;
  if ( ThreadPointerData )
  {
    v30 = *(_QWORD *)(ThreadPointerData + 24);
    if ( v30 == a5 )
    {
      if ( *(_DWORD *)(ThreadPointerData + 20) != a4 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4812);
      }
      v31 = *(_DWORD *)(v29 + 48);
      if ( (v31 & 1) == 0 && a8 )
      {
        *(_DWORD *)(v29 + 48) = v31 | 1;
      }
      *(_DWORD *)(v29 + 32) = a6;
      *(_QWORD *)(v29 + 40) = CInputDest::GetWindowHandle((CInputDest *)v45);
      *(_DWORD *)(v29 + 48) = v32 & 0xFFFFFFF5;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (LOBYTE(v33) = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        LOBYTE(v33) = v35;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || (LOBYTE(v34) = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == v35) )
      {
        LOBYTE(v34) = v35;
      }
      if ( (_BYTE)v33 || (_BYTE)v34 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v33,
          v34,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x6Du,
          (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
      }
      CInputDest::~CInputDest((CInputDest *)v45, v33, v34);
      CInpLockGuardExclusive::~CInpLockGuardExclusive(v42);
      return v11;
    }
    CTouchProcessor::UnreferenceMsgData(a1, v30, 4);
    *(_QWORD *)(v29 + 24) = 0LL;
    goto LABEL_45;
  }
  v29 = ApiSetEditionAllocAndLinkThreadPointerData(a2, v26, v27, v28);
  if ( v29 )
  {
LABEL_45:
    v38 = *(_DWORD *)(v29 + 48) & 0xFFFFFFF7;
    *(_DWORD *)(v29 + 32) = a6;
    *(_DWORD *)(v29 + 48) = v38;
    v39 = 0LL;
    *(_WORD *)(v29 + 16) = a3;
    *(_DWORD *)(v29 + 20) = a4;
    *(_QWORD *)(v29 + 24) = a5;
    if ( (v45[0] & 4) != 0 )
    {
      if ( HIDWORD(v45[11]) == 1 || HIDWORD(v45[11]) == 2 )
      {
        if ( v45[10] )
        {
          v39 = *(_QWORD *)v45[10];
        }
        else
        {
          v39 = 0LL;
        }
      }
    }
    else if ( (v45[0] & 2) != 0 )
    {
      v39 = v45[3];
    }
    *(_QWORD *)(v29 + 40) = v39;
    *(_DWORD *)(v29 + 48) = (a8 ^ (a8 ^ v38) & 0xFFFFFFFE) & 0xFFFFFFFD;
    CTouchProcessor::ReferenceMsgData(a1, a5, 4);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (LOBYTE(v36) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v36) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    LOBYTE(v11) = 0;
  }
  if ( (_BYTE)v36 || v11 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v36,
      v11,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x6Eu,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  v11 = v29 != 0;
  if ( HIDWORD(v45[11]) )
  {
    HMAssignmentUnlock(&v45[10], v36, v37);
  }
  memset(v45, 0, 0x78uLL);
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v42);
  ExReleaseResourceAndLeaveCriticalRegion(*v44);
  return v11;
}
