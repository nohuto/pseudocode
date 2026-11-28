/*
 * XREFs of CompareStringOrdinal @ 0x18008FD40
 * Callers:
 *     StrCmpNW @ 0x1800123F0 (StrCmpNW.c)
 *     StrStrW @ 0x1800132F0 (StrStrW.c)
 *     SetUserGeoName @ 0x18008D950 (SetUserGeoName.c)
 *     GetExtensionApplicationUserModelId @ 0x18009C220 (GetExtensionApplicationUserModelId.c)
 *     ?GetAreMrtResourcesRedirected@Package_NoThrow@Entity@Cache@StateRepository@@QEBA_NXZ @ 0x18010CCD8 (-GetAreMrtResourcesRedirected@Package_NoThrow@Entity@Cache@StateRepository@@QEBA_NXZ.c)
 *     AddPackageDependency2 @ 0x180116450 (AddPackageDependency2.c)
 *     LoadAppExecutionAliasInfoForExecutable @ 0x18011C2CC (LoadAppExecutionAliasInfoForExecutable.c)
 *     RemoveExtensionProgIds @ 0x18011F000 (RemoveExtensionProgIds.c)
 *     GetCurrencyPrototype @ 0x18013CDE8 (GetCurrencyPrototype.c)
 *     FindCurrencyLocaleHashNode @ 0x1801402C4 (FindCurrencyLocaleHashNode.c)
 *     MinSortCompareString @ 0x1801411E0 (MinSortCompareString.c)
 *     ?Find@Internal@ARI@@YA_NPEBG_KQEAPEBG@Z @ 0x18014CA8C (-Find@Internal@ARI@@YA_NPEBG_KQEAPEBG@Z.c)
 *     ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z @ 0x1801513E4 (-IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z.c)
 *     DeletePackageDependency @ 0x180154920 (DeletePackageDependency.c)
 *     GetPackageNameAliasesByPackageFullName @ 0x180154D70 (GetPackageNameAliasesByPackageFullName.c)
 *     ??$StringContains@PEBG@ReservedForLocalUse@@YA_NPEBG0@Z @ 0x180158908 (--$StringContains@PEBG@ReservedForLocalUse@@YA_NPEBG0@Z.c)
 *     ?GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x18015D744 (-GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AE.c)
 *     CurrentProcessFamilyNameMatches @ 0x18018ED28 (CurrentProcessFamilyNameMatches.c)
 *     GetEaAumid @ 0x18018F3C0 (GetEaAumid.c)
 *     ParseAutoSparseEAData @ 0x18018F8C4 (ParseAutoSparseEAData.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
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
