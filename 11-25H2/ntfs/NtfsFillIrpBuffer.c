/*
 * XREFs of NtfsFillIrpBuffer @ 0x1400147AC
 * Callers:
 *     NtfsCommonRead @ 0x1400056B0 (NtfsCommonRead.c)
 *     NtfsPrepareSimpleBuffers @ 0x140015A50 (NtfsPrepareSimpleBuffers.c)
 *     NtfsFixDataError @ 0x1400346D4 (NtfsFixDataError.c)
 *     NtfsIssueBypassIo @ 0x140213ED0 (NtfsIssueBypassIo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFillMdl @ 0x1400148E4 (NtfsFillMdl.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x14004DBCC (NtfsUserDataAccessExceptionFilter.c)
 *     HviFillMemory @ 0x14005A414 (HviFillMemory.c)
 *     memset @ 0x14005AF40 (memset.c)
 */

void *__fastcall NtfsFillIrpBuffer(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, unsigned __int8 a5)
{
  __int64 v5; // rbx
  size_t v6; // rdi
  __int64 v9; // rcx
  char *v10; // r9
  int BugCheckOnFailure; // [rsp+20h] [rbp-18h]

  v5 = a4;
  v6 = (unsigned int)a3;
  v9 = *(_QWORD *)(a2 + 8);
  if ( v9 )
  {
    if ( (*(_BYTE *)(v9 + 10) & 5) != 0 )
      v10 = *(char **)(v9 + 24);
    else
      v10 = (char *)MmMapLockedPagesSpecifyCache(
                      (PMDL)v9,
                      0,
                      MmCached,
                      0LL,
                      0,
                      ((*(_DWORD *)(a2 + 16) & 2) != 0 ? 32 : 16) | 0x40000000u);
  }
  else
  {
    v10 = *(char **)(a2 + 112);
  }
  if ( v10 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x10000000) != 0 )
    {
      LOBYTE(a3) = a5;
      return (void *)HviFillMemory(&v10[v5], (unsigned int)v6, a3);
    }
    else
    {
      return memset(&v10[v5], a5, v6);
    }
  }
  else
  {
    LOBYTE(BugCheckOnFailure) = a5;
    return (void *)NtfsFillMdl(a1, *(_QWORD *)(a2 + 8), (unsigned int)v6, (unsigned int)v5, BugCheckOnFailure);
  }
}
