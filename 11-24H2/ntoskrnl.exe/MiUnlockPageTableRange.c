/*
 * XREFs of MiUnlockPageTableRange
 * Callers:
 *     MiLockPageTableRange
 *     MmStoreFreeVirtualMemory
 * Callees:
 *     MiLockNestedPageTable
 *     MiLockWorkingSetShared
 *     MiUnlockPageTable
 *     MiUnlockPageTableCharges
 *     MiUnlockWorkingSetShared
 */

char __fastcall MiUnlockPageTableRange(unsigned __int64 a1, unsigned __int64 a2)
{
  _KPROCESS *v2; // rdi
  _QWORD *v3; // rbx
  unsigned __int64 v4; // rsi
  unsigned __int8 v5; // bp

  v2 = (_KPROCESS *)((char *)KeGetCurrentThread()->ApcState.Process + 1024);
  v3 = (_QWORD *)(((a1 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL);
  v4 = ((a2 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
  v5 = MiLockWorkingSetShared(v2);
  while ( (unsigned __int64)v3 <= v4 )
  {
    MiLockNestedPageTable((__int64)v2, (ULONG_PTR)v3);
    MiUnlockPageTableCharges(48 * ((*v3 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2);
    MiUnlockPageTable((__int64)v2, (unsigned __int64)v3++);
  }
  return MiUnlockWorkingSetShared((__int64)v2, v5);
}
