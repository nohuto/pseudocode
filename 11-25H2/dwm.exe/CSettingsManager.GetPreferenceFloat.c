/*
 * XREFs of ?GetPreferenceFloat@CSettingsManager@@UEAAJPEBGPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFloat@CSettingsManager@@AEAAJPEBGPEAM@Z
 */

// attributes: thunk
__int64 __fastcall CSettingsManager::GetPreferenceFloat(CSettingsManager *this, const unsigned __int16 *a2, float *a3)
{
  return CSettingsManager::GetFloat(this, a2, a3);
}
