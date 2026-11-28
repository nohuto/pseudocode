/*
 * XREFs of ?GetValue@MultiTaskingSAFlyout@MultiTasking@SystemSettings@@UEAA_NXZ @ 0x18023DA00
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
