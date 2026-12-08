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
  RtlAvlRemoveNode((struct _LIST_ENTRY *)((char *)&xmmword_140E37480 + 8), a1);
  MiUnlockIoPfnTree(v2, 2);
}
