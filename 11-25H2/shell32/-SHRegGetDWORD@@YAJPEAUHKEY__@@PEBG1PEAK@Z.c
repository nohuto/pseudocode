/*
 * XREFs of ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180126D94
 * Callers:
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x18007C5D4 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z @ 0x18007CD98 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z.c)
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@_K0@Z @ 0x18007D874 (-_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@_K0@Z.c)
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x18007DAA8 (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z.c)
 *     ?s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ @ 0x1801002C0 (-s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180119AA8 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z @ 0x18012BEF8 (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z.c)
 *     ??0CAutoColorization@@QEAA@XZ @ 0x180158108 (--0CAutoColorization@@QEAA@XZ.c)
 *     TranscodeCache::ResolveKeyAndDir @ 0x180214E10 (TranscodeCache--ResolveKeyAndDir.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x18022B0CC (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 *     ?s_IsDUTModeEnabled@CDesktopWatermark@@CA_NXZ @ 0x180231488 (-s_IsDUTModeEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     ?Activate@LowDiskNotificationActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x180273600 (-Activate@LowDiskNotificationActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x18027B5A8 (-_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z.c)
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJ_K0@Z @ 0x18027D0EC (-_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJ_K0@Z.c)
 *     ?_GetIsWin7BackupConfigured@CLowDiskSpaceUI@@AEAAJPEAH@Z @ 0x18027D544 (-_GetIsWin7BackupConfigured@CLowDiskSpaceUI@@AEAAJPEAH@Z.c)
 *     DllInstall @ 0x18029C580 (DllInstall.c)
 *     _anonymous_namespace_::TextScaleDialogTemplate @ 0x1802BB070 (_anonymous_namespace_--TextScaleDialogTemplate.c)
 *     ?AreAllStorageLocationsAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z @ 0x1802C8A8C (-AreAllStorageLocationsAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z.c)
 *     ?AreStorageProvidersAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z @ 0x1802C8B20 (-AreStorageProvidersAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z.c)
 *     ?RestrictionAppliesToDrive@NamespaceRestrictionHelper@@AEAAJPEBGPEAUHKEY__@@PEA_N2@Z @ 0x1802CC734 (-RestrictionAppliesToDrive@NamespaceRestrictionHelper@@AEAAJPEBGPEAUHKEY__@@PEA_N2@Z.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@Z @ 0x1802CC7C8 (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@.c)
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z @ 0x1802CCA20 (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__.c)
 *     _IsKnownDXPDevice @ 0x18030515C (_IsKnownDXPDevice.c)
 *     ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z @ 0x18030C8C8 (-_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z.c)
 *     ?_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ @ 0x18034979C (-_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ.c)
 *     ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ @ 0x18034C5F0 (-Load@CPackageInstallStateStoreEnum@@UEAAJXZ.c)
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z @ 0x18034D8F4 (-_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z.c)
 *     _anonymous_namespace_::TextScaleDialogTemplate_0 @ 0x180381B84 (_anonymous_namespace_--TextScaleDialogTemplate_0.c)
 *     _anonymous_namespace_::TextScaleDialogTemplate_1 @ 0x1803860C0 (_anonymous_namespace_--TextScaleDialogTemplate_1.c)
 *     _anonymous_namespace_::TextScaleDialogTemplate_2 @ 0x18038C754 (_anonymous_namespace_--TextScaleDialogTemplate_2.c)
 *     ?GetPidlFromCanonicalName@@YAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803B18B0 (-GetPidlFromCanonicalName@@YAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ @ 0x1803C410C (-_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ.c)
 *     ?v_GetPinStreamVersion@CStartMenuPin@@UEAAKXZ @ 0x18040E7E0 (-v_GetPinStreamVersion@CStartMenuPin@@UEAAKXZ.c)
 *     ?v_GetRemovedChangeCount@CStartMenuPin@@MEAAKXZ @ 0x18040E840 (-v_GetRemovedChangeCount@CStartMenuPin@@MEAAKXZ.c)
 *     ?ElevationRequired@@YA_NXZ @ 0x18045CDB4 (-ElevationRequired@@YA_NXZ.c)
 *     _anonymous_namespace_::TextScaleDialogTemplate_3 @ 0x18046BD90 (_anonymous_namespace_--TextScaleDialogTemplate_3.c)
 *     _anonymous_namespace_::TextScaleDialogTemplate_4 @ 0x1804AB0D0 (_anonymous_namespace_--TextScaleDialogTemplate_4.c)
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1804CAF8C (-IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 *     ?IsStarving@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NH@Z @ 0x18050335C (-IsStarving@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NH@Z.c)
 *     LogDesktopBackgroundInfo @ 0x18050C850 (LogDesktopBackgroundInfo.c)
 *     ?_RestoreImagePositionPreSpotlightEnable@@YAXXZ @ 0x1805114EC (-_RestoreImagePositionPreSpotlightEnable@@YAXXZ.c)
 *     ?_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z @ 0x180542D3C (-_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z.c)
 *     ?ReadSystemDataRegistryDWORDForUser@@YAJPEBG00PEAK@Z @ 0x18055878C (-ReadSystemDataRegistryDWORDForUser@@YAJPEBG00PEAK@Z.c)
 *     ?GetLastTickTime@CSlideshowSettings@@QEBAJPEA_K@Z @ 0x18059A7D4 (-GetLastTickTime@CSlideshowSettings@@QEBAJPEA_K@Z.c)
 *     ?RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ @ 0x18059DCC0 (-RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ.c)
 *     ?IsSpotlightIconPlacedAtLocation@IconLayoutEngine@@AEAA_NW4SpotlightIconPlacedLocation@@@Z @ 0x1805B72E8 (-IsSpotlightIconPlacedAtLocation@IconLayoutEngine@@AEAA_NW4SpotlightIconPlacedLocation@@@Z.c)
 *     ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1805E1168 (-ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x1805E30E0 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ?GetShouldToastUserAboutAppReset@@YAJPEBG00PEA_N@Z @ 0x1805EE818 (-GetShouldToastUserAboutAppReset@@YAJPEBG00PEA_N@Z.c)
 *     ?HasAppDefaultsRegVal@@YA_NXZ @ 0x1805EEABC (-HasAppDefaultsRegVal@@YA_NXZ.c)
 *     ?s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z @ 0x1805F3678 (-s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z.c)
 *     TryToResetToRecommendedApp @ 0x1805F50FC (TryToResetToRecommendedApp.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

LSTATUS __fastcall SHRegGetDWORD(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, unsigned int *a4)
{
  LSTATUS result; // eax
  DWORD v5; // [rsp+40h] [rbp-18h] BYREF

  v5 = 4;
  result = RegGetValueW(a1, a2, a3, 0x10u, 0LL, a4, &v5);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
