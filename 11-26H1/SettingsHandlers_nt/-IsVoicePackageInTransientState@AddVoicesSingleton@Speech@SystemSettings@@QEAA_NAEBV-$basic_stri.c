/*
 * XREFs of ?IsVoicePackageInTransientState@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DE934
 * Callers:
 *     ?GetProperty@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E6CD0 (-GetProperty@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@.c)
 *     ?get_IsApplicable@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x1800E7950 (-get_IsApplicable@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DE44C (-GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA-AW4PayloadState@@AEBV-$basic_str.c)
 */

bool __fastcall SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageInTransientState(__int64 a1, __int64 a2)
{
  int PackageState; // eax

  PackageState = SystemSettings::Speech::AddVoicesSingleton::GetPackageState(
                   (__int64)&SystemSettings::Speech::g_AddVoicesSingleton,
                   a2);
  return ((PackageState - 1) & 0xFFFFFFFC) == 0 && PackageState != 2;
}
