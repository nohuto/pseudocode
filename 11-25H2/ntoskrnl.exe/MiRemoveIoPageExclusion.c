/*
 * XREFs of MiRemoveIoPageExclusion
 * Callers:
 *     MiMapNewPfns
 * Callees:
 *     MiLockIoPfnTree
 *     MiUnlockIoPfnTree
 *     RtlAvlRemoveNode
 */

void __fastcall MiRemoveIoPageExclusion(__int64 a1)
{
  char v2; // bl

  v2 = MiLockIoPfnTree(2);
  RtlAvlRemoveNode((unsigned __int64 *)&xmmword_140E37480 + 1, a1);
  MiUnlockIoPfnTree(v2, 2);
}
