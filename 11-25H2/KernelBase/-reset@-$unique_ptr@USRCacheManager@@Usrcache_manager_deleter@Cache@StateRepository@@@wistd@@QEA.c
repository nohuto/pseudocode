/*
 * XREFs of ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180077A7C
 * Callers:
 *     ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z @ 0x180004484 (-CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z.c)
 *     ?GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x18002A3E4 (-GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 *     ?GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x18002A640 (-GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 *     ?GetIsPackageMsixvcFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x18002A804 (-GetIsPackageMsixvcFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x180075F88 (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 *     CheckIsMSIXPackage @ 0x180076A70 (CheckIsMSIXPackage.c)
 *     AppXGetPackageSid @ 0x180077460 (AppXGetPackageSid.c)
 *     AppXGetOSMaxVersionTested @ 0x180077840 (AppXGetOSMaxVersionTested.c)
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180077FA4 (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x180078E20 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18007A8B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     IsMrtResourceRedirectionEnabled @ 0x180109D90 (IsMrtResourceRedirectionEnabled.c)
 *     ?MsixIsSystemPackageByPackageFullName@Internal@ARI@@YAJPEBGPEAH@Z @ 0x180144740 (-MsixIsSystemPackageByPackageFullName@Internal@ARI@@YAJPEBGPEAH@Z.c)
 *     GetBestMatchPackageFullNameAndStatus @ 0x18014797C (GetBestMatchPackageFullNameAndStatus.c)
 *     PackageIsEffectiveSupportedUsersMultiple @ 0x18014E690 (PackageIsEffectiveSupportedUsersMultiple.c)
 *     _lambda_289659d6286f51cdad0570fc9f7fae54_::operator() @ 0x18014FB9C (_lambda_289659d6286f51cdad0570fc9f7fae54_--operator().c)
 *     GetStagedPackageOrigin2 @ 0x18014FD30 (GetStagedPackageOrigin2.c)
 *     PublisherFromPackageFullName @ 0x180150340 (PublisherFromPackageFullName.c)
 *     AppXGetDevelopmentMode @ 0x180152440 (AppXGetDevelopmentMode.c)
 *     ?LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18015671C (-LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?LookupMonikerFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180156AE8 (-LookupMonikerFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
        __int64 *a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *a1;
  *a1 = a2;
  if ( result )
    return SRCacheManager_Close(result);
  return result;
}
