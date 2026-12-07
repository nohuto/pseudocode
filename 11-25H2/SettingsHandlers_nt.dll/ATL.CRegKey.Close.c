/*
 * XREFs of ?Close@CRegKey@ATL@@QEAAJXZ
 * Callers:
 *     ?BuildConfigList@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z
 *     ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ
 *     ?GetLogonConfigList@StartList@@SAXAEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@@Z
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ
 *     ?IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ
 *     ?IsActive@ScreenTintHelper@ScreenTint@@SA_NXZ
 *     ?LoadSettings@StartList@@AEAAJXZ
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z
 *     ?RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z
 *     ?SaveSessionKey@StartList@@AEAAXXZ
 *     ?SetValue@CLiveCaptionsIncludeScreenReaderAudioSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?SetValue@CMaximizeWindowsSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?SetValue@LiveCaptionsTranscriptRecordingLengthSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z
 *     ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ
 *     ?UpdateActiveTint@ScreenTintHelper@ScreenTint@@SAXXZ
 *     _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry
 *     ScreenTint::IsColorFilteringActive
 *     SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Accessibility_Narrator_FindAndDownloadScripts__
 *     SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Accessibility_Narrator_IsScriptingEnabled__
 * Callees:
 *     <none>
 */

LSTATUS __fastcall ATL::CRegKey::Close(HKEY *this)
{
  LSTATUS result; // eax
  HKEY v3; // rcx

  result = 0;
  v3 = *this;
  if ( v3 )
  {
    result = RegCloseKey(v3);
    *this = 0LL;
  }
  return result;
}
