/*
 * XREFs of ?GetRuntimeClassName@JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::GetRuntimeClassName(
        SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"SystemSettings.DataModel.JapaneseIme_NewImeSettingDescription", 0x3Du, a2);
}
