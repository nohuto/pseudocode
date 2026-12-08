/*
 * XREFs of NtfsFillIrpBuffer
 * Callers:
 *     NtfsCommonRead
 *     NtfsFixDataError
 *     NtfsIssueBypassIo
 *     NtfsPrepareSimpleBuffers
 * Callees:
 *     HviFillMemory
 *     memset
 *     NtfsFillMdl
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 */

void __fastcall NtfsFillIrpBuffer(__int64 a1, _IRP *a2, unsigned int a3, unsigned int a4, unsigned __int8 a5)
{
  __int64 v5; // rbx
  size_t v6; // rdi
  PMDL MdlAddress; // rcx
  char *MappedSystemVa; // r9

  v5 = a4;
  v6 = a3;
  MdlAddress = a2->MdlAddress;
  if ( MdlAddress )
  {
    if ( (MdlAddress->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (char *)MdlAddress->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(
                                 MdlAddress,
                                 0,
                                 MmCached,
                                 0LL,
                                 0,
                                 ((a2->Flags & 2) != 0 ? 32 : 16) | 0x40000000u);
    }
  }
  else
  {
    MappedSystemVa = (char *)a2->UserBuffer;
  }
  if ( MappedSystemVa )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x10000000) != 0 )
    {
      HviFillMemory((__int64)&MappedSystemVa[v5], v6, a5);
    }
    else
    {
      memset(&MappedSystemVa[v5], a5, v6);
    }
  }
  else
  {
    NtfsFillMdl(a1, a2->MdlAddress, v6, v5, a5);
  }
}
