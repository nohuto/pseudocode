/*
 * XREFs of ?GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z @ 0x180049130
 * Callers:
 *     ?CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x180049034 (-CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z.c)
 *     AddPackageDependency2 @ 0x180116450 (AddPackageDependency2.c)
 *     GetPackageApplicationIds @ 0x180117A80 (GetPackageApplicationIds.c)
 *     GetCurrentPackageContext @ 0x180119320 (GetCurrentPackageContext.c)
 *     ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z @ 0x1801513E4 (-IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z.c)
 *     GetPackageContext @ 0x180157840 (GetPackageContext.c)
 * Callees:
 *     <none>
 */

const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *__fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::GetNode(
        ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *this,
        unsigned int a2)
{
  unsigned int v2; // eax
  _DWORD *v3; // r8

  v2 = a2;
  if ( a2 >= *((_DWORD *)this + 3) )
    return 0LL;
  v3 = (_DWORD *)((char *)this + 16);
  if ( a2 )
  {
    do
    {
      v3 = (_DWORD *)((char *)v3 + *v3 + ((*v3 & 3) != 0 ? 4 - (*v3 & 3u) : 0));
      --v2;
    }
    while ( v2 );
  }
  return (const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *)v3;
}
