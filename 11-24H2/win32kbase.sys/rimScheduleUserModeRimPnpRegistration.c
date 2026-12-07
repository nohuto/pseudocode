/*
 * XREFs of rimScheduleUserModeRimPnpRegistration
 * Callers:
 *     UserActivateMITInputProcessing
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall rimScheduleUserModeRimPnpRegistration(__int64 a1, __int64 a2)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  char v3; // bl
  char v4; // di
  __int64 UserSessionState; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 **v11; // rdi
  __int64 *i; // rbx
  __int64 v13; // rax
  __int64 v14; // rdx
  char v15; // bl
  char v16; // di
  __int64 v17; // rax

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v3 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v3 = 0;
  }
  v4 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x35u,
      (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids);
  }
  v6 = W32GetUserSessionState(v2, a2);
  RIMLockExclusive((PULONG_PTR)(v6 + 48));
  v11 = (__int64 **)(W32GetUserSessionState(v8, v7) + 112);
  for ( i = *v11; i != (__int64 *)v11; i = (__int64 *)*i )
  {
    if ( !*((_BYTE *)i + 65) && !*((_BYTE *)i + 64) && *((_BYTE *)i + 376) )
    {
      if ( *((_DWORD *)i + 260) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1791);
      }
      if ( (*((_DWORD *)i + 17) & 0x20) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1792);
      }
      ZwSetEvent((HANDLE)i[41], 0LL);
    }
  }
  v13 = W32GetUserSessionState(v10, v9);
  RIMUnlockExclusive((unsigned __int64 *)(v13 + 48));
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v15 = 0;
  }
  v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v15,
      v16,
      *(void **)(v17 + 20520),
      4u,
      1u,
      0x36u,
      (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids);
  }
}
