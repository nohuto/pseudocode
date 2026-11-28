/*
 * XREFs of HIDSM_LogUnhandledEvent @ 0x1800268F4
 * Callers:
 *     HIDSM_FindAndSetTargetState @ 0x18000C3B0 (HIDSM_FindAndSetTargetState.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x18001E884 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     HidpDbgBreak @ 0x18001EC30 (HidpDbgBreak.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqLL @ 0x180026B08 (WPP_RECORDER_AND_TRACE_SF_qqLL.c)
 */

char __fastcall HIDSM_LogUnhandledEvent(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // ebx
  __int64 v5; // rsi
  PDEVICE_OBJECT v7; // rcx

  v4 = a2;
  v5 = *(_QWORD *)(a1 + 960);
  if ( *(_DWORD *)(a1 + 976) == 2000 )
  {
    v7 = WPP_GLOBAL_Control;
    LOBYTE(a2) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( (_BYTE)a2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qqLL(WPP_GLOBAL_Control->AttachedDevice, a2, a3, *(_QWORD *)(v5 + 672));
    }
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      (__int64)v7,
      (v4 << 16) | (unsigned __int16)*(_DWORD *)(a1 + 852),
      *(unsigned __int16 *)(v5 + 110) | (*(unsigned __int16 *)(v5 + 108) << 16),
      (__int64)"HIDSM unhandled event");
  }
  return HidpDbgBreak("Unhandled Event", a2, a3, a4);
}
