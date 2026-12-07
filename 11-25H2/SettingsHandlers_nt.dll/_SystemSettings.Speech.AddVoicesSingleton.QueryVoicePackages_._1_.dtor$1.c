/*
 * XREFs of _SystemSettings::Speech::AddVoicesSingleton::QueryVoicePackages_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VLanguageFeaturesRegistrar@@U?$default_delete@VLanguageFeaturesRegistrar@@@std@@@std@@QEAA@XZ
 */

void __fastcall SystemSettings::Speech::AddVoicesSingleton::QueryVoicePackages_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::unique_ptr<LanguageFeaturesRegistrar>::~unique_ptr<LanguageFeaturesRegistrar>((__int64 *)(a2 + 224), a2);
}
