/*
 * XREFs of ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180043668
 * Callers:
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x18000541C (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x180044020 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z.c)
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180046E2C (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x18004A954 (-GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 *     ?GetIsPackageMsixvcFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x18004AB18 (-GetIsPackageMsixvcFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180051270 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetPackageSid @ 0x1800C7390 (AppXGetPackageSid.c)
 *     ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z @ 0x1800D0408 (-CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z.c)
 *     AppXGetOSMaxVersionTested @ 0x1800F74D0 (AppXGetOSMaxVersionTested.c)
 *     CheckIsMSIXPackage @ 0x1801037E0 (CheckIsMSIXPackage.c)
 *     IsMrtResourceRedirectionEnabled @ 0x18010CB40 (IsMrtResourceRedirectionEnabled.c)
 *     ?GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x18010D89C (-GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 *     PublisherFromPackageFullName @ 0x18012DB40 (PublisherFromPackageFullName.c)
 *     ?MsixIsSystemPackageByPackageFullName@Internal@ARI@@YAJPEBGPEAH@Z @ 0x18012E610 (-MsixIsSystemPackageByPackageFullName@Internal@ARI@@YAJPEBGPEAH@Z.c)
 *     PackageIsEffectiveSupportedUsersMultiple @ 0x18012E860 (PackageIsEffectiveSupportedUsersMultiple.c)
 *     AppXGetDevelopmentMode @ 0x18012FED0 (AppXGetDevelopmentMode.c)
 *     GetBestMatchPackageFullNameAndStatus @ 0x18014F9D4 (GetBestMatchPackageFullNameAndStatus.c)
 *     _lambda_289659d6286f51cdad0570fc9f7fae54_::operator() @ 0x180157CB0 (_lambda_289659d6286f51cdad0570fc9f7fae54_--operator().c)
 *     GetStagedPackageOrigin2 @ 0x180157E60 (GetStagedPackageOrigin2.c)
 *     ?LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18015C31C (-LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?LookupMonikerFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18015C6F0 (-LookupMonikerFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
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
