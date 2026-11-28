/*
 * XREFs of CompareStringOrdinal @ 0x1800960F0
 * Callers:
 *     StrStrW @ 0x180039840 (StrStrW.c)
 *     StrCmpNW @ 0x180039BB0 (StrCmpNW.c)
 *     GetExtensionApplicationUserModelId @ 0x180043A30 (GetExtensionApplicationUserModelId.c)
 *     SetUserGeoName @ 0x1800568C0 (SetUserGeoName.c)
 *     ?GetAreMrtResourcesRedirected@Package_NoThrow@Entity@Cache@StateRepository@@QEBA_NXZ @ 0x180109F2C (-GetAreMrtResourcesRedirected@Package_NoThrow@Entity@Cache@StateRepository@@QEBA_NXZ.c)
 *     LoadAppExecutionAliasInfoForExecutable @ 0x180118134 (LoadAppExecutionAliasInfoForExecutable.c)
 *     AddPackageDependency2 @ 0x18011AE80 (AddPackageDependency2.c)
 *     GetCurrencyPrototype @ 0x180133754 (GetCurrencyPrototype.c)
 *     FindCurrencyLocaleHashNode @ 0x180136E3C (FindCurrencyLocaleHashNode.c)
 *     MinSortCompareString @ 0x180137E80 (MinSortCompareString.c)
 *     ?Find@Internal@ARI@@YA_NPEBG_KQEAPEBG@Z @ 0x1801446DC (-Find@Internal@ARI@@YA_NPEBG_KQEAPEBG@Z.c)
 *     ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z @ 0x180148E04 (-IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z.c)
 *     DeletePackageDependency @ 0x18014C060 (DeletePackageDependency.c)
 *     GetPackageNameAliasesByPackageFullName @ 0x18014C4E0 (GetPackageNameAliasesByPackageFullName.c)
 *     RemoveExtensionProgIds @ 0x18014D610 (RemoveExtensionProgIds.c)
 *     ?GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x180157C78 (-GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AE.c)
 *     CurrentProcessFamilyNameMatches @ 0x18019006C (CurrentProcessFamilyNameMatches.c)
 *     GetEaAumid @ 0x180190714 (GetEaAumid.c)
 *     ParseAutoSparseEAData @ 0x180190CC4 (ParseAutoSparseEAData.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 */

int __stdcall CompareStringOrdinal(LPCWCH lpString1, int cchCount1, LPCWCH lpString2, int cchCount2, BOOL bIgnoreCase)
{
  if ( (unsigned int)bIgnoreCase <= 1 && lpString1 && lpString2 )
  {
    if ( cchCount1 >= 0 || cchCount2 >= 0 )
      return CompareStringOrdinalCounted(
               (unsigned __int16 *)lpString1,
               cchCount1,
               (unsigned __int16 *)lpString2,
               cchCount2,
               bIgnoreCase);
    if ( cchCount2 == -1 && cchCount1 == -1 )
      return CompareStringOrdinalNullTerminated(
               (unsigned __int16 *)lpString1,
               (unsigned __int16 *)lpString2,
               bIgnoreCase);
  }
  SetLastError_0(0x57u);
  return 0;
}
