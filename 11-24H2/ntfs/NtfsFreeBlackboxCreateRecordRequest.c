/*
 * XREFs of NtfsFreeBlackboxCreateRecordRequest @ 0x1400BBCB0
 * Callers:
 *     NtfsBlackboxRecordWorker @ 0x140285FF0 (NtfsBlackboxRecordWorker.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeBlackboxCreateRecordRequest(_QWORD *P)
{
  void *v2; // rcx

  v2 = (void *)P[6];
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  ExFreePoolWithTag(P, 0);
}
