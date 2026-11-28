/*
 * XREFs of ?GetNode@_APPLICATIONS@DependencyMiniRepository@ARI@@QEBAPEBU_APPLICATION@23@I@Z @ 0x180106824
 * Callers:
 *     ?GetCurrentGlobalizationResourceIndex@ProcessPackageGraphEntry@ARI@@QEBAJPEAI@Z @ 0x180106788 (-GetCurrentGlobalizationResourceIndex@ProcessPackageGraphEntry@ARI@@QEBAJPEAI@Z.c)
 *     ?GetPackageApplicationContextFromPackageGraph@ReservedForLocalUse@@YAJAEBVProcessPackageGraphEntry@ARI@@IIPEAPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@@Z @ 0x18012A190 (-GetPackageApplicationContextFromPackageGraph@ReservedForLocalUse@@YAJAEBVProcessPackageGraphEnt.c)
 * Callees:
 *     <none>
 */

const struct ARI::DependencyMiniRepository::_APPLICATION *__fastcall ARI::DependencyMiniRepository::_APPLICATIONS::GetNode(
        ARI::DependencyMiniRepository::_APPLICATIONS *this,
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
  return (const struct ARI::DependencyMiniRepository::_APPLICATION *)v3;
}
