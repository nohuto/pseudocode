/*
 * XREFs of RIMStartPointerDeviceFrame
 * Callers:
 *     rimAbSuppressLowerRankActivityForFrame
 *     rimCreateAndProcessPointerDeviceButtonOnlyFrame
 *     rimDoProcessAnyPointerDeviceInput
 *     rimEndAllActiveContactsWorker
 *     rimEndPointerDeviceStaleContacts
 *     RIMSuppressAllActiveContacts
 * Callees:
 *     ?StartFrame@RIM@InputTraceLogging@@SAXPEBURIMDEV@@PEBURIMHOLDINGFRAME@@@Z
 *     ?StartFrame@RIM@TelemetryDebug@InputTraceLogging@@SAX_K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimFindOrCreateHoldingFrame
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMStartPointerDeviceFrame(__int64 a1, const struct RIMDEV *a2, __int64 a3)
{
  unsigned int v4; // esi
  char v7; // bl
  char v8; // di
  __int64 UserSessionState; // rax
  _QWORD *HoldingFrame; // rax
  __int64 v11; // r8
  _QWORD *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  char v18; // bl
  char v19; // di
  __int64 v21; // rax

  v4 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v7 = 0;
  }
  v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x30u,
      &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids);
  }
  HoldingFrame = rimFindOrCreateHoldingFrame(a1, (__int64)a2);
  v12 = HoldingFrame;
  if ( HoldingFrame )
  {
    if ( *((_DWORD *)HoldingFrame + 4) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 794);
    }
    if ( *((_DWORD *)v12 + 11) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 795);
    }
    if ( *((_DWORD *)v12 + 12) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 796);
    }
    if ( *((_DWORD *)v12 + 10) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 797);
    }
    if ( v12[9] )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 798);
    }
    if ( v12[10] )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 799);
    }
    if ( v12[4] )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 800);
    }
    if ( v12[7] )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 801);
    }
    if ( v12[8] )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 802);
    }
    *((_DWORD *)v12 + 4) = 1;
    v4 = 1;
    v12[4] = a3;
  }
  InputTraceLogging::RIM::StartFrame(a2, (const struct RIMHOLDINGFRAME *)v12, v11);
  InputTraceLogging::TelemetryDebug::RIM::StartFrame(a3, v13, v14, v15);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v18 = 0;
  }
  v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v18,
      v19,
      *(void **)(v21 + 20520),
      4u,
      1u,
      0x31u,
      &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids,
      v4);
  }
  return v4;
}
