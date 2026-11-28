/*
 * XREFs of ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z @ 0x1801513E4
 * Callers:
 *     RefreshPackageInfo @ 0x180155040 (RefreshPackageInfo.c)
 * Callees:
 *     ?GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z @ 0x180049130 (-GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18004A7F0 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     CompareStringOrdinal @ 0x18008FD40 (CompareStringOrdinal.c)
 */

char __fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::IsPackageInGraph(
        ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *this,
        LPCWCH lpString2)
{
  unsigned int i; // ebx
  const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *Node; // rax
  const WCHAR *FullName; // rax
  int v7; // r10d

  for ( i = 0; i < *((_DWORD *)this + 3); ++i )
  {
    Node = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::GetNode(this, i);
    FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName((const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *)((char *)Node + 8));
    if ( CompareStringOrdinal(FullName, v7 - 1, lpString2, -1, 1) == 2 )
      return 1;
  }
  return 0;
}
