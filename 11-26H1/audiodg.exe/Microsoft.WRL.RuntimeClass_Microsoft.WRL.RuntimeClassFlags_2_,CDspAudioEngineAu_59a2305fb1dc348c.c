/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDspAudioEngineAudioEndpoint@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCDspAudioEngineAudioInputEndpoint@@V1@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIPEAUAUDIO_ENDPOINT_PROPERTIES@@AEAPEAUtWAVEFORMATEX@@AEA_J@Details@WRL@Microsoft@@YAJPEAPEAVCDspAudioEngineAudioInputEndpoint@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAI$$QEAPEAUAUDIO_ENDPOINT_PROPERTIES@@AEAPEAUtWAVEFORMATEX@@AEA_J@Z
 *     ??$MakeAndInitialize@VCDspAudioEngineAudioOutputEndpoint@@V1@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIPEAUAUDIO_ENDPOINT_PROPERTIES@@AEAPEAUtWAVEFORMATEX@@AEA_J@Details@WRL@Microsoft@@YAJPEAPEAVCDspAudioEngineAudioOutputEndpoint@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAI$$QEAPEAUAUDIO_ENDPOINT_PROPERTIES@@AEAPEAUtWAVEFORMATEX@@AEA_J@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDspAudioEngineAudioEndpoint>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDspAudioEngineAudioEndpoint>(
        __int64 a1)
{
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)a1 = &CDspAudioEngineAudioEndpoint::`vftable';
  *(_DWORD *)(a1 + 68) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDspAudioEngineAudioEndpoint>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return a1;
}
