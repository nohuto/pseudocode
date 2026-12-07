/*
 * XREFs of ??$MakeAndInitialize@VCAudioPumpDspResourceManager@@UIAudioPumpDspResourceManager@@AEAPEBU_tlgProvider_t@@AEAU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUIAudioPumpDspResourceManager@@AEAPEBU_tlgProvider_t@@AEAU_GUID@@@Z
 * Callers:
 *     ?GetAudioPumpDspResourceManager@CAudioPumpDspManager@@UEAAJPEAGPEAPEAUIAudioPumpDspResourceManager@@@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAudioPumpDspResourceManager@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAudioPumpDspResourceManager@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0CAudioPumpDspResourceManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAudioPumpDspResourceManager@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CAudioPumpDspResourceManager@@QEAAJPEBU_tlgProvider_t@@U_GUID@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAudioPumpDspResourceManager,IAudioPumpDspResourceManager,_tlgProvider_t const * &,_GUID &>(
        _QWORD *a1,
        const struct _tlgProvider_t **a2,
        struct _GUID *a3)
{
  void *v6; // rax
  int v7; // edi
  CAudioPumpDspResourceManager *v8; // rbx
  volatile int *v9; // rdx
  struct _GUID v11; // [rsp+20h] [rbp-28h] BYREF
  void *v12; // [rsp+50h] [rbp+8h] BYREF
  CAudioPumpDspResourceManager *v13; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v6 = operator new(128LL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v6;
  if ( v6 )
  {
    v8 = CAudioPumpDspResourceManager::CAudioPumpDspResourceManager((CAudioPumpDspResourceManager *)v6);
    v13 = v8;
    v12 = 0LL;
    v11 = *a3;
    v7 = CAudioPumpDspResourceManager::RuntimeClassInitialize(v8, *a2, &v11);
    if ( v7 >= 0 )
    {
      v7 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IAudioPumpDspResourceManager>>(
             (__int64)v8,
             &GUID_654cadee_4f91_4423_a779_dcde1ac34e13,
             a1);
    }
    if ( v8 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IAudioPumpDspResourceManager>::Release(
        (__int64)v8,
        v9);
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>(&v12);
  return (unsigned int)v7;
}
