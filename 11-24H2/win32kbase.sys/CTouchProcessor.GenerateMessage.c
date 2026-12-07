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
        unsigned int a7,
        int a8,
        CInputDest *a9)
{
  __int64 v9; // rsi
  CTouchProcessor *v10; // rcx
  unsigned int v11; // ebx
  char v12; // di
  unsigned __int16 v13; // r15
  unsigned int v14; // r14d
  __int16 v15; // r13
  __int64 v16; // r8
  __int64 v17; // rdx
  char v18; // si
  char v19; // r14
  __int64 UserSessionState; // rax
  HWND WindowHandle; // rax
  CInputDest *v22; // rcx
  int v23; // r9d
  HWND v24; // r10
  char v25; // si
  char v26; // r14
  __int64 v27; // rax
  WPP_TRACE_CONTROL_BLOCK *v28; // rcx
  HWND v29; // rax
  __int64 v30; // r8
  CTouchProcessor *v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  unsigned int v34; // r15d
  int v35; // ecx
  const struct tagTHREADINFO *ThreadInfo; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r9
  USHORT v41; // [rsp+30h] [rbp-78h]
  unsigned __int16 v42; // [rsp+50h] [rbp-58h]
  unsigned __int64 v43; // [rsp+58h] [rbp-50h]

  v9 = a2;
  v43 = a3;
  v10 = (CTouchProcessor *)WPP_GLOBAL_Control;
  v11 = 0;
  v12 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(a2) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (LOBYTE(a3) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    LOBYTE(a3) = 0;
  }
  if ( (_BYTE)a2 || (_BYTE)a3 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      a2,
      a3,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x113u,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
  v13 = *(_WORD *)(v9 + 160);
  v14 = a5;
  v15 = *(_WORD *)(v9 + 172);
  v42 = v13;
  if ( a5 )
  {
    if ( !IsPointerInputMessage(a5, a2, a3, 2LL) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10397);
    }
  }
  else
  {
    v14 = CTouchProcessor::PointerFlagsToMessage(v10, *(unsigned int *)(v9 + 180), a3);
    if ( !v14 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v18 = 0;
      }
      v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v17, v16);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          v19,
          *(void **)(UserSessionState + 56728),
          4u,
          4u,
          0x114u,
          (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (LOBYTE(v17) = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        LOBYTE(v17) = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v12 = 0;
      }
      if ( (_BYTE)v17 || v12 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          v12,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x115u,
          (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
      }
      goto LABEL_91;
    }
  }
  if ( *(_DWORD *)a9 )
  {
    goto LABEL_63;
  }
  if ( !*(_DWORD *)(v9 + 444) )
  {
    goto LABEL_16;
  }
  WindowHandle = CInputDest::GetWindowHandle((CInputDest *)(v9 + 352));
  if ( WindowHandle == v24 )
  {
    if ( a8 || (*(_DWORD *)v9 & 0x800) != 0 || CInputDest::CanCallerAccessDestination(v22) )
    {
LABEL_16:
      CInputDest::operator=((__int64)a9, v9 + 352, v16);
    }
  }
  else
  {
    if ( a8 || (*(_DWORD *)v9 & 0x800) != 0 )
    {
      v23 = 1;
    }
    if ( !CInputDest::SetupFromInputDestAndWindow(a9, v9 + 352, v24, v23) )
    {
      CInputDest::~CInputDest(a9, v17, v16);
    }
  }
  if ( !*(_DWORD *)a9 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v25 = 0;
    }
    v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v17, v16);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v25,
        v26,
        *(void **)(v27 + 56728),
        4u,
        4u,
        0x116u,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    }
    v28 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v17) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v17) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v12 = 0;
    }
    if ( (_BYTE)v17 || v12 )
    {
      v41 = 279;
LABEL_74:
      WPP_RECORDER_AND_TRACE_SF_(
        v28->Logger,
        v17,
        v12,
        v28->AutoLogContext,
        5u,
        4u,
        v41,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
      goto LABEL_91;
    }
    goto LABEL_91;
  }
LABEL_63:
  if ( *((_DWORD *)a9 + 23) )
  {
    v29 = CInputDest::GetWindowHandle(a9);
    InputTraceLogging::Pointer::GenerateMessage(a4, v15, v43, v14, v29);
    EtwTraceBeginPointerMessageGeneration(v13, v15, v30);
    v34 = CTouchProcessor::PostPointerMessage(v31, a9, a4, (const struct CPointerInfoNode *)v9, v43, v14, a6, a7, a8);
    if ( v34 )
    {
      ApiSetInkProcessorOnPointerMessagePosted(v14, v43, v32, v33);
      v35 = *(_DWORD *)(v9 + 180);
      if ( (v35 & 0x2000) != 0 && (v35 & 0x10000) != 0 )
      {
        PoLatencySensitivityHint(2LL);
        ThreadInfo = CInputDest::GetThreadInfo(a9);
        if ( ThreadInfo )
        {
          LastWokenThread::Set(ThreadInfo, 1, 0);
          ApiSetEditionHandleHungWindow((__int64)a9, v37, v38, v39);
        }
      }
    }
    EtwTraceEndPointerMessageGeneration(v42, v15, v32);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v17) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v17) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v12 = 0;
    }
    if ( (_BYTE)v17 || v12 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v12,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x119u,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    }
    v11 = v34;
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10459);
    v28 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v17) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v17) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v12 = 0;
    }
    if ( (_BYTE)v17 || v12 )
    {
      v41 = 280;
      goto LABEL_74;
    }
  }
LABEL_91:
  CInputDest::~CInputDest(a9, v17, v16);
  return v11;
}
