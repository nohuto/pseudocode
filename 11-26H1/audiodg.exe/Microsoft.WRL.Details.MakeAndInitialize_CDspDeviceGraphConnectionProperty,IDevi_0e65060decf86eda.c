/*
 * XREFs of ??$MakeAndInitialize@VCDspDeviceGraphConnectionProperty@@UIDeviceGraphBuffer@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEA_K@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceGraphBuffer@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEA_K@Z
 * Callers:
 *     ?AllocateAndInitializeConnectionProperty@CAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@UEAAJ_KPEAPEAUIDeviceGraphBuffer@@@Z
 * Callees:
 *     ??0CDspDeviceGraphConnectionProperty@@QEAA@XZ
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CDspDeviceGraphConnectionProperty@@QEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@I_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDspDeviceGraphConnectionProperty,IDeviceGraphBuffer,_tlgProvider_t const * &,IAudioDgDriver * &,IDspAudioEngine * &,unsigned int &,unsigned __int64 &>(
        _QWORD *a1,
        const struct _tlgProvider_t **a2,
        void *a3,
        struct IDspAudioEngine **a4,
        unsigned int *a5,
        unsigned __int64 *a6)
{
  void *v9; // rax
  int v10; // edi
  CDspDeviceGraphConnectionProperty *v11; // rbx
  struct IAudioDgDriver *v12; // r8
  void *v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = a3;
  *a1 = 0LL;
  v9 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v9;
  if ( v9 )
  {
    v11 = CDspDeviceGraphConnectionProperty::CDspDeviceGraphConnectionProperty((CDspDeviceGraphConnectionProperty *)v9);
    v14 = 0LL;
    v10 = CDspDeviceGraphConnectionProperty::RuntimeClassInitialize(v11, *a2, v12, *a4, *a5, *a6);
    if ( v10 >= 0 )
    {
      v10 = (**(__int64 (__fastcall ***)(CDspDeviceGraphConnectionProperty *, GUID *, _QWORD *))v11)(
              v11,
              &GUID_babbea14_24f0_4cb6_b006_f02170932429,
              a1);
      (*(void (__fastcall **)(CDspDeviceGraphConnectionProperty *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    else if ( v11 )
    {
      (*(void (__fastcall **)(CDspDeviceGraphConnectionProperty *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>(&v14);
  return (unsigned int)v10;
}
