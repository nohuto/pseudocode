/*
 * XREFs of ?GetRuntimeClassName@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageIMESettingsCHSWubiDB::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageIMESettingsCHSWubiDB *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"SystemSettings.DataModel.CLanguageIMESettingsCHSWubiDB", 0x36u, a2);
}
