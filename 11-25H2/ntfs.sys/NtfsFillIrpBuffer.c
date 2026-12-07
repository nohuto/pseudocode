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

void __fastcall NtfsFillIrpBuffer(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, unsigned __int8 a5)
{
  __int64 v5; // rbx
  size_t v6; // rdi
  __int64 v9; // rcx
  char *v10; // r9

  v5 = a4;
  v6 = a3;
  v9 = *(_QWORD *)(a2 + 8);
  if ( v9 )
  {
    if ( (*(_BYTE *)(v9 + 10) & 5) != 0 )
    {
      v10 = *(char **)(v9 + 24);
    }
    else
    {
      v10 = (char *)MmMapLockedPagesSpecifyCache(
                      (PMDL)v9,
                      0,
                      MmCached,
                      0LL,
                      0,
                      ((*(_DWORD *)(a2 + 16) & 2) != 0 ? 32 : 16) | 0x40000000u);
    }
  }
  else
  {
    v10 = *(char **)(a2 + 112);
  }
  if ( v10 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x10000000) != 0 )
    {
      HviFillMemory((__int64)&v10[v5], v6, a5);
    }
    else
    {
      memset(&v10[v5], a5, v6);
    }
  }
  else
  {
    NtfsFillMdl(a1, *(_QWORD *)(a2 + 8), v6, v5, a5);
  }
}
