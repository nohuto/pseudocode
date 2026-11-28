/*
 * XREFs of ?GetRuntimeClassName@JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18015ADB0
 * Callers:
 *     ?GetRuntimeClassName@JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18015ADE0 (-GetRuntimeClassName@JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@WBA@EAAJPEAP.c)
 *     ?GetRuntimeClassName@JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18015ADF0 (-GetRuntimeClassName@JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@WBI@EAAJPEAP.c)
 *     ?GetRuntimeClassName@JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18015AE00 (-GetRuntimeClassName@JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@WCA@EAAJPEAP.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::GetRuntimeClassName(
        SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.JapaneseIme_NewImeSettingDescription", 0x3Du, a2);
}
