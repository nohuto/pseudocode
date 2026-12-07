/*
 * XREFs of ??$MakeAndInitialize@VCDspAudioEndpoint@@UIDspAudioEndpoint@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEAPEBGAEAPEAUtWAVEFORMATEX@@AEA_J@Details@WRL@Microsoft@@YAJPEAPEAUIDspAudioEndpoint@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEAPEBGAEAPEAUtWAVEFORMATEX@@AEA_J@Z
 * Callers:
 *     ?CreateAudioEndpoint@CAudioPumpDspResourceManager@@UEAAJPEAPEAUIDspAudioEndpoint@@IPEBGPEAUtWAVEFORMATEX@@_J@Z
 * Callees:
 *     ??0CDspAudioEndpoint@@QEAA@XZ
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CDspAudioEndpoint@@QEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@IPEBGPEAUtWAVEFORMATEX@@_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDspAudioEndpoint,IDspAudioEndpoint,_tlgProvider_t const * &,IAudioDgDriver * &,IDspAudioEngine * &,unsigned int &,unsigned short const * &,tWAVEFORMATEX * &,__int64 &>(
        _QWORD *a1,
        const struct _tlgProvider_t **a2,
        struct IAudioDgDriver **a3,
        struct IDspAudioEngine **a4,
        unsigned int *a5,
        const unsigned __int16 **a6,
        struct tWAVEFORMATEX **a7,
        __int64 *a8)
{
  void *v12; // rax
  int v13; // edi
  CDspAudioEndpoint *v14; // rbx
  void *v16; // [rsp+70h] [rbp+8h] BYREF

  *a1 = 0LL;
  v12 = operator new(80LL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v12;
  if ( v12 )
  {
    v14 = CDspAudioEndpoint::CDspAudioEndpoint((CDspAudioEndpoint *)v12);
    v16 = 0LL;
    v13 = CDspAudioEndpoint::RuntimeClassInitialize(v14, *a2, *a3, *a4, *a5, *a6, *a7, *a8);
    if ( v13 >= 0 )
    {
      v13 = (**(__int64 (__fastcall ***)(CDspAudioEndpoint *, GUID *, _QWORD *))v14)(
              v14,
              &GUID_2b12457d_90fc_4b63_b053_4d62c7b3bb96,
              a1);
      (*(void (__fastcall **)(CDspAudioEndpoint *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    else if ( v14 )
    {
      (*(void (__fastcall **)(CDspAudioEndpoint *))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  else
  {
    v13 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>(&v16);
  return (unsigned int)v13;
}
