/*
 * XREFs of PathFileExistsW @ 0x18005A170
 * Callers:
 *     ?GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z @ 0x1800A4450 (-GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z.c)
 *     ?AdjustActivationToken@ExtendedPackagedAppContext@@AEAAJPEAX@Z @ 0x180157340 (-AdjustActivationToken@ExtendedPackagedAppContext@@AEAAJPEAX@Z.c)
 *     ?GetMatchingPackageLocation@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@000_N00PEAVExtendedPackagedAppContext@@AEA_N@Z @ 0x1801587DC (-GetMatchingPackageLocation@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@000_N00PEAVExtended.c)
 *     ?GetNewFilePathIfPresent@PackagedCreateProcess@@CAJPEBGAEAVManager_NoThrow@Cache@StateRepository@@AEBVPackage_NoThrow@Entity@34@_JW4PackagePathType@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180158A24 (-GetNewFilePathIfPresent@PackagedCreateProcess@@CAJPEBGAEAVManager_NoThrow@Cache@StateRepository.c)
 * Callees:
 *     SetErrorMode @ 0x180018990 (SetErrorMode.c)
 *     GetFileAttributesW @ 0x18005B340 (GetFileAttributesW.c)
 */

BOOL __stdcall PathFileExistsW(LPCWSTR pszPath)
{
  BOOL v1; // esi
  UINT v3; // ebx
  DWORD FileAttributesW; // edi

  v1 = 0;
  if ( pszPath )
  {
    v3 = SetErrorMode(1u);
    FileAttributesW = GetFileAttributesW(pszPath);
    SetErrorMode(v3);
    LOBYTE(v1) = FileAttributesW != -1;
  }
  return v1;
}
