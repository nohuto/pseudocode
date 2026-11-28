/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@@details@wil@@QEAA@XZ @ 0x1800F1B70
 * Callers:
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

__int64 __fastcall wil::details::out_param_t<wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>>::~out_param_t<wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>>(
        __int64 **a1)
{
  __int64 result; // rax
  __int64 v2; // r8

  if ( *((_BYTE *)a1 + 16) )
  {
    result = (__int64)a1[1];
    v2 = **a1;
    **a1 = result;
    if ( v2 )
      return SRCacheManager_Close(v2);
  }
  return result;
}
