/*
 * XREFs of ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x1800B3B0C
 * Callers:
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180024B00 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180025160 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z @ 0x18002A9C8 (-GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z.c)
 *     ?GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z @ 0x18002BF20 (-GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z.c)
 *     GetPackageVolumeSisPath @ 0x18002C060 (GetPackageVolumeSisPath.c)
 *     GetExtensionRegPath @ 0x180044ED8 (GetExtensionRegPath.c)
 *     AddExtensionProgId @ 0x1800451D0 (AddExtensionProgId.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x18004D9D0 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18004DE80 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18007A8B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x18009C198 (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x1800A8304 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x1800B2094 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     ?OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z @ 0x180123A48 (-OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z.c)
 *     RemoveExtensionProgIds @ 0x18014D610 (RemoveExtensionProgIds.c)
 *     GetAppModelVersion @ 0x18014EC00 (GetAppModelVersion.c)
 *     AppXGetApplicationData @ 0x180152240 (AppXGetApplicationData.c)
 *     ??1DirectoryTreeWalker@Common@@QEAA@XZ @ 0x180153B04 (--1DirectoryTreeWalker@Common@@QEAA@XZ.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x180154F90 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180155728 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(
        PVOID *a1)
{
  BOOLEAN result; // al

  if ( *a1 )
    return RtlFreeHeap(ReservedForLocalUse::heap, 0, *a1);
  return result;
}
