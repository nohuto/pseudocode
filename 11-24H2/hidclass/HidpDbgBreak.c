/*
 * XREFs of HidpDbgBreak @ 0x18001EC30
 * Callers:
 *     HidpAsynchronousCallCompletion @ 0x180003760 (HidpAsynchronousCallCompletion.c)
 *     HidpInterruptWriteComplete @ 0x180003DE0 (HidpInterruptWriteComplete.c)
 *     HidpFdoResumeIdleForIo @ 0x180004B20 (HidpFdoResumeIdleForIo.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x180004BF0 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x180005060 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HidpInterruptReadComplete @ 0x18001B0E0 (HidpInterruptReadComplete.c)
 *     HIDSM_LogUnhandledEvent @ 0x1800268F4 (HIDSM_LogUnhandledEvent.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_s @ 0x180024A58 (WPP_RECORDER_AND_TRACE_SF_s.c)
 */

char __fastcall HidpDbgBreak(const char *a1, __int64 a2, __int64 a3, int a4)
{
  bool v5; // dl
  char result; // al

  v5 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->AttachedDevice,
      v5,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      a4);
  result = KdRefreshDebuggerNotPresent();
  if ( !result )
  {
    result = DbgPrint("ERROR: HID ASSERT failed due to %s. For more details run: !rcdrlogdump hidclass\n", a1);
    __debugbreak();
  }
  return result;
}
