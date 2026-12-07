/*
 * XREFs of ??0CAudioEndpoint_Dsp@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCAudioEndpoint_Dsp@@UIAudioEndpoint@@AEAPEAUIUnknown@@AEAPEBGAEAPEAUtWAVEFORMATEX@@AEA_J@Details@WRL@Microsoft@@YAJPEAPEAUIAudioEndpoint@@AEAPEAUIUnknown@@AEAPEBGAEAPEAUtWAVEFORMATEX@@AEA_J@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
CAudioEndpoint_Dsp *__fastcall CAudioEndpoint_Dsp::CAudioEndpoint_Dsp(CAudioEndpoint_Dsp *this)
{
  *((_DWORD *)this + 11) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpoint,IAudioEndpointRT,IAudioOutputEndpointRT,IAudioEndpointControl,IAudioPumpDspObject>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpoint,IAudioEndpointRT,IAudioOutputEndpointRT,IAudioEndpointControl,IAudioPumpDspObject>::`vftable'{for `IAudioEndpointRT'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpoint,IAudioEndpointRT,IAudioOutputEndpointRT,IAudioEndpointControl,IAudioPumpDspObject>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAudioOutputEndpointRT,IAudioEndpointControl,IAudioPumpDspObject>'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpoint,IAudioEndpointRT,IAudioOutputEndpointRT,IAudioEndpointControl,IAudioPumpDspObject>::`vftable'{for `IAudioEndpointControl'};
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpoint,IAudioEndpointRT,IAudioOutputEndpointRT,IAudioEndpointControl,IAudioPumpDspObject>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAudioPumpDspObject>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &CAudioEndpoint_Dsp::`vftable';
  *((_QWORD *)this + 1) = &CAudioEndpoint_Dsp::`vftable'{for `IAudioEndpointRT'};
  *((_QWORD *)this + 2) = &CAudioEndpoint_Dsp::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAudioOutputEndpointRT,IAudioEndpointControl,IAudioPumpDspObject>'};
  *((_QWORD *)this + 3) = &CAudioEndpoint_Dsp::`vftable'{for `IAudioEndpointControl'};
  *((_QWORD *)this + 4) = &CAudioEndpoint_Dsp::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAudioPumpDspObject>'};
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  return this;
}
