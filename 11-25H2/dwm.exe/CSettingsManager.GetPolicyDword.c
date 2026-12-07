/*
 * XREFs of ?GetPolicyDword@CSettingsManager@@UEAAJPEBGPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDword@CSettingsManager@@AEAAJW4DwmSettingType@@PEBGPEAK@Z
 */

__int64 __fastcall CSettingsManager::GetPolicyDword(CSettingsManager *this, const unsigned __int16 *a2, BYTE *a3)
{
  return CSettingsManager::GetDword((__int64)this, 1, a2, a3);
}
