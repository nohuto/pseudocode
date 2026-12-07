/*
 * XREFs of MmUnmapProtectedKernelPageRange
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiFlushTbList
 *     MiGetPteAddress
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiVaToFlushVm
 */

__int64 __fastcall MmUnmapProtectedKernelPageRange(unsigned __int64 a1, __int64 a2)
{
  __int64 PteAddress; // rdi
  char *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  _BYTE v9[208]; // [rsp+40h] [rbp-E8h] BYREF

  memset_0(v9, 0, 0xC8uLL);
  PteAddress = MiGetPteAddress(a1);
  v5 = MiVaToFlushVm(a1);
  MiInitializeTbFlushList((__int64)v9, (__int64)v5, 20, 8, 1);
  for ( ; a2; --a2 )
  {
    if ( (*(_QWORD *)PteAddress & 1) != 0 )
    {
      MiInsertTbFlushEntry((__int64)v9, PteAddress << 25 >> 16, 1LL, 0);
      *(_QWORD *)PteAddress = CLFS_LSN_NULL_EXT;
    }
    PteAddress += 8LL;
  }
  return MiFlushTbList(v9, v6, v7);
}
