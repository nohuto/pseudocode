/*
 * XREFs of MiClearCommitReleaseState
 * Callers:
 *     MmCleanProcessAddressSpace
 * Callees:
 *     MiLockWorkingSetExclusive
 *     MiUnlockWorkingSetExclusive
 */

void __fastcall MiClearCommitReleaseState(__int64 a1)
{
  unsigned __int8 v2; // al

  v2 = MiLockWorkingSetExclusive((_MMSUPPORT_FULL *)a1);
  *(_BYTE *)(a1 + 187) = HIBYTE(*(_DWORD *)(a1 + 184)) & 0xCF;
  MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)a1, v2);
}
