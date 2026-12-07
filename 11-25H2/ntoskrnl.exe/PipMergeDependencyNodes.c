/*
 * XREFs of PipMergeDependencyNodes
 * Callers:
 *     IoResolveDependency
 * Callees:
 *     PipDereferenceDependencyNode
 *     PipMergeDependencyEdgeList
 *     PipMoveListEntries
 */

void __fastcall PipMergeDependencyNodes(__int64 a1, __int64 a2)
{
  ++*(_DWORD *)(a1 + 88);
  ++*(_DWORD *)(a2 + 88);
  *(_DWORD *)(a1 + 92) |= *(_DWORD *)(a2 + 92);
  PipMoveListEntries((_QWORD *)(a1 + 56), a2 + 56);
  PipMergeDependencyEdgeList(a1, a2, 0);
  PipMergeDependencyEdgeList(a1, a2, 1);
  PipDereferenceDependencyNode(a1);
  PipDereferenceDependencyNode(a2);
}
