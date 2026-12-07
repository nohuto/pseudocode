/*
 * XREFs of RIMDeliverDeviceResetRequest
 * Callers:
 *     rimDeviceResetApc
 *     rimOnPnpArrived
 * Callees:
 *     ?DeliverDeviceResetRequest@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall RIMDeliverDeviceResetRequest(char *OutputBuffer, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  char v7; // di
  char v8; // si
  __int64 UserSessionState; // rax
  NTSTATUS v10; // esi
  __int64 v12; // rcx
  __int64 v13; // r8
  char v14; // bl
  char v15; // di
  __int64 v16; // rax

  InputTraceLogging::RIM::DeliverDeviceResetRequest((const struct RIMDEV *)OutputBuffer, a2, a3, a4);
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5, v6);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0xAu,
      &WPP_62af42fa4e0f3c4768c5349c123bf845_Traceguids,
      OutputBuffer);
  }
  ObfReferenceObject(*((PVOID *)OutputBuffer + 4));
  v10 = ZwDeviceIoControlFile(
          *((HANDLE *)OutputBuffer + 26),
          0LL,
          rimDeviceResetApc,
          OutputBuffer,
          (PIO_STATUS_BLOCK)(OutputBuffer + 152),
          0xB0233u,
          0LL,
          0,
          0LL,
          0);
  if ( v10 < 0 )
  {
    ObfDereferenceObject(*((PVOID *)OutputBuffer + 4));
    v14 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v12 = WPP_GLOBAL_Control->Flags[0];
      if ( (v12 & 1) != 0 && WPP_GLOBAL_Control->Level >= 3u )
      {
        v14 = 1;
      }
    }
    v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = W32GetUserSessionState(v12, WPP_GLOBAL_Control, v13);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(v16 + 20520),
        3u,
        1u,
        0xBu,
        &WPP_62af42fa4e0f3c4768c5349c123bf845_Traceguids);
    }
  }
  return (unsigned int)v10;
}
