/*
 * XREFs of ?GetValue@MultiTaskingSAFlyout@MultiTasking@SystemSettings@@UEAA_NXZ @ 0x1801E5520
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
