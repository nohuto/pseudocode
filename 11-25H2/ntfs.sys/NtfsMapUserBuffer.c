/*
 * XREFs of NtfsMapUserBuffer
 * Callers:
 *     NtfsCommonQueryEa
 *     NtfsCommonQueryQuota
 *     NtfsCommonQuerySecurityInfo
 *     NtfsCommonSetEa
 *     NtfsCommonSetQuota
 *     NtfsCommonWrite
 *     NtfsEncryptionFsctl
 *     NtfsGetRetrievalPointers
 *     NtfsGetVolumeBitmap
 *     NtfsQueryAllocatedRanges
 *     NtfsQueryDirectAccessExtents
 *     NtfsQueryDirectory
 *     NtfsQueryViewIndex
 *     NtfsReadFromPlex
 *     NtfsReadRawEncrypted
 *     NtfsReadUsnJournal
 *     NtfsResidentWrite
 *     NtfsSetEncryption
 *     NtfsWriteUsnCloseRecord
 *     TxfLogPriorToWrite
 *     TxfReadVersion
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

PVOID __fastcall NtfsMapUserBuffer(__int64 a1, int a2)
{
  __int64 v2; // r10
  int v3; // r8d
  PVOID result; // rax
  int v5; // eax
  _MDL *v6; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 16) & 2;
  if ( !v2 )
  {
    return *(PVOID *)(a1 + 112);
  }
  if ( (*(_BYTE *)(v2 + 10) & 5) != 0 )
  {
    result = *(PVOID *)(v2 + 24);
  }
  else
  {
    v5 = 32;
    v6 = *(_MDL **)(a1 + 8);
    if ( !v3 )
    {
      v5 = a2;
    }
    result = MmMapLockedPagesSpecifyCache(v6, 0, MmCached, 0LL, 0, v5 | 0x40000000u);
  }
  if ( !result )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xC0459u);
    }
    ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  return result;
}
