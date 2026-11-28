/*
 * XREFs of NtfsFreeRepairItem @ 0x140042D58
 * Callers:
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostRepairRequest @ 0x14004F724 (NtfsPostRepairRequest.c)
 *     NtfsProcessRepairQueue @ 0x14004FD40 (NtfsProcessRepairQueue.c)
 * Callees:
 *     NtfsUninitializeCorruptionReference @ 0x1400B911C (NtfsUninitializeCorruptionReference.c)
 */

void __fastcall NtfsFreeRepairItem(_QWORD *P)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)P[18];
  if ( v2 )
    ObfDereferenceObject(v2);
  v3 = (void *)P[21];
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  NtfsUninitializeCorruptionReference(P + 12);
  ExFreePoolWithTag(P, 0);
  _InterlockedIncrement((_DWORD *)&xmmword_140098F80 + 1);
}
