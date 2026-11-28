/*
 * XREFs of StringCchLengthW @ 0x180118C8C
 * Callers:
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

HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  __int64 v3; // rdx
  HRESULT result; // eax

  if ( !psz )
  {
    result = -2147024809;
LABEL_11:
    if ( pcchLength )
      *pcchLength = 0LL;
    return result;
  }
  v3 = 0x7FFFFFFFLL;
  do
  {
    if ( !*psz )
      break;
    ++psz;
    --v3;
  }
  while ( v3 );
  result = v3 == 0 ? 0x80070057 : 0;
  if ( pcchLength )
  {
    if ( v3 )
      *pcchLength = 0x7FFFFFFF - v3;
    else
      *pcchLength = 0LL;
  }
  if ( !v3 )
    goto LABEL_11;
  return result;
}
