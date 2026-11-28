/*
 * XREFs of RngInitializeRngPool @ 0x140159F94
 * Callers:
 *     TcpStartPartitionModule @ 0x140152010 (TcpStartPartitionModule.c)
 *     IppStartRouteManager @ 0x140179FD0 (IppStartRouteManager.c)
 * Callees:
 *     <none>
 */

char __fastcall RngInitializeRngPool(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v4; // rbx
  __int64 Pool2; // rax

  v4 = a2;
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 16));
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = v4;
  Pool2 = ExAllocatePool2(64LL, (unsigned int)v4, a3);
  *(_QWORD *)a1 = Pool2;
  if ( Pool2 )
  {
    SystemPrng(Pool2, v4);
    LOBYTE(Pool2) = 1;
  }
  return Pool2;
}
