/*
 * XREFs of ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 * Callers:
 *     ??0CAutoColorization@@QEAA@XZ
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z
 *     ?_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ
 *     ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJ_K0@Z
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z
 *     ?_GetIsWin7BackupConfigured@CLowDiskSpaceUI@@AEAAJPEAH@Z
 *     ?_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ
 *     ?_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z
 *     ?_RestoreImagePositionPreSpotlightEnable@@YAXXZ
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@_K0@Z
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z
 *     ?Activate@LowDiskNotificationActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z
 *     ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 *     ?AreAllStorageLocationsAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z
 *     ?AreStorageProvidersAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z
 *     ?ElevationRequired@@YA_NXZ
 *     ?GetLastTickTime@CSlideshowSettings@@QEBAJPEA_K@Z
 *     ?GetPidlFromCanonicalName@@YAJPEBGPEAPEAU_ITEMID_CHILD@@@Z
 *     ?GetShouldToastUserAboutAppReset@@YAJPEBG00PEA_N@Z
 *     ?HasAppDefaultsRegVal@@YA_NXZ
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z
 *     ?IsSpotlightIconPlacedAtLocation@IconLayoutEngine@@AEAA_NW4SpotlightIconPlacedLocation@@@Z
 *     ?IsStarving@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NH@Z
 *     ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z
 *     ?ReadSystemDataRegistryDWORDForUser@@YAJPEBG00PEAK@Z
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z
 *     ?RestrictionAppliesToDrive@NamespaceRestrictionHelper@@AEAAJPEBGPEAUHKEY__@@PEA_N2@Z
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@Z
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z
 *     ?RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ
 *     ?s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z
 *     ?s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ
 *     ?s_IsDUTModeEnabled@CDesktopWatermark@@CA_NXZ
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z
 *     ?v_GetPinStreamVersion@CStartMenuPin@@UEAAKXZ
 *     ?v_GetRemovedChangeCount@CStartMenuPin@@MEAAKXZ
 *     _anonymous_namespace_::TextScaleDialogTemplate
 *     _anonymous_namespace_::TextScaleDialogTemplate_0
 *     _anonymous_namespace_::TextScaleDialogTemplate_1
 *     _anonymous_namespace_::TextScaleDialogTemplate_2
 *     _anonymous_namespace_::TextScaleDialogTemplate_3
 *     _anonymous_namespace_::TextScaleDialogTemplate_4
 *     _IsKnownDXPDevice
 *     DllInstall
 *     LogDesktopBackgroundInfo
 *     TranscodeCache::ResolveKeyAndDir
 *     TryToResetToRecommendedApp
 * Callees:
 *     __security_check_cookie
 */

LSTATUS __fastcall SHRegGetDWORD(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, unsigned int *a4)
{
  LSTATUS result; // eax
  DWORD v5; // [rsp+40h] [rbp-18h] BYREF

  v5 = 4;
  result = RegGetValueW(a1, a2, a3, 0x10u, 0LL, a4, &v5);
  if ( result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
