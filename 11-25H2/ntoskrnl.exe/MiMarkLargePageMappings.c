/*
 * XREFs of MiMarkLargePageMappings
 * Callers:
 *     MiMarkLargePageRanges
 * Callees:
 *     memset_0
 *     MiGetAnyMultiplexedVm
 *     MiLockWorkingSetShared
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

char MiMarkLargePageMappings()
{
  _KPROCESS *AnyMultiplexedVm; // rbx
  int v2; // [rsp+20h] [rbp-C8h] BYREF
  unsigned int v3; // [rsp+24h] [rbp-C4h]
  unsigned __int8 v4; // [rsp+29h] [rbp-BFh]
  _KPROCESS *v5; // [rsp+40h] [rbp-A8h]
  unsigned __int64 v6; // [rsp+48h] [rbp-A0h]
  __int64 v7; // [rsp+50h] [rbp-98h]
  __int64 (__fastcall *v8)(__int64, unsigned __int64 *, int); // [rsp+C8h] [rbp-20h]

  memset_0(&v2, 0, 0xC0uLL);
  AnyMultiplexedVm = (_KPROCESS *)MiGetAnyMultiplexedVm(4);
  v7 = -1LL;
  v2 = 8711;
  v3 = v3 & 0xFFFFFE3F | 0x40;
  v6 = 0xFFFF800000000000uLL;
  v5 = AnyMultiplexedVm;
  v8 = MiMarkLargePagePte;
  v4 = MiLockWorkingSetShared(AnyMultiplexedVm);
  MiWalkPageTables((__int64)&v2);
  return MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v4);
}
