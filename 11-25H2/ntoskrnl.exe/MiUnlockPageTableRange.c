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
  struct _LIST_ENTRY **p_Blink; // rdi
  _QWORD *v3; // rbx
  unsigned __int64 v4; // rsi
  unsigned __int8 v5; // bp

  p_Blink = &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
  v3 = (_QWORD *)(((a1 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL);
  v4 = ((a2 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
  v5 = MiLockWorkingSetShared((__int64)p_Blink);
  while ( (unsigned __int64)v3 <= v4 )
  {
    MiLockNestedPageTable((__int64)p_Blink, (ULONG_PTR)v3);
    MiUnlockPageTableCharges(48 * ((*v3 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2);
    MiUnlockPageTable((__int64)p_Blink, (unsigned __int64)v3++);
  }
  return MiUnlockWorkingSetShared((__int64)p_Blink, v5);
}
