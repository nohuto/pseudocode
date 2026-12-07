/*
 * XREFs of ??0CAudioPump_Dsp@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCAudioPump_Dsp@@UIAudioPump@@AEAIAEAKAEAPEAUIAudioProcessor@@AEAPEAUIAudioEndpoint@@AEAPEAUICrossProcessEventManager@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIAudioPump@@AEAIAEAKAEAPEAUIAudioProcessor@@AEAPEAUIAudioEndpoint@@AEAPEAUICrossProcessEventManager@@AEAPEAUIUnknown@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
CAudioPump_Dsp *__fastcall CAudioPump_Dsp::CAudioPump_Dsp(CAudioPump_Dsp *this)
{
  *((_DWORD *)this + 5) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioPump,IAudioPumpLogging>::`vftable'{for `IAudioPump'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioPump,IAudioPumpLogging>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAudioPumpLogging>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &CAudioPump_Dsp::`vftable'{for `IAudioPump'};
  *((_QWORD *)this + 1) = &CAudioPump_Dsp::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAudioPumpLogging>'};
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  return this;
}
