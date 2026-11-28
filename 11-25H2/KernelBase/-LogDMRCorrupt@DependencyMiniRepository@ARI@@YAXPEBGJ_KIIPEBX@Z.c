/*
 * XREFs of ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800F3DD0
 * Callers:
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x1800224B0 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x1800228B0 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ?Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x180075B54 (-Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x180075CB8 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180076CC0 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     AddDependencyToProcessPackageGraph @ 0x18011A020 (AddDependencyToProcessPackageGraph.c)
 *     AddPackageDependency2 @ 0x18011AE80 (AddPackageDependency2.c)
 *     RefreshPackageInfo @ 0x18014C7A0 (RefreshPackageInfo.c)
 * Callees:
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z @ 0x1800F3E58 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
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
