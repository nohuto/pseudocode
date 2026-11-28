/*
 * XREFs of ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z @ 0x180148E04
 * Callers:
 *     RefreshPackageInfo @ 0x18014C7A0 (RefreshPackageInfo.c)
 * Callees:
 *     ?GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z @ 0x180028D28 (-GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18002A2E0 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     CompareStringOrdinal @ 0x1800960F0 (CompareStringOrdinal.c)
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
