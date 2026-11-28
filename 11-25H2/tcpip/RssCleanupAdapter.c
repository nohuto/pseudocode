/*
 * XREFs of RssCleanupAdapter @ 0x14025E180
 * Callers:
 *     RssDereferenceAdapter @ 0x140126E08 (RssDereferenceAdapter.c)
 * Callees:
 *     RssTraceAdapterActivityStop @ 0x140136E08 (RssTraceAdapterActivityStop.c)
 *     RssFreeBitMap @ 0x140174038 (RssFreeBitMap.c)
 */

void __fastcall RssCleanupAdapter(_QWORD *P, __int64 a2, __int64 a3, __int64 a4)
{
  void *v5; // rcx
  void *v6; // rcx

  RssTraceAdapterActivityStop(*((unsigned int *)P + 24), a2, a3, a4);
  v5 = (void *)P[8];
  if ( v5 )
    ExFreePoolWithTag(v5, 0x41737352u);
  if ( P[6] )
    RssFreeBitMap((__int64)(P + 5));
  v6 = (void *)P[3];
  if ( v6 )
    ExFreePoolWithTag(v6, 0x41737352u);
  ExFreePoolWithTag(P, 0x41737352u);
}
