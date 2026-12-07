/*
 * XREFs of rimOnPnpRemoveComplete
 * Callers:
 *     RIMDirectPnpRemoveDevicesOfType
 *     RIMDoOnPnpNotification
 *     RIMOnPnpNotification
 *     RIMUnregisterForInput
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMCloseDev
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qqd
 */

__int64 __fastcall rimOnPnpRemoveComplete(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // di
  char v6; // si
  __int64 UserSessionState; // rax
  char v8; // di
  char v9; // si
  __int64 v10; // rax
  unsigned __int32 v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  void *v15; // rcx
  unsigned __int32 v16; // esi
  NTSTATUS v17; // eax
  void *v18; // rcx
  unsigned int v19; // eax
  char v20; // di
  char v21; // bp
  __int64 v22; // rax

  if ( (*(_DWORD *)(a2 + 168) & 8) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 731);
  }
  if ( (*(_DWORD *)(a2 + 168) & 0x2000) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 732);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v5 = 0;
  }
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x1Cu,
      (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids);
  }
  *(_DWORD *)(a2 + 168) &= ~8u;
  if ( (*(_DWORD *)(a2 + 168) & 0x40) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v8 = 0;
    }
    v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, a3);
      WPP_RECORDER_AND_TRACE_SF_qqd(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        *(void **)(v10 + 20520),
        4u,
        1u,
        0x1Du,
        (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids,
        a1,
        a2,
        0);
    }
    return 0LL;
  }
  else
  {
    v12 = RIMCloseDev(a2);
    v15 = *(void **)(a2 + 232);
    v16 = v12;
    if ( v15 )
    {
      v17 = IoUnregisterPlugPlayNotification(v15);
      *(_DWORD *)(a2 + 184) &= ~0x20u;
      v16 = v17;
      v18 = *(void **)(a2 + 32);
      v19 = *(_DWORD *)(a2 + 168) & 0xFFFFFB7F | 0x400;
      *(_QWORD *)(a2 + 232) = 0LL;
      *(_DWORD *)(a2 + 168) = v19;
      ObfDereferenceObject(v18);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v20 = 0;
    }
    v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v13, v14);
      WPP_RECORDER_AND_TRACE_SF_qqd(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(v22 + 20520),
        4u,
        1u,
        0x1Eu,
        (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids,
        a1,
        a2,
        v16);
    }
    return v16;
  }
}
