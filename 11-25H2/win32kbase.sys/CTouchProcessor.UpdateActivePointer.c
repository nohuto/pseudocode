/*
 * XREFs of ?UpdateActivePointer@CTouchProcessor@@QEAAGPEBUCPointerInputFrame@@PEAUCPointerInfoNode@@PEAVCInputDest@@PEAKPEAGPEAIKG@Z
 * Callers:
 *     ?PopulatePointerInfoNode@CTouchProcessor@@QEAAHPEAUCPointerInputFrame@@PEAUCPointerInfoNode@@K@Z
 * Callees:
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ?CreateNode@CTouchProcessor@@AEAAPEAUCInputPointerNode@@GKIG@Z
 *     ?DropInput@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@W4DropReason@12@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?SetNewValidState@CTouchProcessor@@QEAAHIPEAUCInputPointerNode@@@Z
 *     ?UpdateInputCaptureAndGetTarget@CTouchProcessor@@QEAA?AVCInputDest@@PEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@PEAUCInputPointerNode@@IPEAGPEAIK@Z
 *     ?UpdateStateIndicator@CTouchProcessor@@QEAAXPEAUCInputPointerNode@@I_KUtagPOINT@@@Z
 *     __security_check_cookie
 *     HMAssignmentUnlock
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_LL
 */

__int64 __fastcall CTouchProcessor::UpdateActivePointer(
        PERESOURCE *this,
        const struct CPointerInputFrame *a2,
        struct CPointerInfoNode *a3,
        struct CInputDest *a4,
        unsigned int *a5,
        unsigned __int16 *a6,
        unsigned int *a7,
        unsigned int a8,
        unsigned __int16 a9)
{
  char *v9; // r14
  __int16 v11; // bp
  int v12; // r12d
  unsigned int v13; // r13d
  char v14; // bl
  char v15; // dl
  char v16; // r8
  __int64 v17; // rdx
  CTouchProcessor *i; // rax
  struct CInputPointerNode *Node; // rdi
  int v20; // ebp
  char v21; // di
  char v22; // si
  __int64 UserSessionState; // rax
  char v24; // dl
  __int64 v25; // r8
  char v27; // di
  char v28; // si
  __int64 v29; // rax
  char v30; // dl
  __int64 v31; // rdx
  char v32; // di
  char v33; // si
  __int64 v34; // rax
  char v35; // dl
  __int64 v36; // rcx
  __int64 v37; // r9
  int v38; // eax
  CInputDest *Target; // rax
  __int64 v40; // rdx
  unsigned __int16 v41; // cx
  unsigned __int16 v42; // dx
  char v43; // dl
  __int64 v44; // [rsp+28h] [rbp-150h]
  __int64 v45; // [rsp+38h] [rbp-140h]
  __int16 v46; // [rsp+58h] [rbp-120h]
  _BYTE v50[80]; // [rsp+A0h] [rbp-D8h] BYREF
  __int64 v51; // [rsp+F0h] [rbp-88h] BYREF
  int v52; // [rsp+FCh] [rbp-7Ch]

  v9 = (char *)a3 + 160;
  v11 = *((_WORD *)a3 + 80);
  v12 = *((_DWORD *)a3 + 42);
  v13 = *((_DWORD *)a3 + 45);
  v46 = 0;
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1568);
  }
  v14 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v15 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v16 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v16 = 0;
  }
  if ( v15 || v16 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v15,
      v16,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x31u,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  *a6 = 0;
  *a7 = 0;
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8549);
  }
  for ( i = (CTouchProcessor *)this[10]; ; i = *(CTouchProcessor **)i )
  {
    if ( i == (CTouchProcessor *)(this + 10) )
    {
      Node = CTouchProcessor::CreateNode(this, v11, v12, v13, a9);
      v46 = 1;
      v20 = 1;
      goto LABEL_20;
    }
    Node = (CTouchProcessor *)((char *)i - 16);
    if ( *((_WORD *)i + 9) == v11 )
    {
      break;
    }
  }
  v20 = 0;
LABEL_20:
  if ( !Node )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v21 = 0;
    }
    v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v17, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        *(void **)(UserSessionState + 56728),
        2u,
        4u,
        0x32u,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v24 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v14 = 0;
    }
    if ( v24 || v14 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v24,
        v14,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x33u,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    v25 = 2LL;
LABEL_40:
    InputTraceLogging::Pointer::DropInput((__int64)a2, (__int64)v9, v25);
    return 0LL;
  }
  if ( !v20 && (*((_DWORD *)v9 + 5) & 1) == 0 )
  {
    if ( *((_DWORD *)Node + 15) != v12 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v27 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v27 = 0;
      }
      v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v17, 0LL);
        WPP_RECORDER_AND_TRACE_SF_LL(WPP_GLOBAL_Control->Logger, v27, v28, *(void **)(v29 + 56728), 2u, v44, 0x34u, v45);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v30 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v30 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v14 = 0;
      }
      if ( v30 || v14 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v30,
          v14,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x35u,
          (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
      }
      v25 = 3LL;
      goto LABEL_40;
    }
    if ( !CTouchProcessor::SetNewValidState(this, v13, Node) )
    {
      if ( !gbIgnoreStressedOutStuff )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131075, 1606);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v32 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v32 = 0;
      }
      v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v31, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v32,
          v33,
          *(void **)(v34 + 56728),
          2u,
          4u,
          0x36u,
          (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v35 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v35 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v14 = 0;
      }
      if ( v35 || v14 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v35,
          v14,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x37u,
          (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
      }
      v25 = 4LL;
      goto LABEL_40;
    }
    LOWORD(v20) = v46;
  }
  v36 = *((_QWORD *)Node + 5);
  if ( !v36 )
  {
    v36 = *((_QWORD *)Node + 6);
  }
  if ( !v36 )
  {
    *(_OWORD *)((char *)Node + 40) = *((_OWORD *)v9 + 10);
  }
  v37 = *((_QWORD *)v9 + 11);
  *((_DWORD *)v9 + 45) = -__CFSHR__(*((_DWORD *)a2 + 57), 9);
  v38 = *((unsigned __int16 *)Node + 16);
  *((_DWORD *)v9 + 5) &= ~0x4000000u;
  *((_DWORD *)v9 + 3) = v38;
  CTouchProcessor::UpdateStateIndicator(this, Node, v13, v37, *(POINT *)(v9 + 48));
  Target = CTouchProcessor::UpdateInputCaptureAndGetTarget(
             this,
             (struct CInputDest *)v50,
             (__int64)a2,
             (__int64)v9,
             (__int64)Node,
             v13,
             a6,
             a7,
             a8);
  CInputDest::operator=(a4, Target);
  if ( v52 )
  {
    HMAssignmentUnlock(&v51, v40, 0LL);
  }
  *((_DWORD *)a3 + 129) = *((_DWORD *)Node + 58);
  *a6 |= v20;
  v41 = *a6 | (2 * (*((_DWORD *)Node + 75) & 4));
  *a6 = v41;
  v42 = v41 | (2 * (*((_WORD *)Node + 150) & 1));
  *a6 = v42;
  *a6 = v42 | (2 * (*((_DWORD *)Node + 75) & 2));
  *a5 = *((_DWORD *)Node + 16) & 0x1F0;
  *((_DWORD *)Node + 16) = v13;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v43 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v43 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v14 = 0;
  }
  if ( v43 || v14 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v43,
      v14,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x38u,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  return *((unsigned __int16 *)Node + 16);
}
