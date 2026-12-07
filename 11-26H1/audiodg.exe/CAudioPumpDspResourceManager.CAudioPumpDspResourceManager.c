/*
 * XREFs of ??0CAudioPumpDspResourceManager@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCAudioPumpDspResourceManager@@UIAudioPumpDspResourceManager@@AEAPEBU_tlgProvider_t@@AEAU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUIAudioPumpDspResourceManager@@AEAPEBU_tlgProvider_t@@AEAU_GUID@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
CAudioPumpDspResourceManager *__fastcall CAudioPumpDspResourceManager::CAudioPumpDspResourceManager(
        CAudioPumpDspResourceManager *this)
{
  *((_QWORD *)this + 4) = 1LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IAudioPumpDspResourceManager>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IAudioPumpDspResourceManager>::`vftable'{for `IAudioPumpDspResourceManager'};
  *((_QWORD *)this + 2) = &CAudioPumpDspResourceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 18) = 0;
  *((_QWORD *)this + 10) = this;
  *(_QWORD *)this = &CAudioPumpDspResourceManager::`vftable';
  *((_QWORD *)this + 1) = &CAudioPumpDspResourceManager::`vftable'{for `IAudioPumpDspResourceManager'};
  *((_QWORD *)this + 2) = &CAudioPumpDspResourceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource>'};
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  return this;
}
