/*
 * XREFs of ??$MakeAndInitialize@VCDspCrossProcessInputAudioEndpoint@@UIDspCrossProcessAudioEndpoint@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUIDspCrossProcessAudioEndpoint@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAI@Z
 * Callers:
 *     ?CreateCrossProcessInputAudioEndpoint@CAudioPumpDspResourceManager@@UEAAJPEAPEAUIDspCrossProcessAudioEndpoint@@I@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDspCrossProcessAudioEndpointBase@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CDspCrossProcessInputAudioEndpoint@@QEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@I@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDspCrossProcessInputAudioEndpoint,IDspCrossProcessAudioEndpoint,_tlgProvider_t const * &,IAudioDgDriver * &,IDspAudioEngine * &,unsigned int &>(
        _QWORD *a1,
        const struct _tlgProvider_t **a2,
        struct IAudioDgDriver **a3,
        struct IDspAudioEngine **a4,
        unsigned int *a5)
{
  CDspCrossProcessInputAudioEndpoint *v9; // rax
  CDspCrossProcessInputAudioEndpoint *v10; // rbx
  int v11; // edi
  __int64 v12; // rax
  CDspCrossProcessInputAudioEndpoint *v14; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = (CDspCrossProcessInputAudioEndpoint *)operator new(120LL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  v14 = v9;
  if ( v9 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDspCrossProcessAudioEndpointBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDspCrossProcessAudioEndpointBase>((__int64)v9);
    *(_QWORD *)v10 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDspCrossProcessAudioEndpointBase>::`vftable';
    *((_QWORD *)v10 + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDspCrossProcessAudioEndpointBase>::`vftable'{for `Microsoft::WRL::ChainInterfaces<IDspCrossProcessAudioEndpoint,IAudioPumpDspObject,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
    *((_QWORD *)v10 + 7) = &CDspCrossProcessOutputAudioEndpoint::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ICrossProcessMemoryManager>'};
    v14 = 0LL;
    v11 = CDspCrossProcessInputAudioEndpoint::RuntimeClassInitialize(v10, *a2, *a3, *a4, *a5);
    v12 = *(_QWORD *)v10;
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(CDspCrossProcessInputAudioEndpoint *, GUID *, _QWORD *))v12)(
              v10,
              &GUID_2e80dc90_89aa_454e_8280_ec115aa6a1cc,
              a1);
      (*(void (__fastcall **)(CDspCrossProcessInputAudioEndpoint *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    else
    {
      (*(void (__fastcall **)(CDspCrossProcessInputAudioEndpoint *))(v12 + 16))(v10);
    }
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>((void **)&v14);
  return (unsigned int)v11;
}
