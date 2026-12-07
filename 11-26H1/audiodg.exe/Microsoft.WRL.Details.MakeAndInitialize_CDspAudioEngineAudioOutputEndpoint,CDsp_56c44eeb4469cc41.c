/*
 * XREFs of ??$MakeAndInitialize@VCDspAudioEngineAudioOutputEndpoint@@V1@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIPEAUAUDIO_ENDPOINT_PROPERTIES@@AEAPEAUtWAVEFORMATEX@@AEA_J@Details@WRL@Microsoft@@YAJPEAPEAVCDspAudioEngineAudioOutputEndpoint@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAI$$QEAPEAUAUDIO_ENDPOINT_PROPERTIES@@AEAPEAUtWAVEFORMATEX@@AEA_J@Z
 * Callers:
 *     ?RuntimeClassInitialize@CDspAudioEndpoint@@QEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@IPEBGPEAUtWAVEFORMATEX@@_J@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDspAudioEngineAudioEndpoint@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CDspAudioEngineAudioOutputEndpoint@@QEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@IPEAUAUDIO_ENDPOINT_PROPERTIES@@PEAUtWAVEFORMATEX@@_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDspAudioEngineAudioOutputEndpoint,CDspAudioEngineAudioOutputEndpoint,_tlgProvider_t const * &,IAudioDgDriver * &,IDspAudioEngine * &,unsigned int &,AUDIO_ENDPOINT_PROPERTIES *,tWAVEFORMATEX * &,__int64 &>(
        CDspAudioEngineAudioOutputEndpoint **a1,
        const struct _tlgProvider_t **a2,
        CDspAudioEngineAudioOutputEndpoint *a3,
        struct IDspAudioEngine **a4,
        unsigned int *a5,
        struct AUDIO_ENDPOINT_PROPERTIES **a6,
        struct tWAVEFORMATEX **a7,
        __int64 *a8)
{
  CDspAudioEngineAudioOutputEndpoint *v11; // rax
  CDspAudioEngineAudioOutputEndpoint *v12; // rbx
  int v13; // edi
  struct IAudioDgDriver *v14; // r8
  __int64 v15; // rax
  CDspAudioEngineAudioOutputEndpoint *v17; // [rsp+70h] [rbp+18h] BYREF

  v17 = a3;
  *a1 = 0LL;
  v11 = (CDspAudioEngineAudioOutputEndpoint *)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  v17 = v11;
  if ( v11 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDspAudioEngineAudioEndpoint>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDspAudioEngineAudioEndpoint>((__int64)v11);
    *(_QWORD *)v12 = &CDspAudioEngineAudioInputEndpoint::`vftable';
    v17 = 0LL;
    v13 = CDspAudioEngineAudioOutputEndpoint::RuntimeClassInitialize(v12, *a2, v14, *a4, *a5, *a6, *a7, *a8);
    v15 = *(_QWORD *)v12;
    if ( v13 >= 0 )
    {
      (*(void (__fastcall **)(CDspAudioEngineAudioOutputEndpoint *))(v15 + 8))(v12);
      *a1 = v12;
      (*(void (__fastcall **)(CDspAudioEngineAudioOutputEndpoint *))(*(_QWORD *)v12 + 16LL))(v12);
      v13 = 0;
    }
    else
    {
      (*(void (__fastcall **)(CDspAudioEngineAudioOutputEndpoint *))(v15 + 16))(v12);
    }
  }
  else
  {
    v13 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>((void **)&v17);
  return (unsigned int)v13;
}
