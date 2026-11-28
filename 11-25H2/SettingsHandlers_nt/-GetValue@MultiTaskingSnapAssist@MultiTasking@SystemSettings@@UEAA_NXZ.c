/*
 * XREFs of ?GetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAA_NXZ @ 0x18023DA80
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetUSDWORDW @ 0x180281234 (SHRegGetUSDWORDW.c)
 */

bool __fastcall SystemSettings::MultiTasking::MultiTaskingSnapAssist::GetValue(
        SystemSettings::MultiTasking::MultiTaskingSnapAssist *this)
{
  return (unsigned int)SHRegGetUSDWORDW(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"SnapAssist") != 0;
}
