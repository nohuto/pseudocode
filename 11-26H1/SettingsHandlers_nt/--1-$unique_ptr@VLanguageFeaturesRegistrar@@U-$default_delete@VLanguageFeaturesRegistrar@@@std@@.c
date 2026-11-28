/*
 * XREFs of ??1?$unique_ptr@VLanguageFeaturesRegistrar@@U?$default_delete@VLanguageFeaturesRegistrar@@@std@@@std@@QEAA@XZ @ 0x1800DCE94
 * Callers:
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ @ 0x1800DEF6C (-QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ.c)
 *     _SystemSettings::Speech::AddVoicesSingleton::QueryVoicePackages_::_1_::dtor$1 @ 0x18027D951 (_SystemSettings--Speech--AddVoicesSingleton--QueryVoicePackages_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$BaseLanguageFeaturesRegistrar@VCbsLanguageFeature@@@@QEAA@XZ @ 0x1800DC99C (--1-$BaseLanguageFeaturesRegistrar@VCbsLanguageFeature@@@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<LanguageFeaturesRegistrar>::~unique_ptr<LanguageFeaturesRegistrar>(
        __int64 *a1,
        __int64 a2)
{
  void *v2; // rbx

  v2 = (void *)*a1;
  if ( *a1 )
  {
    BaseLanguageFeaturesRegistrar<CbsLanguageFeature>::~BaseLanguageFeaturesRegistrar<CbsLanguageFeature>(*a1, a2);
    operator delete(v2);
  }
}
