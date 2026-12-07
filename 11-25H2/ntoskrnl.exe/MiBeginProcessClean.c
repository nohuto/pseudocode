/*
 * XREFs of MiBeginProcessClean
 * Callers:
 *     MiReAcquireOutSwappedProcessCommit
 *     MmCleanProcessAddressSpace
 * Callees:
 *     LOCK_ADDRESS_SPACE
 *     MiFreeWorkingSetSwapContext
 *     MiLockVadTree
 *     MiLockWorkingSetExclusive
 *     MiOutlawInswaps
 *     MiUnlockVadTree
 *     MiUnlockWorkingSetExclusive
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

_BOOL8 __fastcall MiBeginProcessClean(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned __int8 v5; // bp
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdi

  v2 = a2 + 1024;
  if ( (*(_DWORD *)(a2 + 500) & 0x20) != 0 )
  {
    return 1LL;
  }
  LOCK_ADDRESS_SPACE(a1, a2);
  v5 = MiLockWorkingSetExclusive(v2);
  MiLockVadTree(3);
  _InterlockedOr((volatile signed __int32 *)(a2 + 500), 0x20u);
  MiUnlockVadTree(3, 0x11u);
  if ( (HIBYTE(*(_DWORD *)(v2 + 184)) & 0x30) != 0x30 )
  {
    *(_BYTE *)(v2 + 187) = HIBYTE(*(_DWORD *)(v2 + 184)) & 0xCF;
  }
  MiUnlockWorkingSetExclusive(v2, v5);
  UNLOCK_ADDRESS_SPACE_UNORDERED(a1, a2);
  v6 = MiOutlawInswaps(a2);
  v7 = v6;
  if ( v6 > 2 )
  {
    MiFreeWorkingSetSwapContext(*((_QWORD *)qword_140E30208 + *(unsigned __int16 *)(a2 + 1198)), v6);
  }
  return v7 != 0;
}
