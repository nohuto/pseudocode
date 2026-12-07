/*
 * XREFs of MiSectionOpen
 * Callers:
 *     ObpIncrementHandleCountEx
 * Callees:
 *     MiInsertSharedCommitNode
 *     MiSectionControlArea
 */

__int64 __fastcall MiSectionOpen(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // r10

  v4 = MiSectionControlArea(a4);
  return MiInsertSharedCommitNode(v4, v5, 0);
}
