/*
 * XREFs of GetPackageContext @ 0x18014F700
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z @ 0x180028D28 (-GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z.c)
 */

__int64 __fastcall GetPackageContext(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *Node; // rax
  const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE **v5; // r9
  unsigned int v6; // r10d

  if ( !a1 || !a4 )
    return 87LL;
  Node = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::GetNode(
           *(ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **)(a1 + 104),
           a2);
  if ( Node )
    *v5 = Node;
  else
    return 1413;
  return v6;
}
