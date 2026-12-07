/*
 * XREFs of ?GetValue@MultiTaskingSAFlyout@MultiTasking@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::MultiTasking::MultiTaskingSAFlyout::GetValue(
        SystemSettings::MultiTasking::MultiTaskingSAFlyout *this)
{
  return SHRegGetBoolUSValueW(
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"EnableSnapAssistFlyout",
           0,
           1);
}
