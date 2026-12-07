/*
 * XREFs of ??$MakeAndInitialize@VCDspAudioProcessor@@UIDspAudioProcessor@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEAW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Details@WRL@Microsoft@@YAJPEAPEAUIDspAudioProcessor@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEAW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Z
 * Callers:
 *     ?CreateAudioProcessor@CAudioPumpDspResourceManager@@UEAAJPEAPEAUIDspAudioProcessor@@IW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Z
 * Callees:
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CDspAudioProcessor@@QEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@IW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDspAudioProcessor,IDspAudioProcessor,_tlgProvider_t const * &,IAudioDgDriver * &,IDspAudioEngine * &,unsigned int &,enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 &>(
        _QWORD *a1,
        const struct _tlgProvider_t **a2,
        CDspAudioProcessor *a3,
        struct IDspAudioEngine **a4,
        unsigned int *a5,
        enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 *a6)
{
  CDspAudioProcessor *v9; // rax
  struct IAudioDgDriver *v10; // r8
  CDspAudioProcessor *v11; // rbx
  int v12; // edi
  __int64 v13; // rax
  CDspAudioProcessor *v15; // [rsp+60h] [rbp+18h] BYREF

  v15 = a3;
  *a1 = 0LL;
  v9 = (CDspAudioProcessor *)operator new(64LL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v9;
  v15 = v9;
  if ( v9 )
  {
    *(_QWORD *)v9 = &CDspObjectBase::`vftable';
    *((_QWORD *)v9 + 2) = 0LL;
    *((_QWORD *)v9 + 3) = 0LL;
    *((_QWORD *)v9 + 4) = 0LL;
    *((_QWORD *)v9 + 5) = 0LL;
    *((_QWORD *)v9 + 6) = &Microsoft::WRL::ChainInterfaces<IDspAudioProcessor,IAudioPumpDspObject,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    *((_DWORD *)v9 + 15) = 1;
    *(_QWORD *)v9 = &CDspAudioProcessor::`vftable'{for `Microsoft::WRL::Details::Selector<CDspObjectBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDspObjectBase>,Microsoft::WRL::ChainInterfaces<IDspAudioProcessor,IAudioPumpDspObject,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>>'};
    *((_QWORD *)v9 + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDspObjectBase,Microsoft::WRL::ChainInterfaces<IDspAudioProcessor,IAudioPumpDspObject,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IDspAudioProcessor,IAudioPumpDspObject,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDspObjectBase>,Microsoft::WRL::ChainInterfaces<IDspAudioProcessor,IAudioPumpDspObject,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    *(_QWORD *)v11 = &CDspAudioProcessor::`vftable'{for `Microsoft::WRL::Details::Selector<CDspObjectBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDspObjectBase>,Microsoft::WRL::ChainInterfaces<IDspAudioProcessor,IAudioPumpDspObject,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>>'};
    *((_QWORD *)v11 + 6) = &CDspAudioProcessor::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IDspAudioProcessor,IAudioPumpDspObject,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDspObjectBase>,Microsoft::WRL::ChainInterfaces<IDspAudioProcessor,IAudioPumpDspObject,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>>'};
    v15 = 0LL;
    v12 = CDspAudioProcessor::RuntimeClassInitialize(v11, *a2, v10, *a4, *a5, *a6);
    v13 = *(_QWORD *)v11;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(CDspAudioProcessor *, GUID *, _QWORD *))v13)(
              v11,
              &GUID_3923417e_717f_4460_9b69_4ac7a2cc3016,
              a1);
      (*(void (__fastcall **)(CDspAudioProcessor *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    else
    {
      (*(void (__fastcall **)(CDspAudioProcessor *))(v13 + 16))(v11);
    }
  }
  else
  {
    v12 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>((void **)&v15);
  return (unsigned int)v12;
}
