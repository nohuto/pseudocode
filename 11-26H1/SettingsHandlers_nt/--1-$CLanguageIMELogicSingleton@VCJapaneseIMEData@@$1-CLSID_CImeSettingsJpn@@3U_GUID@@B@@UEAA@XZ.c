/*
 * XREFs of ??1?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@UEAA@XZ @ 0x1800F96D4
 * Callers:
 *     ??_E?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@UEAAPEAXI@Z @ 0x1800F9EE0 (--_E-$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1-CLSID_CImeSettingsJpn@@3U_GUID@@B@@UEAAPE.c)
 *     _dynamic_atexit_destructor_for__g_JapaneseIMELogicSingleton__ @ 0x18028BAD0 (_dynamic_atexit_destructor_for__g_JapaneseIMELogicSingleton__.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAVCJapaneseIMEData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1800FA5E4 (-Release@-$CTSmartObj@PEAVCJapaneseIMEData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewM.c)
 */

__int64 __fastcall CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::~CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>(
        _QWORD *a1)
{
  *a1 = &CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::`vftable';
  CTSmartObj<CJapaneseIMEData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1 + 29);
  return SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>((__int64)a1);
}
