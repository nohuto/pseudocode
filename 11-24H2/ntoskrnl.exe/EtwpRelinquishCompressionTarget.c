/*
 * XREFs of EtwpRelinquishCompressionTarget
 * Callers:
 *     EtwpBufferingModeCompressionFlush
 *     EtwpCompressionProc
 *     EtwpDisableCompression
 *     EtwpFreeCompression
 * Callees:
 *     EtwpEnqueueAvailableBuffer
 *     EtwpGetLoggerTimeStamp
 */

void __fastcall EtwpRelinquishCompressionTarget(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 1416) )
  {
    *(LARGE_INTEGER *)(*(_QWORD *)(a1 + 1416) + 16LL) = EtwpGetLoggerTimeStamp(a1);
    EtwpEnqueueAvailableBuffer(a1, *(unsigned int **)(a1 + 1416), 5u);
    *(_QWORD *)(a1 + 1416) = 0LL;
  }
}
