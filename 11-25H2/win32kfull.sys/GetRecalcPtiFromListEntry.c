/*
 * XREFs of ?GetRecalcPtiFromListEntry@@YAPEAUtagTHREADINFO@@PEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 *     ?zzzRecalc2@@YAXPEAUtagQ@@@Z
 *     ?zzzRecalcThreadAttachment@@YAXXZ
 * Callees:
 *     ?IsPackedQueueRecalc@@YAHXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

_LIST_ENTRY *__fastcall GetRecalcPtiFromListEntry(struct _LIST_ENTRY *a1, __int64 a2)
{
  _LIST_ENTRY *Flink; // rbx

  if ( IsPackedQueueRecalc((__int64)a1, a2) )
  {
    Flink = a1[1].Flink;
  }
  else
  {
    Flink = a1 - 49;
  }
  if ( Flink && !Flink[31].Flink )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 11539);
  }
  return Flink;
}
