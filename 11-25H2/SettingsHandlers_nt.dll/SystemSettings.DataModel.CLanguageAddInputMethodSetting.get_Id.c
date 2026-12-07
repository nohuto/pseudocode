/*
 * XREFs of ?get_Id@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageAddInputMethodSetting::get_Id(
        SystemSettings::DataModel::CLanguageAddInputMethodSetting *this,
        HSTRING *a2)
{
  return WindowsCreateString(L"SystemSettings_Language_AddInputMethod", 0x26u, a2);
}
