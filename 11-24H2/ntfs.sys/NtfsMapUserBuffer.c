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

PVOID __fastcall NtfsMapUserBuffer(PIRP a1, int a2)
{
  PMDL MdlAddress; // r10
  ULONG v3; // r8d
  PVOID result; // rax
  int v5; // eax
  _MDL *v6; // rcx

  MdlAddress = a1->MdlAddress;
  v3 = a1->Flags & 2;
  if ( !MdlAddress )
  {
    return a1->UserBuffer;
  }
  if ( (MdlAddress->MdlFlags & 5) != 0 )
  {
    result = MdlAddress->MappedSystemVa;
  }
  else
  {
    v5 = 32;
    v6 = a1->MdlAddress;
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
