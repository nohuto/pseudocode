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
  char v26; // di
  char v27; // si
  __int64 v28; // rax
  char v29; // dl
  __int64 v30; // rdx
  char v31; // di
  char v32; // si
  __int64 v33; // rax
  char v34; // dl
  __int64 v35; // rcx
  __int64 v36; // r9
  int v37; // eax
  CInputDest *Target; // rax
  __int64 v39; // rdx
  unsigned __int16 v40; // cx
  unsigned __int16 v41; // dx
  char v42; // dl
  __int64 v43; // [rsp+28h] [rbp-150h]
  __int64 v44; // [rsp+38h] [rbp-140h]
  __int16 v45; // [rsp+58h] [rbp-120h]
  _BYTE v49[80]; // [rsp+A0h] [rbp-D8h] BYREF
  __int64 v50; // [rsp+F0h] [rbp-88h] BYREF
  int v51; // [rsp+FCh] [rbp-7Ch]

  v9 = (char *)a3 + 160;
  v11 = *((_WORD *)a3 + 80);
  v12 = *((_DWORD *)a3 + 42);
  v13 = *((_DWORD *)a3 + 45);
  v45 = 0;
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
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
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
      v45 = 1;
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
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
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
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    }
LABEL_39:
    InputTraceLogging::Pointer::DropInput((__int64)a2, (__int64)v9);
    return 0LL;
  }
  if ( !v20 && (*((_DWORD *)v9 + 5) & 1) == 0 )
  {
    if ( *((_DWORD *)Node + 15) != v12 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v26 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v26 = 0;
      }
      v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v17, 0LL);
        WPP_RECORDER_AND_TRACE_SF_LL(WPP_GLOBAL_Control->Logger, v26, v27, *(void **)(v28 + 56728), 2u, v43, 0x34u, v44);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v29 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v29 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v14 = 0;
      }
      if ( v29 || v14 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v29,
          v14,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x35u,
          (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
      }
      goto LABEL_39;
    }
    if ( !CTouchProcessor::SetNewValidState(this, v13, Node) )
    {
      if ( !gbIgnoreStressedOutStuff )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131075, 1606);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v31 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v31 = 0;
      }
      v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v30, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v31,
          v32,
          *(void **)(v33 + 56728),
          2u,
          4u,
          0x36u,
          (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v34 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v34 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v14 = 0;
      }
      if ( v34 || v14 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v34,
          v14,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x37u,
          (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
      }
      goto LABEL_39;
    }
    LOWORD(v20) = v45;
  }
  v35 = *((_QWORD *)Node + 5);
  if ( !v35 )
  {
    v35 = *((_QWORD *)Node + 6);
  }
  if ( !v35 )
  {
    *(_OWORD *)((char *)Node + 40) = *((_OWORD *)v9 + 10);
  }
  v36 = *((_QWORD *)v9 + 11);
  *((_DWORD *)v9 + 45) = -__CFSHR__(*((_DWORD *)a2 + 57), 9);
  v37 = *((unsigned __int16 *)Node + 16);
  *((_DWORD *)v9 + 5) &= ~0x4000000u;
  *((_DWORD *)v9 + 3) = v37;
  CTouchProcessor::UpdateStateIndicator(this, Node, v13, v36, *(POINT *)(v9 + 48));
  Target = CTouchProcessor::UpdateInputCaptureAndGetTarget(
             this,
             (struct CInputDest *)v49,
             (__int64)a2,
             (__int64)v9,
             (__int64)Node,
             v13,
             a6,
             a7,
             a8);
  CInputDest::operator=(a4, Target);
  if ( v51 )
  {
    HMAssignmentUnlock(&v50, v39, 0LL);
  }
  *((_DWORD *)a3 + 119) = *((_DWORD *)Node + 58);
  *a6 |= v20;
  v40 = *a6 | (2 * (*((_DWORD *)Node + 75) & 4));
  *a6 = v40;
  v41 = v40 | (2 * (*((_WORD *)Node + 150) & 1));
  *a6 = v41;
  *a6 = v41 | (2 * (*((_DWORD *)Node + 75) & 2));
  *a5 = *((_DWORD *)Node + 16) & 0x1F0;
  *((_DWORD *)Node + 16) = v13;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v42 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v42 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v14 = 0;
  }
  if ( v42 || v14 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v42,
      v14,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x38u,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
  return *((unsigned __int16 *)Node + 16);
}
