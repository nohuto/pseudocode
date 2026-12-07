/*
 * XREFs of ?GetKeyboardInputLatency@KeyboardInputTelemetry@@CAK_K@Z
 * Callers:
 *     ?_EndKeyboardEventSequence@KeyboardInputTelemetry@@AEAAXXZ
 *     ?EndKeyboardEventProcessingByInputService@KeyboardInputTelemetry@@SAXPEAUtagQMSG@@_N@Z
 *     ?LogHanging@KeyboardInputTelemetry@@CAXPEAUtagTHREADINFO@@_K@Z
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall KeyboardInputTelemetry::GetKeyboardInputLatency(__int64 a1)
{
  return (unsigned __int64)(1000 * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - a1)) / gliQpcFreq.QuadPart;
}
