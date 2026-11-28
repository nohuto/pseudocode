/*
 * XREFs of ?get_Id@DefenderProvider@WindowsDefender@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18016DD70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::WindowsDefender::DefenderProvider::get_Id(
        SystemSettings::DataModel **this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::WindowsCreateString(this[27], (unsigned __int16 *)a2, a3);
}
