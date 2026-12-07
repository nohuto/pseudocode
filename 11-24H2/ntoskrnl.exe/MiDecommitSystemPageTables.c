/*
 * XREFs of MiDecommitSystemPageTables
 * Callers:
 *     MiReleaseDriverPtes
 *     MiReturnSystemVa
 * Callees:
 *     MiDeleteSystemPageTables
 *     MiGetAnyMultiplexedVm
 *     MiSystemVaTypeToVm
 */

__int64 __fastcall MiDecommitSystemPageTables(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  char *AnyMultiplexedVm; // rbx
  __int64 v4; // r9
  __int64 v5; // r10
  int v6; // r11d

  AnyMultiplexedVm = MiSystemVaTypeToVm(
                       a3,
                       -4096LL,
                       a3,
                       (__int64)(((((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) & 0xFFFFFFFFFFFFF000uLL) << 25) >> 16);
  if ( !AnyMultiplexedVm )
  {
    AnyMultiplexedVm = MiGetAnyMultiplexedVm(6);
  }
  MiDeleteSystemPageTables((__int64)AnyMultiplexedVm, v6, v5, v4 - 1, 1);
  return *((unsigned int *)AnyMultiplexedVm + 46);
}
