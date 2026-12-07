/*
 * XREFs of ?IsFramePopulating@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@@Z
 * Callers:
 *     ?PopulatePointerInfoNode@CTouchProcessor@@QEAAHPEAUCPointerInputFrame@@PEAUCPointerInfoNode@@K@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::IsFramePopulating(CTouchProcessor *this, const struct CPointerInputFrame *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !a2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7977);
  }
  LOBYTE(v2) = *((_DWORD *)a2 + 56) == 2;
  return v2;
}
