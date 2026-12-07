/*
 * XREFs of ??0Token@?$TokenManager@VCAudioPumpDspResourceManager@@@@QEAA@XZ
 * Callers:
 *     ??$Make@VToken@?$TokenManager@VCAudioPumpDspResourceManager@@@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VToken@?$TokenManager@VCAudioPumpDspResourceManager@@@@@12@XZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall TokenManager<CAudioPumpDspResourceManager>::Token::Token(_QWORD *a1)
{
  a1[4] = 1LL;
  *a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IToken>::`vftable';
  a1[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IToken>::`vftable'{for `IToken'};
  a1[2] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IToken>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *a1 = &TokenManager<CAudioPumpDspResourceManager>::Token::`vftable';
  a1[1] = &TokenManager<CAudioPumpDspResourceManager>::Token::`vftable'{for `IToken'};
  a1[2] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IToken>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource>'};
  a1[5] = 0LL;
  a1[6] = 0LL;
  return a1;
}
