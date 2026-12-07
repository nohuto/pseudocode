/*
 * XREFs of EtwpTraceFltTimedIo
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceTimedEvent
 */

void __fastcall EtwpTraceFltTimedIo(__int64 a1, int a2, unsigned int a3, __int16 a4, __int64 a5)
{
  EtwTraceTimedEvent(a4, a3, a1, a2, 5249027, a5);
}
