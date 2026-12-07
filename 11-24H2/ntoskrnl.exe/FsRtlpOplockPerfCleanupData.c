/*
 * XREFs of FsRtlpOplockPerfCleanupData
 * Callers:
 *     FsRtlpOplockPerfPrepareToSendData
 *     FsRtlpOplockPerfSendData
 * Callees:
 *     ExFreePoolWithTag
 */

void FsRtlpOplockPerfCleanupData()
{
  void *v0; // rcx
  void *v1; // rcx

  byte_140E65E00 = 0;
  v0 = (void *)_InterlockedExchange64(&g_OplockPerfSummaryContext, 0LL);
  if ( v0 )
  {
    ExFreePoolWithTag(v0, 0);
  }
  g_OplockPerfSummaryContext = 0LL;
  xmmword_140E65E10 = 0LL;
  v1 = (void *)_InterlockedExchange64(&qword_140E65E08, 0LL);
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 0);
  }
  qword_140E65E08 = 0LL;
}
