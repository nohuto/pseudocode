/*
 * XREFs of RIMActivatePointerDeviceDeadzone
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateTelemetrySession@RIMDeadzone@@QEAAXH@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMActivatePointerDeviceDeadzone(__int64 a1, unsigned int a2, int a3)
{
  WPP_TRACE_CONTROL_BLOCK **v6; // rdx
  char v7; // bl
  char v8; // di
  __int64 UserSessionState; // rax
  _DWORD *v10; // rdi
  unsigned int v11; // ebx
  char v12; // di
  char v13; // si
  __int64 v14; // rax
  char v15; // di
  char v16; // si
  __int64 v17; // rax

  v6 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v7 = 0;
  }
  v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, &WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x24u,
      (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
    v6 = &WPP_GLOBAL_Control;
  }
  if ( (*(_DWORD *)(a1 + 184) & 0x80u) == 0 )
  {
    v11 = -1073741811;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v12 = 0;
    }
    v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(v14 + 20520),
        3u,
        1u,
        0x25u,
        (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
    }
  }
  else if ( a2 < 5 && (_mm_lfence(), (v10 = *(_DWORD **)(a1 + 8LL * a2 + 416)) != 0LL) )
  {
    v11 = 0;
    if ( v10[2] )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 506);
    }
    if ( v10[4] )
    {
      v10[10] = a3;
    }
    else
    {
      v11 = -1073741823;
    }
    RIMDeadzone::ActivateTelemetrySession(*(RIMDeadzone **)(a1 + 8LL * a2 + 416), a3);
  }
  else
  {
    v11 = -1073741811;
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
    v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v15,
      v16,
      *(void **)(v17 + 20520),
      4u,
      1u,
      0x26u,
      (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids,
      v11);
  }
  return v11;
}
