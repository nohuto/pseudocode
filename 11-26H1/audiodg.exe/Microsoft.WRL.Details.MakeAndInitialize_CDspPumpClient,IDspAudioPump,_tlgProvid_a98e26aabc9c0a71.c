/*
 * XREFs of ??$MakeAndInitialize@VCDspPumpClient@@UIDspAudioPump@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUIDspAudioPump@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAI@Z
 * Callers:
 *     ?CreatePump@CAudioPumpDspResourceManager@@UEAAJPEAPEAUIDspAudioPump@@I@Z
 * Callees:
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CDspPumpClient@@QEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@I@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDspPumpClient,IDspAudioPump,_tlgProvider_t const * &,IAudioDgDriver * &,IDspAudioEngine * &,unsigned int &>(
        _QWORD *a1,
        const struct _tlgProvider_t **a2,
        CDspPumpClient *a3,
        struct IDspAudioEngine **a4,
        unsigned int *a5)
{
  CDspPumpClient *v8; // rax
  struct IAudioDgDriver *v9; // r8
  CDspPumpClient *v10; // rbx
  int v11; // edi
  __int64 v12; // rax
  CDspPumpClient *v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = a3;
  *a1 = 0LL;
  v8 = (CDspPumpClient *)operator new(64LL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v8;
  v14 = v8;
  if ( v8 )
  {
    *(_QWORD *)v8 = &CDspObjectBase::`vftable';
    *((_QWORD *)v8 + 2) = 0LL;
    *((_QWORD *)v8 + 3) = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    *((_QWORD *)v8 + 5) = 0LL;
    *((_DWORD *)v8 + 15) = 1;
    *(_QWORD *)v8 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDspObjectBase,IDspAudioPump>::`vftable'{for `Microsoft::WRL::Details::Selector<CDspObjectBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDspObjectBase>,IDspAudioPump>>'};
    *((_QWORD *)v8 + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDspObjectBase,IDspAudioPump>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDspAudioPump>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDspObjectBase>,IDspAudioPump>>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    *(_QWORD *)v10 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDspObjectBase,IDspAudioPump>::`vftable'{for `Microsoft::WRL::Details::Selector<CDspObjectBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDspObjectBase>,IDspAudioPump>>'};
    *((_QWORD *)v10 + 6) = &CDspPumpClient::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDspAudioPump>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDspObjectBase>,IDspAudioPump>>'};
    v14 = 0LL;
    v11 = CDspPumpClient::RuntimeClassInitialize(v10, *a2, v9, *a4, *a5);
    v12 = *(_QWORD *)v10;
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(CDspPumpClient *, GUID *, _QWORD *))v12)(
              v10,
              &GUID_daa453de_0df8_4eed_8027_8f2dcbf51e7f,
              a1);
      (*(void (__fastcall **)(CDspPumpClient *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    else
    {
      (*(void (__fastcall **)(CDspPumpClient *))(v12 + 16))(v10);
    }
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>((void **)&v14);
  return (unsigned int)v11;
}
