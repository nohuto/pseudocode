/*
 * XREFs of ??0CAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@V12@AEBQEBGAEAPEAV2@@Details@WRL@Microsoft@@YAJPEAPEAVCAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@AEBQEBGAEAPEAV4@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext *__fastcall CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext::CAudioPumpDspResourceTokenContext(
        CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext *this)
{
  *((_DWORD *)this + 15) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioPumpDspResourceToken,IDeviceGraphBufferFactory,IDspAudioProcessingObjectFactory,IDspAudioEndpointFactory,IDspCrossProcessAudioEndpointFactory,IDspAudioProcessorFactory,IDspAudioPumpFactory>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioPumpDspResourceToken,IDeviceGraphBufferFactory,IDspAudioProcessingObjectFactory,IDspAudioEndpointFactory,IDspCrossProcessAudioEndpointFactory,IDspAudioProcessorFactory,IDspAudioPumpFactory>::`vftable'{for `IDeviceGraphBufferFactory'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioPumpDspResourceToken,IDeviceGraphBufferFactory,IDspAudioProcessingObjectFactory,IDspAudioEndpointFactory,IDspCrossProcessAudioEndpointFactory,IDspAudioProcessorFactory,IDspAudioPumpFactory>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDspAudioProcessingObjectFactory,IDspAudioEndpointFactory,IDspCrossProcessAudioEndpointFactory,IDspAudioProcessorFactory,IDspAudioPumpFactory>'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioPumpDspResourceToken,IDeviceGraphBufferFactory,IDspAudioProcessingObjectFactory,IDspAudioEndpointFactory,IDspCrossProcessAudioEndpointFactory,IDspAudioProcessorFactory,IDspAudioPumpFactory>::`vftable'{for `IDspAudioEndpointFactory'};
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioPumpDspResourceToken,IDeviceGraphBufferFactory,IDspAudioProcessingObjectFactory,IDspAudioEndpointFactory,IDspCrossProcessAudioEndpointFactory,IDspAudioProcessorFactory,IDspAudioPumpFactory>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDspCrossProcessAudioEndpointFactory,IDspAudioProcessorFactory,IDspAudioPumpFactory>'};
  *((_QWORD *)this + 5) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioPumpDspResourceToken,IDeviceGraphBufferFactory,IDspAudioProcessingObjectFactory,IDspAudioEndpointFactory,IDspCrossProcessAudioEndpointFactory,IDspAudioProcessorFactory,IDspAudioPumpFactory>::`vftable'{for `IDspAudioProcessorFactory'};
  *((_QWORD *)this + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioPumpDspResourceToken,IDeviceGraphBufferFactory,IDspAudioProcessingObjectFactory,IDspAudioEndpointFactory,IDspCrossProcessAudioEndpointFactory,IDspAudioProcessorFactory,IDspAudioPumpFactory>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDspAudioPumpFactory>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext::`vftable';
  *((_QWORD *)this + 1) = &CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext::`vftable'{for `IDeviceGraphBufferFactory'};
  *((_QWORD *)this + 2) = &CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDspAudioProcessingObjectFactory,IDspAudioEndpointFactory,IDspCrossProcessAudioEndpointFactory,IDspAudioProcessorFactory,IDspAudioPumpFactory>'};
  *((_QWORD *)this + 3) = &CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext::`vftable'{for `IDspAudioEndpointFactory'};
  *((_QWORD *)this + 4) = &CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDspCrossProcessAudioEndpointFactory,IDspAudioProcessorFactory,IDspAudioPumpFactory>'};
  *((_QWORD *)this + 5) = &CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext::`vftable'{for `IDspAudioProcessorFactory'};
  *((_QWORD *)this + 6) = &CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDspAudioPumpFactory>'};
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 20) = 0;
  return this;
}
