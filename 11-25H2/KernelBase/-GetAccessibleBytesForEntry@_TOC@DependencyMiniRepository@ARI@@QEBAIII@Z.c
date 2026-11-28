/*
 * XREFs of ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z @ 0x1800E2338
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x1800228B0 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180076CC0 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ?GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@@Z @ 0x1800E2228 (-GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
        ARI::DependencyMiniRepository::_TOC *this,
        unsigned int a2,
        unsigned int a3)
{
  unsigned int v3; // r10d
  char *v4; // r9

  v3 = *((_DWORD *)this + 2);
  if ( a2 >= v3 )
    return 0LL;
  v4 = (char *)this + 8 * a2 + 12;
  if ( !v4 )
    return 0LL;
  if ( a2 >= v3 - 1 )
    return *((_DWORD *)v4 + 1) < a3 ? a3 - *((_DWORD *)v4 + 1) : 0;
  return (unsigned int)(*((_DWORD *)v4 + 3) - *((_DWORD *)v4 + 1));
}
