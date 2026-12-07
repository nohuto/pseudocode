/*
 * XREFs of NtfsReservedMapBuffer
 * Callers:
 *     NtfsCopyFromMdl
 *     NtfsCopyIntoMdl
 *     NtfsDecryptBuffers
 *     NtfsFillMdl
 *     NtfsFinishBuffers
 *     NtfsFixDataError
 *     NtfsNonCachedResidentRead
 *     NtfsResidentWrite
 *     NtfsTransformUsaBlock
 *     NtfsVerifyAndRevertUsaBlock
 *     TxfLogPriorToWrite
 * Callees:
 *     <none>
 */

PVOID __fastcall NtfsReservedMapBuffer(__int64 a1, _MDL *a2, _MDL *a3, int a4, ULONG Length)
{
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 8));
  IoBuildPartialMdl(a2, a3, (char *)a2->StartVa + a4 + a2->ByteOffset, Length);
  return MmMapLockedPagesWithReservedMapping(*(PVOID *)a1, 'bftN', a3, MmCached);
}
