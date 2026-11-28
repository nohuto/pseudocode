/*
 * XREFs of ?GetRuntimeClassName@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18015AC60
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
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLanguageIMESettingsCHSPinyinDB", 0x38u, a2);
}
