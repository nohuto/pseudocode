/*
 * XREFs of ??_EPTPEngineTraceProducer@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PTPEngineTraceProducer@@UEAA@XZ
 *     GreDeleteFastMutex
 */

PTPEngineTraceProducer *__fastcall PTPEngineTraceProducer::`vector deleting destructor'(
        PTPEngineTraceProducer *Buffer,
        char a2)
{
  PTPEngineTraceProducer::~PTPEngineTraceProducer(Buffer);
  if ( (a2 & 1) != 0 )
  {
    GreDeleteFastMutex((char *)Buffer);
  }
  return Buffer;
}
