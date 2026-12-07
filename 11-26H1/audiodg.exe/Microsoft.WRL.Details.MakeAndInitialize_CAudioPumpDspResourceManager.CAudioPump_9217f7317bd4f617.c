/*
 * XREFs of ??$MakeAndInitialize@VCAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@V12@AEBQEBGAEAPEAV2@@Details@WRL@Microsoft@@YAJPEAPEAVCAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@AEBQEBGAEAPEAV4@@Z
 * Callers:
 *     ??$AcquireToken@PEBG@?$TokenManager@VCAudioPumpDspResourceManager@@@@AEAAJAEBQEBG_NPEAPEAUIUnknown@@PEA_N@Z
 * Callees:
 *     ??0CAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDspObjectBase@@U?$ChainInterfaces@UIDspAudioProcessor@@UIAudioPumpDspObject@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@QEAAJPEBGPEAV2@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext,CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext,unsigned short const * const &,CAudioPumpDspResourceManager * &>(
        CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext **a1,
        unsigned __int16 **a2,
        struct CAudioPumpDspResourceManager **a3)
{
  void *v6; // rax
  int v7; // edi
  CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext *v8; // rbx
  volatile int *v9; // rdx
  void *v11; // [rsp+40h] [rbp+8h] BYREF
  CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext *v12; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v6 = operator new(88LL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v6;
  if ( v6 )
  {
    v8 = CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext::CAudioPumpDspResourceTokenContext((CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext *)v6);
    v12 = v8;
    v11 = 0LL;
    v7 = CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext::RuntimeClassInitialize(v8, *a2, *a3);
    if ( v7 >= 0 )
    {
      if ( v8 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference(
          (CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext *)((char *)v8 + 60),
          v9);
      }
      *a1 = v8;
      if ( v8 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDspObjectBase,Microsoft::WRL::ChainInterfaces<IDspAudioProcessor,IAudioPumpDspObject,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release(
          (__int64)v8,
          v9);
      }
      v7 = 0;
    }
    else if ( v8 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDspObjectBase,Microsoft::WRL::ChainInterfaces<IDspAudioProcessor,IAudioPumpDspObject,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release(
        (__int64)v8,
        v9);
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>(&v11);
  return (unsigned int)v7;
}
