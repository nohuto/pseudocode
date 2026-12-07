/*
 * XREFs of EtwpCovSampCaptureQueueBuffer
 * Callers:
 *     EtwpCoverageSamplerQuery
 *     EtwpCovSampSampleBufferDecRef
 * Callees:
 *     KeInsertQueueDpc
 *     KeSetEvent
 *     RtlpInterlockedPushEntrySList
 */

char __fastcall EtwpCovSampCaptureQueueBuffer(__int64 a1, _SLIST_ENTRY *a2)
{
  PSLIST_ENTRY v3; // rax

  if ( KeGetCurrentIrql() > 2u )
  {
    v3 = RtlpInterlockedPushEntrySList((PSLIST_HEADER)(a1 + 1072), a2);
    if ( !v3 )
    {
      LOBYTE(v3) = KeInsertQueueDpc((PRKDPC)(a1 + 1128), 0LL, 0LL);
    }
  }
  else
  {
    v3 = RtlpInterlockedPushEntrySList((PSLIST_HEADER)(a1 + 1088), a2);
    if ( !v3 )
    {
      LOBYTE(v3) = KeSetEvent((PRKEVENT)(a1 + 1104), *(_DWORD *)(a1 + 1304), 0);
    }
  }
  return (char)v3;
}
