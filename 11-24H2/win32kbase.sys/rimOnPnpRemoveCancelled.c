/*
 * XREFs of rimOnPnpRemoveCancelled
 * Callers:
 *     RIMDoOnPnpNotification
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qqd
 */

__int64 __fastcall rimOnPnpRemoveCancelled(__int64 a1, __int64 a2)
{
  unsigned __int32 v4; // ebp
  char v5; // di
  _UNKNOWN **v6; // r8
  char v7; // si
  __int64 UserSessionState; // rax
  char v9; // di
  char v10; // si
  __int64 v11; // rax
  void *v13; // rcx
  NTSTATUS v14; // eax
  void *v15; // rcx
  char v16; // di
  char v17; // si
  __int64 v18; // rax

  if ( (*(_DWORD *)(a2 + 168) & 4) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 820);
  }
  if ( (*(_DWORD *)(a2 + 168) & 0x2000) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 821);
  }
  v4 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v5 = 0;
  }
  v6 = &WPP_RECORDER_INITIALIZED;
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v7,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x22u,
      (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids);
    v6 = &WPP_RECORDER_INITIALIZED;
  }
  *(_DWORD *)(a2 + 168) &= ~4u;
  if ( (*(_DWORD *)(a2 + 168) & 0x40) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v9 = 0;
    }
    v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_qqd(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(v11 + 20520),
        4u,
        1u,
        0x23u,
        (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids,
        a1,
        a2,
        0);
    }
    return 0LL;
  }
  else
  {
    v13 = *(void **)(a2 + 232);
    if ( v13 )
    {
      v14 = IoUnregisterPlugPlayNotification(v13);
      v15 = *(void **)(a2 + 32);
      v4 = v14;
      *(_QWORD *)(a2 + 232) = 0LL;
      ObfDereferenceObject(v15);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v13 = (void *)WPP_GLOBAL_Control->Flags[0], ((unsigned __int8)v13 & 1) == 0)
      || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v16 = 0;
    }
    v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v18 = W32GetUserSessionState(v13, WPP_GLOBAL_Control, v6);
      WPP_RECORDER_AND_TRACE_SF_qqd(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(v18 + 20520),
        4u,
        1u,
        0x24u,
        (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids,
        a1,
        a2,
        v4);
    }
    return v4;
  }
}
