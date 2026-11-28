/*
 * XREFs of ?get_IsApplicable@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x180143C40
 * Callers:
 *     <none>
 * Callees:
 *     ?IsVoicePackageInTransientState@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18013BD80 (-IsVoicePackageInTransientState@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NAEBV-$basic_stri.c)
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::get_IsApplicable(
        SystemSettings::Speech::VoicePackageSetting *this,
        unsigned __int8 *a2)
{
  *a2 = 1;
  if ( SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageInTransientState((__int64)this, (_QWORD *)this + 32) )
    *a2 = 0;
  return 0LL;
}
