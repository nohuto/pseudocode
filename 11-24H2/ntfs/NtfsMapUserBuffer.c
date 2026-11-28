/*
 * XREFs of NtfsMapUserBuffer @ 0x140026370
 * Callers:
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsResidentWrite @ 0x140025D5C (NtfsResidentWrite.c)
 *     TxfLogPriorToWrite @ 0x140036D50 (TxfLogPriorToWrite.c)
 *     NtfsCommonQueryQuota @ 0x1400E8320 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1400E8850 (NtfsCommonSetQuota.c)
 *     NtfsCommonQuerySecurityInfo @ 0x14016FA20 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryAllocatedRanges @ 0x1401C998C (NtfsQueryAllocatedRanges.c)
 *     NtfsWriteUsnCloseRecord @ 0x1401D7AF0 (NtfsWriteUsnCloseRecord.c)
 *     NtfsQueryViewIndex @ 0x1401DDDA4 (NtfsQueryViewIndex.c)
 *     NtfsQueryDirectory @ 0x1401DF780 (NtfsQueryDirectory.c)
 *     NtfsReadUsnJournal @ 0x140217A90 (NtfsReadUsnJournal.c)
 *     NtfsCommonQueryEa @ 0x1402314D0 (NtfsCommonQueryEa.c)
 *     NtfsGetRetrievalPointers @ 0x140244460 (NtfsGetRetrievalPointers.c)
 *     NtfsGetVolumeBitmap @ 0x140244D70 (NtfsGetVolumeBitmap.c)
 *     NtfsEncryptionFsctl @ 0x140266858 (NtfsEncryptionFsctl.c)
 *     TxfReadVersion @ 0x14026F6C0 (TxfReadVersion.c)
 *     NtfsSetEncryption @ 0x140270D30 (NtfsSetEncryption.c)
 *     NtfsReadRawEncrypted @ 0x1402945A4 (NtfsReadRawEncrypted.c)
 *     NtfsReadFromPlex @ 0x140299C00 (NtfsReadFromPlex.c)
 *     NtfsQueryDirectAccessExtents @ 0x14029AC74 (NtfsQueryDirectAccessExtents.c)
 *     NtfsCommonSetEa @ 0x1402ABE70 (NtfsCommonSetEa.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 */

PVOID __fastcall NtfsMapUserBuffer(__int64 a1, int a2)
{
  __int64 v2; // r10
  int v3; // r8d
  PVOID result; // rax
  int v5; // eax
  struct _MDL *v6; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 16) & 2;
  if ( !v2 )
    return *(PVOID *)(a1 + 112);
  if ( (*(_BYTE *)(v2 + 10) & 5) != 0 )
  {
    result = *(PVOID *)(v2 + 24);
  }
  else
  {
    v5 = 32;
    v6 = *(struct _MDL **)(a1 + 8);
    if ( !v3 )
      v5 = a2;
    result = MmMapLockedPagesSpecifyCache(v6, 0, MmCached, 0LL, 0, v5 | 0x40000000u);
  }
  if ( !result )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xC0459u);
    ExRaiseStatus(-1073741670);
  }
  return result;
}
