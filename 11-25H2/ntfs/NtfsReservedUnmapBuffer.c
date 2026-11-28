/*
 * XREFs of NtfsReservedUnmapBuffer @ 0x14003CE8C
 * Callers:
 *     NtfsFillMdl @ 0x1400148E4 (NtfsFillMdl.c)
 *     NtfsCopyFromMdl @ 0x14001A4F0 (NtfsCopyFromMdl.c)
 *     NtfsResidentWrite @ 0x140025D5C (NtfsResidentWrite.c)
 *     NtfsCopyIntoMdl @ 0x140033B44 (NtfsCopyIntoMdl.c)
 *     NtfsNonCachedResidentRead @ 0x140033E20 (NtfsNonCachedResidentRead.c)
 *     NtfsFixDataError @ 0x1400346D4 (NtfsFixDataError.c)
 *     TxfLogPriorToWrite @ 0x140036D50 (TxfLogPriorToWrite.c)
 *     NtfsDecryptBuffers @ 0x14003A840 (NtfsDecryptBuffers.c)
 *     NtfsFinishBuffers @ 0x14022E510 (NtfsFinishBuffers.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReservedUnmapBuffer(__int64 a1, __int64 a2)
{
  MmUnmapReservedMapping(*(PVOID *)a1, 0x6266744Eu, (PMDL)a2);
  if ( (*(_BYTE *)(a2 + 10) & 0x20) != 0 )
    MmUnmapLockedPages(*(PVOID *)(a2 + 24), (PMDL)a2);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 8));
}
