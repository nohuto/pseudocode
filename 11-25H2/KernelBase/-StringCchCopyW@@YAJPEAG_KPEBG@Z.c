/*
 * XREFs of ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031EA0
 * Callers:
 *     PathCchStripPrefix @ 0x180005840 (PathCchStripPrefix.c)
 *     PathRelativePathToW @ 0x180005970 (PathRelativePathToW.c)
 *     PathCchAddExtension @ 0x1800063E0 (PathCchAddExtension.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180009010 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     ?EnumeratePackageAliases@@YAJ_NIIIPEAXAEAI2@Z @ 0x180029E88 (-EnumeratePackageAliases@@YAJ_NIIIPEAXAEAI2@Z.c)
 *     UrlCanonicalizeW @ 0x180031F10 (UrlCanonicalizeW.c)
 *     GetExtensionApplicationUserModelId @ 0x180043A30 (GetExtensionApplicationUserModelId.c)
 *     EnumerateExtensionNames @ 0x1800440E0 (EnumerateExtensionNames.c)
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x180075F88 (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 *     ?AddPackageNameAliases@ProcessPackageGraphEntry@ARI@@QEAAJIPEAPEBG@Z @ 0x1800A5CB0 (-AddPackageNameAliases@ProcessPackageGraphEntry@ARI@@QEAAJIPEAPEBG@Z.c)
 *     ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x1800A8D40 (-_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z.c)
 *     SHExpandEnvironmentStringsW @ 0x1800E20F0 (SHExpandEnvironmentStringsW.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800EA9D0 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     PathAddExtensionW @ 0x180100C20 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x18010D390 (PathRenameExtensionW.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x180110F50 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1801146C0 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ReservedForLocalUse::PackageListEntry::CreatePackageEntry @ 0x18012343C (ReservedForLocalUse--PackageListEntry--CreatePackageEntry.c)
 *     PathCchRenameExtension @ 0x18012E330 (PathCchRenameExtension.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x18012E8A4 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     UrlFixupW @ 0x18012F3B0 (UrlFixupW.c)
 *     _lambda_fa0e14e32fcee8091200e5dec73485df_::operator() @ 0x180141A14 (_lambda_fa0e14e32fcee8091200e5dec73485df_--operator().c)
 *     PublisherFromPackageFullName @ 0x180150340 (PublisherFromPackageFullName.c)
 *     ?GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApplication_NoThrow@Entity@Cache@StateRepository@@0AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@2@Z @ 0x180158058 (-GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApp.c)
 *     ?GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x180158464 (-GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoTh.c)
 *     TelpReadUsersPolicySetting @ 0x18015AB28 (TelpReadUsersPolicySetting.c)
 *     URLSubstitution @ 0x180195F00 (URLSubstitution.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyW(char *a1, __int64 a2, char *a3)
{
  __int64 v3; // r9
  signed __int64 v4; // r8
  unsigned __int16 v5; // ax
  unsigned __int16 *v6; // rax
  __int64 result; // rax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    result = 2147942487LL;
    if ( a2 )
      *(_WORD *)a1 = 0;
  }
  else
  {
    v3 = 2147483646 - a2;
    v4 = a3 - a1;
    do
    {
      if ( !(v3 + a2) )
        break;
      v5 = *(_WORD *)&a1[v4];
      if ( !v5 )
        break;
      *(_WORD *)a1 = v5;
      a1 += 2;
      --a2;
    }
    while ( a2 );
    v6 = (unsigned __int16 *)(a1 - 2);
    if ( a2 )
      v6 = (unsigned __int16 *)a1;
    *v6 = 0;
    result = 2147942522LL;
    if ( a2 )
      return 0LL;
  }
  return result;
}
