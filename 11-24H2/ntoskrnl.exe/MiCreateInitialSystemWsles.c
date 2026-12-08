/*
 * XREFs of MiCreateInitialSystemWsles
 * Callers:
 *     MiInitializeSystemImageRegion
 * Callees:
 *     memset_0
 *     MiGetAnyMultiplexedVm
 *     MiLockWorkingSetShared
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

_BOOL8 MiCreateInitialSystemWsles()
{
  _KPROCESS *AnyMultiplexedVm; // rdi
  int v1; // ebx
  int v3; // [rsp+20h] [rbp-C8h] BYREF
  int v4; // [rsp+24h] [rbp-C4h]
  unsigned __int8 v5; // [rsp+29h] [rbp-BFh]
  _KPROCESS *v6; // [rsp+40h] [rbp-A8h]
  __int64 v7; // [rsp+48h] [rbp-A0h]
  __int64 v8; // [rsp+50h] [rbp-98h]
  __int64 (__fastcall *v9)(__int64, _QWORD *, int); // [rsp+C8h] [rbp-20h]

  memset_0(&v3, 0, 0xC0uLL);
  AnyMultiplexedVm = (_KPROCESS *)MiGetAnyMultiplexedVm(1);
  v4 &= 0xFFFFFE3F;
  v7 = qword_140E38D38;
  v8 = qword_140E38D40 - 1 + qword_140E38D38;
  v9 = MiCreatePteWsle;
  v6 = AnyMultiplexedVm;
  v3 = 7;
  v5 = MiLockWorkingSetShared(AnyMultiplexedVm);
  v1 = MiWalkPageTables((__int64)&v3);
  MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v5);
  return v1 != 5;
}
