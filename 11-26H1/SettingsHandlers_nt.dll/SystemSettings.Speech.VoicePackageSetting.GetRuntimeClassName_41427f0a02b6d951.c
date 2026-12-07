/*
 * XREFs of ?GetRuntimeClassName@VoicePackageSetting@Speech@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRuntimeClassName@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 */

HRESULT __fastcall SystemSettings::Speech::VoicePackageSetting::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return SystemSettings::Speech::VoicePackageSetting::GetRuntimeClassName(
           (SystemSettings::Speech::VoicePackageSetting *)(a1 - 32),
           a2);
}
