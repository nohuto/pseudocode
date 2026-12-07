/*
 * XREFs of RtlUIntAdd
 * Callers:
 *     ??R_lambda_99d8840c486b1d1ec1f27cc0c2a035e2_@@QEBA@XZ
 *     ??R_lambda_e279bc81aea31a3dd46ec849f00e1c44_@@QEBA@XZ
 *     ?_DefaultVisualEffects@@YAXXZ
 *     ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ
 *     ?AreRecommendationsEnabledForCurrentEdition@HomeFolderSettings@@SA_NXZ
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ
 *     ?IsBackupReminderEnabled@CLowDiskSpaceUI@@AEAAHXZ
 *     ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z
 *     ?IsNotifyingUserSecureBootOff@SecureBootToastHelper@@CA_NXZ
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ
 *     ?LicenseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ
 *     ?ShouldShowStoreVerbs@@YA_NXZ
 *     ?TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z
 *     ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z
 *     IsPersonalizationFeatureAvailable
 *     ShouldNavPaneContextMenuShowLibrariesOption
 *     TestHook_ShouldUseAltProgId
 * Callees:
 *     <none>
 */

NTSTATUS RtlUIntAdd(UINT uAugend, UINT uAddend, UINT *puResult)
{
  UINT v3; // eax
  UINT v4; // edx
  NTSTATUS result; // eax

  v3 = uAugend + uAddend;
  v4 = -1;
  if ( v3 >= uAugend )
  {
    v4 = v3;
  }
  result = v3 < uAugend ? 0xC0000095 : 0;
  *puResult = v4;
  return result;
}
