/*
 * XREFs of rimDoScheduledUserModeRimPnpRegistration
 * Callers:
 *     RIMOnPnpNotification
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMDiscoverDevicesOfInputType
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall rimDoScheduledUserModeRimPnpRegistration(_DRIVER_OBJECT **Object, __int64 a2, __int64 a3)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // rdx
  char v5; // bl
  char v6; // si
  __int64 UserSessionState; // rax
  WPP_TRACE_CONTROL_BLOCK *v8; // rdx
  __int64 v9; // rcx
  int v10; // esi
  __int64 v11; // r8
  char v12; // bl
  char v13; // di
  __int64 v14; // rax
  char v15; // bl
  char v16; // di
  __int64 v17; // rax

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v5 = 0;
  }
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(Object, WPP_GLOBAL_Control, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x37u,
      (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids);
  }
  if ( *((_DWORD *)Object + 264) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1815);
  }
  if ( (*((_DWORD *)Object + 21) & 0x20) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1816);
  }
  v10 = RIMDiscoverDevicesOfInputType(Object, (__int64)v4, a3);
  if ( v10 < 0 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v9 = WPP_GLOBAL_Control->Flags[0], (v9 & 1) == 0)
      || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v12 = 0;
    }
    v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = W32GetUserSessionState(v9, WPP_GLOBAL_Control, v11);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(v14 + 20520),
        4u,
        1u,
        0x38u,
        (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v15 = 0;
  }
  v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v11);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v15,
      v16,
      *(void **)(v17 + 20520),
      4u,
      1u,
      0x39u,
      (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids);
  }
  return (unsigned int)v10;
}
