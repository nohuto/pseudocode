/*
 * XREFs of ?get_Description@DefenderSubheader@WindowsDefender@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 */

__int64 __fastcall SystemSettings::WindowsDefender::DefenderSubheader::get_Description(
        SystemSettings::WindowsDefender::DefenderSubheader *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_WindowsDefender_UseWindowsDefenderDescriptionOpen",
           a2,
           a3);
}
