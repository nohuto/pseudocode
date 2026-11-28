/*
 * XREFs of ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18013D9A4
 * Callers:
 *     ?SwitchToHeap@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@AEAAJI@Z @ 0x1800112C0 (-SwitchToHeap@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Dir.c)
 *     ?CHeapBuffer_Reserve@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@CAJPEAV12@I@Z @ 0x18001136C (-CHeapBuffer_Reserve@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElem.c)
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x1800616EC (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z.c)
 *     ShouldNavPaneContextMenuShowLibrariesOption @ 0x1800FD2C0 (ShouldNavPaneContextMenuShowLibrariesOption.c)
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x18010905C (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ.c)
 *     ?IsNotifyingUserSecureBootOff@SecureBootToastHelper@@CA_NXZ @ 0x18010EF6C (-IsNotifyingUserSecureBootOff@SecureBootToastHelper@@CA_NXZ.c)
 *     ?SyncText@HWNDFloat@@IEAAXXZ @ 0x1801364EC (-SyncText@HWNDFloat@@IEAAXXZ.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x180157C38 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x1801727D4 (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ??R_lambda_e279bc81aea31a3dd46ec849f00e1c44_@@QEBA@XZ @ 0x1801F3B54 (--R_lambda_e279bc81aea31a3dd46ec849f00e1c44_@@QEBA@XZ.c)
 *     ??R_lambda_99d8840c486b1d1ec1f27cc0c2a035e2_@@QEBA@XZ @ 0x1801F9EBC (--R_lambda_99d8840c486b1d1ec1f27cc0c2a035e2_@@QEBA@XZ.c)
 *     ?ShouldShowStoreVerbs@@YA_NXZ @ 0x18020554C (-ShouldShowStoreVerbs@@YA_NXZ.c)
 *     ?IsBackupReminderEnabled@CLowDiskSpaceUI@@AEAAHXZ @ 0x180278100 (-IsBackupReminderEnabled@CLowDiskSpaceUI@@AEAAHXZ.c)
 *     ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z @ 0x180285250 (-OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DefaultVisualEffects@@YAXXZ @ 0x180296000 (-_DefaultVisualEffects@@YAXXZ.c)
 *     ?LicenseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180313640 (-LicenseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x180319EB8 (-_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18036B1F0 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18038B94C (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z @ 0x1803C6198 (-IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z.c)
 *     ?TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803CD370 (-TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803D9650 (-TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     IsPersonalizationFeatureAvailable @ 0x1804E37D0 (IsPersonalizationFeatureAvailable.c)
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x18058E09C (-GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 *     ?AreRecommendationsEnabledForCurrentEdition@HomeFolderSettings@@SA_NXZ @ 0x1805B82B8 (-AreRecommendationsEnabledForCurrentEdition@HomeFolderSettings@@SA_NXZ.c)
 *     TestHook_ShouldUseAltProgId @ 0x1805CE30C (TestHook_ShouldUseAltProgId.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall DirectUI::HAlloc(DirectUI *this)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 0, (SIZE_T)this);
}
