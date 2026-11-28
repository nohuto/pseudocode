/*
 * XREFs of NtfsMapUserBufferNoRaise @ 0x140026270
 * Callers:
 *     NtfsEncryptPagingFileBuffer @ 0x14002581C (NtfsEncryptPagingFileBuffer.c)
 *     NtfsNonCachedUsaWrite @ 0x1400258C0 (NtfsNonCachedUsaWrite.c)
 *     NtfsResidentWrite @ 0x140025D5C (NtfsResidentWrite.c)
 *     NtfsFixDataError @ 0x1400346D4 (NtfsFixDataError.c)
 *     TxfLogPriorToWrite @ 0x140036D50 (TxfLogPriorToWrite.c)
 *     NtfsDecryptBuffers @ 0x14003A840 (NtfsDecryptBuffers.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1402AB800 (NtfsVerifyAndRevertUsaBlock.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall NtfsMapUserBufferNoRaise(__int64 a1, int a2)
{
  int v2; // r8d
  __int64 v4; // rcx
  int v5; // r8d
  int v7; // eax

  v2 = *(_DWORD *)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = v2 & 2;
  if ( !v4 )
    return *(PVOID *)(a1 + 112);
  if ( (*(_BYTE *)(v4 + 10) & 5) != 0 )
    return *(PVOID *)(v4 + 24);
  v7 = 32;
  if ( !v5 )
    v7 = a2;
  return MmMapLockedPagesSpecifyCache((PMDL)v4, 0, MmCached, 0LL, 0, v7 | 0x40000000u);
}
