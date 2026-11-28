/*
 * XREFs of NtfsReservedMapBuffer @ 0x1400262DC
 * Callers:
 *     NtfsFillMdl @ 0x1400148E4 (NtfsFillMdl.c)
 *     NtfsCopyFromMdl @ 0x14001A4F0 (NtfsCopyFromMdl.c)
 *     NtfsResidentWrite @ 0x140025D5C (NtfsResidentWrite.c)
 *     NtfsCopyIntoMdl @ 0x140033B44 (NtfsCopyIntoMdl.c)
 *     NtfsNonCachedResidentRead @ 0x140033E20 (NtfsNonCachedResidentRead.c)
 *     NtfsFixDataError @ 0x1400346D4 (NtfsFixDataError.c)
 *     TxfLogPriorToWrite @ 0x140036D50 (TxfLogPriorToWrite.c)
 *     NtfsDecryptBuffers @ 0x14003A840 (NtfsDecryptBuffers.c)
 *     NtfsFinishBuffers @ 0x14022E5F0 (NtfsFinishBuffers.c)
 *     NtfsTransformUsaBlock @ 0x1402AB490 (NtfsTransformUsaBlock.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1402AB800 (NtfsVerifyAndRevertUsaBlock.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall NtfsReservedMapBuffer(__int64 a1, struct _MDL *a2, struct _MDL *a3, int a4, ULONG Length)
{
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 8));
  IoBuildPartialMdl(a2, a3, (char *)a2->StartVa + a4 + a2->ByteOffset, Length);
  return MmMapLockedPagesWithReservedMapping(*(PVOID *)a1, 0x6266744Eu, a3, MmCached);
}
