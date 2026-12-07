/*
 * XREFs of ?GetRuntimeClassName@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageIMESettingsCHSPinyinDB::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageIMESettingsCHSPinyinDB *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"SystemSettings.DataModel.CLanguageIMESettingsCHSPinyinDB", 0x38u, a2);
}
