/*
 * XREFs of ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z @ 0x18000A74C
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x1800080E0 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800482F8 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ?GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@@Z @ 0x1800FED64 (-GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
        ARI::DependencyMiniRepository::_TOC *this,
        unsigned int a2,
        unsigned int a3)
{
  unsigned int v3; // r11d
  unsigned int v5; // r8d

  v3 = *((_DWORD *)this + 2);
  if ( a2 >= v3 || !(ARI::DependencyMiniRepository::_TOC *)((char *)this + 8 * a2 + 12) )
    return 0LL;
  v5 = *((_DWORD *)this + 2 * a2 + 4);
  if ( a2 >= v3 - 1 )
    return v5 < a3 ? a3 - v5 : 0;
  else
    return *((_DWORD *)this + 2 * a2 + 6) - v5;
}
