/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDspCrossProcessAudioEndpointBase@@UISpatialAudioProcessBlockRT@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCDspSpatialCrossProcessInputAudioEndpoint@@UIDspCrossProcessAudioEndpoint@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUIDspCrossProcessAudioEndpoint@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAI@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDspCrossProcessAudioEndpointBase,ISpatialAudioProcessBlockRT>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDspCrossProcessAudioEndpointBase,ISpatialAudioProcessBlockRT>(
        __int64 a1)
{
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)a1 = &CDspCrossProcessAudioEndpointBase::`vftable';
  *(_QWORD *)(a1 + 48) = &CDspCrossProcessAudioEndpointBase::`vftable'{for `Microsoft::WRL::ChainInterfaces<IDspCrossProcessAudioEndpoint,IAudioPumpDspObject,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *(_QWORD *)(a1 + 56) = &CDspCrossProcessAudioEndpointBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ICrossProcessMemoryManager>'};
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 124) = 1;
  *(_QWORD *)a1 = &CDspSpatialCrossProcessInputAudioEndpoint::`vftable'{for `Microsoft::WRL::Details::Selector<CDspCrossProcessAudioEndpointBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDspCrossProcessAudioEndpointBase>,ISpatialAudioProcessBlockRT>>'};
  *(_QWORD *)(a1 + 48) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDspCrossProcessAudioEndpointBase,ISpatialAudioProcessBlockRT>::`vftable'{for `Microsoft::WRL::ChainInterfaces<IDspCrossProcessAudioEndpoint,IAudioPumpDspObject,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *(_QWORD *)(a1 + 56) = &CDspSpatialCrossProcessInputAudioEndpoint::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ICrossProcessMemoryManager>'};
  *(_QWORD *)(a1 + 112) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDspCrossProcessAudioEndpointBase,ISpatialAudioProcessBlockRT>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISpatialAudioProcessBlockRT>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDspCrossProcessAudioEndpointBase>,ISpatialAudioProcessBlockRT>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return a1;
}
