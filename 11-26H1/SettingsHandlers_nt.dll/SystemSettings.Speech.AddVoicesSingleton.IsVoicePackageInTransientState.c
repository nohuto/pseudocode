/*
 * XREFs of ?IsVoicePackageInTransientState@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?get_IsApplicable@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z
 *     ?GetProperty@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 */

bool __fastcall SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageInTransientState(__int64 a1, __int64 a2)
{
  int PackageState; // eax

  PackageState = SystemSettings::Speech::AddVoicesSingleton::GetPackageState(
                   (__int64)&SystemSettings::Speech::g_AddVoicesSingleton,
                   a2);
  return ((PackageState - 1) & 0xFFFFFFFC) == 0 && PackageState != 2;
}
