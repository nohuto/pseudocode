/*
 * XREFs of ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x180006AC4
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x180005224 (-Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x1800080E0 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x18000A920 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800482F8 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x1800488E8 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     AddPackageDependency2 @ 0x180116450 (AddPackageDependency2.c)
 *     AddDependencyToProcessPackageGraph @ 0x18011DE30 (AddDependencyToProcessPackageGraph.c)
 *     RefreshPackageInfo @ 0x180155040 (RefreshPackageInfo.c)
 * Callees:
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z @ 0x1800F4D0C (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

void __fastcall ARI::DependencyMiniRepository::LogDMRCorrupt(
        ARI::DependencyMiniRepository *this,
        const unsigned __int16 *a2,
        int a3,
        unsigned __int64 a4,
        unsigned int a5,
        unsigned __int16 *a6)
{
  void *v6; // [rsp+30h] [rbp-28h] BYREF
  __int16 v7; // [rsp+38h] [rbp-20h]

  LOWORD(v6) = (unsigned __int8)a5;
  WORD1(v6) = BYTE1(a5);
  WORD2(v6) = BYTE2(a5);
  v7 = 0;
  HIWORD(v6) = HIBYTE(a5);
  ARI::DependencyMiniRepository::LogDMRCorrupt(this, a2, a3, a4, (unsigned int)&v6, a6, v6);
}
