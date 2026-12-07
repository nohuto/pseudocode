/*
 * XREFs of ??$MakeAndInitialize@VCDspApoProcessingPassLock@@UIAudioProcessingObjectDspProcessingPassLock@@PEAVCDspApo@@@Details@WRL@Microsoft@@YAJPEAPEAUIAudioProcessingObjectDspProcessingPassLock@@$$QEAPEAVCDspApo@@@Z
 * Callers:
 *     ?AcquireProcessingPassLock@CDspApo@@UEAAJPEAPEAUIAudioProcessingObjectDspProcessingPassLock@@@Z
 * Callees:
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAudioProcessingObjectDspProcessingPassLock@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDspApoProcessingPassLock,IAudioProcessingObjectDspProcessingPassLock,CDspApo *>(
        _QWORD *a1,
        _QWORD *a2)
{
  _DWORD *v4; // rax
  _QWORD *v5; // rbx
  unsigned int Interface; // edi
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  v8 = v4;
  if ( v4 )
  {
    v4[3] = 1;
    *(_QWORD *)v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioProcessingObjectDspProcessingPassLock>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    *v5 = &CDspApoProcessingPassLock::`vftable';
    v5[2] = 0LL;
    v8 = 0LL;
    v5[2] = *a2;
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioProcessingObjectDspProcessingPassLock>::QueryInterface(
                  (__int64)v5,
                  &GUID_4759efe9_0e3d_4816_966b_38122c784577,
                  a1);
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  }
  else
  {
    Interface = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>(&v8);
  return Interface;
}
