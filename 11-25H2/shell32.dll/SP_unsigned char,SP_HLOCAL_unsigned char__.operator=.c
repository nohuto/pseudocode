/*
 * XREFs of ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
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
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ
 *     ?LicenseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 *     ?ShouldShowStoreVerbs@@YA_NXZ
 *     ?TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z
 *     ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z
 *     IsPersonalizationFeatureAvailable
 *     ShouldNavPaneContextMenuShowLibrariesOption
 *     TestHook_ShouldUseAltProgId
 * Callees:
 *     <none>
 */

HLOCAL *__fastcall SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(HLOCAL *a1, void *a2)
{
  void *v2; // rdi
  HLOCAL *result; // rax

  v2 = 0LL;
  if ( *a1 )
  {
    LocalFree(*a1);
  }
  result = a1;
  if ( a2 )
  {
    v2 = a2;
  }
  *a1 = v2;
  return result;
}
