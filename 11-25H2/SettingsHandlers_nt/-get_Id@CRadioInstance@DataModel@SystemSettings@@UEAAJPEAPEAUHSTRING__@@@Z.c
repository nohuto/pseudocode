/*
 * XREFs of ?get_Id@CRadioInstance@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180224930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CRadioInstance::get_Id(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[28], a2);
}
