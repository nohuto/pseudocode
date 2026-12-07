/*
 * XREFs of ??0CDspApo@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCDspApo@@UIDspAudioProcessingObject@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEBU_GUID@@AEBW4DspApoFlags@@@Details@WRL@Microsoft@@YAJPEAPEAUIDspAudioProcessingObject@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEBU_GUID@@AEBW4DspApoFlags@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
CDspApo *__fastcall CDspApo::CDspApo(CDspApo *this)
{
  *(_QWORD *)this = &CDspObjectBase::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 21) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDspObjectBase,IDspAudioProcessingObject,IAudioProcessingObjectDspContextRegisters,IAudioProcessingObjectDspProcessingPassControl,ISpatialAudioProcessBlockClient>::`vftable';
  *((_QWORD *)this + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDspObjectBase,IDspAudioProcessingObject,IAudioProcessingObjectDspContextRegisters,IAudioProcessingObjectDspProcessingPassControl,ISpatialAudioProcessBlockClient>::`vftable'{for `IDspAudioProcessingObject'};
  *((_QWORD *)this + 7) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDspObjectBase,IDspAudioProcessingObject,IAudioProcessingObjectDspContextRegisters,IAudioProcessingObjectDspProcessingPassControl,ISpatialAudioProcessBlockClient>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAudioProcessingObjectDspContextRegisters,IAudioProcessingObjectDspProcessingPassControl,ISpatialAudioProcessBlockClient>'};
  *((_QWORD *)this + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDspObjectBase,IDspAudioProcessingObject,IAudioProcessingObjectDspContextRegisters,IAudioProcessingObjectDspProcessingPassControl,ISpatialAudioProcessBlockClient>::`vftable'{for `IAudioProcessingObjectDspProcessingPassControl'};
  *((_QWORD *)this + 9) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDspObjectBase,IDspAudioProcessingObject,IAudioProcessingObjectDspContextRegisters,IAudioProcessingObjectDspProcessingPassControl,ISpatialAudioProcessBlockClient>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISpatialAudioProcessBlockClient>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &CDspApo::`vftable';
  *((_QWORD *)this + 6) = &CDspApo::`vftable'{for `IDspAudioProcessingObject'};
  *((_QWORD *)this + 7) = &CDspApo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAudioProcessingObjectDspContextRegisters,IAudioProcessingObjectDspProcessingPassControl,ISpatialAudioProcessBlockClient>'};
  *((_QWORD *)this + 8) = &CDspApo::`vftable'{for `IAudioProcessingObjectDspProcessingPassControl'};
  *((_QWORD *)this + 9) = &CDspApo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISpatialAudioProcessBlockClient>'};
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 24) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_DWORD *)this + 46) = 0;
  return this;
}
