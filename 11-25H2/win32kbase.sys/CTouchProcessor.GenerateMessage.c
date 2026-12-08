/*
 * XREFs of ?GenerateMessage@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@_KPEBUCPointerInputFrame@@IKHHVCInputDest@@@Z
 * Callers:
 *     ?GenerateDepartureMessage@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 *     ?GenerateEnterMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 *     ?GeneratePointerInputMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@KHHKKH@Z
 *     ?GenerateRoutedAwayMessages@CTouchProcessor@@IEAAX_KVCInputDest@@KHH@Z
 *     ?GenerateRoutedReleasedMessage@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@KKHHVCInputDest@@@Z
 *     ?GenerateRoutedToMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 *     ?GenerateWindowLeaveMessage@CTouchProcessor@@IEAAX_KVCInputDest@@KHHH@Z
 * Callees:
 *     ??1CInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?CanCallerAccessDestination@CInputDest@@QEBA_NXZ
 *     ?GenerateMessage@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@G_KIPEAUHWND__@@@Z
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?PointerFlagsToMessage@CTouchProcessor@@AEAAII@Z
 *     ?PostPointerMessage@CTouchProcessor@@AEAAHAEBVCInputDest@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@_KIKHH@Z
 *     ?Set@LastWokenThread@@YAXPEBUtagTHREADINFO@@W4LastWokenThreadPurpose@@_N@Z
 *     ?SetupFromInputDestAndWindow@CInputDest@@QEAA_NAEBV1@PEAUHWND__@@W4HandleValidationType@1@@Z
 *     ApiSetEditionHandleHungWindow
 *     ApiSetInkProcessorOnPointerMessagePosted
 *     EtwTraceBeginPointerMessageGeneration
 *     EtwTraceEndPointerMessageGeneration
 *     IsPointerInputMessage
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::GenerateMessage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const struct CPointerInputFrame *a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        int a8,
        CInputDest *a9)
{
  CTouchProcessor *v10; // rcx
  unsigned int v11; // ebx
  char v12; // di
  char v13; // dl
  unsigned __int16 v14; // r15
  unsigned int v15; // r14d
  __int16 v16; // r13
  __int64 v17; // r8
  __int64 v18; // rdx
  char v19; // si
  char v20; // r14
  __int64 UserSessionState; // rax
  HWND WindowHandle; // rax
  CInputDest *v23; // rcx
  int v24; // r9d
  HWND v25; // r10
  char v26; // si
  char v27; // r14
  __int64 v28; // rax
  WPP_TRACE_CONTROL_BLOCK *v29; // rcx
  HWND v30; // rax
  __int64 v31; // r8
  CTouchProcessor *v32; // rcx
  __int64 v33; // r8
  unsigned int v34; // r15d
  int v35; // ecx
  const struct tagTHREADINFO *ThreadInfo; // rax
  USHORT v38; // [rsp+30h] [rbp-78h]
  unsigned __int16 v39; // [rsp+50h] [rbp-58h]
  unsigned __int64 v40; // [rsp+58h] [rbp-50h]

  v40 = a3;
  v10 = (CTouchProcessor *)WPP_GLOBAL_Control;
  v11 = 0;
  v12 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v13 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (LOBYTE(a3) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    LOBYTE(a3) = 0;
  }
  if ( v13 || (_BYTE)a3 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v13,
      a3,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x113u,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  v14 = *(_WORD *)(a2 + 160);
  v15 = a5;
  v16 = *(_WORD *)(a2 + 172);
  v39 = v14;
  if ( a5 )
  {
    if ( !IsPointerInputMessage(a5) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10397);
    }
  }
  else
  {
    v15 = CTouchProcessor::PointerFlagsToMessage(v10, *(unsigned int *)(a2 + 180), a3);
    if ( !v15 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v19 = 0;
      }
      v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v18, v17);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          v20,
          *(void **)(UserSessionState + 56728),
          4u,
          4u,
          0x114u,
          (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (LOBYTE(v18) = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        LOBYTE(v18) = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v12 = 0;
      }
      if ( (_BYTE)v18 || v12 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          v12,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x115u,
          (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
      }
      goto LABEL_91;
    }
  }
  if ( *(_DWORD *)a9 )
  {
    goto LABEL_63;
  }
  if ( !*(_DWORD *)(a2 + 484) )
  {
    goto LABEL_16;
  }
  WindowHandle = CInputDest::GetWindowHandle((CInputDest *)(a2 + 392));
  if ( WindowHandle == v25 )
  {
    if ( a8 || (*(_DWORD *)a2 & 0x800) != 0 || CInputDest::CanCallerAccessDestination(v23) )
    {
LABEL_16:
      CInputDest::operator=((__int64)a9, a2 + 392, v17);
    }
  }
  else
  {
    if ( a8 || (*(_DWORD *)a2 & 0x800) != 0 )
    {
      v24 = 1;
    }
    if ( !CInputDest::SetupFromInputDestAndWindow(a9, a2 + 392, v25, v24) )
    {
      CInputDest::~CInputDest(a9, v18, v17);
    }
  }
  if ( !*(_DWORD *)a9 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v26 = 0;
    }
    v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v18, v17);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v26,
        v27,
        *(void **)(v28 + 56728),
        4u,
        4u,
        0x116u,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    v29 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v18) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v18) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v12 = 0;
    }
    if ( (_BYTE)v18 || v12 )
    {
      v38 = 279;
LABEL_74:
      WPP_RECORDER_AND_TRACE_SF_(
        v29->Logger,
        v18,
        v12,
        v29->AutoLogContext,
        5u,
        4u,
        v38,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
      goto LABEL_91;
    }
    goto LABEL_91;
  }
LABEL_63:
  if ( *((_DWORD *)a9 + 23) )
  {
    v30 = CInputDest::GetWindowHandle(a9);
    InputTraceLogging::Pointer::GenerateMessage(a4, v16, v40, v15, v30);
    EtwTraceBeginPointerMessageGeneration(v14, v16, v31);
    v34 = CTouchProcessor::PostPointerMessage(v32, a9, a4, (const struct CPointerInfoNode *)a2, v40, v15, a6, a7, a8);
    if ( v34 )
    {
      ApiSetInkProcessorOnPointerMessagePosted(v15, v40);
      v35 = *(_DWORD *)(a2 + 180);
      if ( (v35 & 0x2000) != 0 && (v35 & 0x10000) != 0 )
      {
        PoLatencySensitivityHint(2LL);
        ThreadInfo = CInputDest::GetThreadInfo(a9);
        if ( ThreadInfo )
        {
          LastWokenThread::Set(ThreadInfo, 1, 0);
          ApiSetEditionHandleHungWindow((__int64)a9);
        }
      }
    }
    EtwTraceEndPointerMessageGeneration(v39, v16, v33);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v18) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v18) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v12 = 0;
    }
    if ( (_BYTE)v18 || v12 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v12,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x119u,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    v11 = v34;
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10459);
    v29 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v18) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v18) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v12 = 0;
    }
    if ( (_BYTE)v18 || v12 )
    {
      v38 = 280;
      goto LABEL_74;
    }
  }
LABEL_91:
  CInputDest::~CInputDest(a9, v18, v17);
  return v11;
}
