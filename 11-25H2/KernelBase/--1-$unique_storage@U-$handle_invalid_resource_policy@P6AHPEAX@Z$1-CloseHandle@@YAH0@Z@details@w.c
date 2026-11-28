/*
 * XREFs of ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x1800FBF48
 * Callers:
 *     ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z @ 0x180005430 (-GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x180075CB8 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 *     ?GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z @ 0x1800A4450 (-GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z.c)
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x180112268 (-Register@StateLock@@SAJPEAX@Z.c)
 *     AddDependencyToProcessPackageGraph @ 0x18011A020 (AddDependencyToProcessPackageGraph.c)
 *     AddPackageDependency2 @ 0x18011AE80 (AddPackageDependency2.c)
 *     RefreshPackageInfo @ 0x18014C7A0 (RefreshPackageInfo.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(
        void **a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = (char *)*a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
