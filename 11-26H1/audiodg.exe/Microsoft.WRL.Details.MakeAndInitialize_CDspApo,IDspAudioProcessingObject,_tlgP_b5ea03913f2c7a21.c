/*
 * XREFs of ??$MakeAndInitialize@VCDspApo@@UIDspAudioProcessingObject@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEBU_GUID@@AEBW4DspApoFlags@@@Details@WRL@Microsoft@@YAJPEAPEAUIDspAudioProcessingObject@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEBU_GUID@@AEBW4DspApoFlags@@@Z
 * Callers:
 *     ?CreateApo@CAudioPumpDspResourceManager@@UEAAJPEAPEAUIDspAudioProcessingObject@@IAEBU_GUID@@W4DspApoFlags@@@Z
 * Callees:
 *     ??0CDspApo@@QEAA@XZ
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CDspApo@@QEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@IAEBU_GUID@@W4DspApoFlags@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDspApo,IDspAudioProcessingObject,_tlgProvider_t const * &,IAudioDgDriver * &,IDspAudioEngine * &,unsigned int &,_GUID const &,enum DspApoFlags const &>(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        int *a5,
        __int128 *a6,
        int *a7)
{
  void *v11; // rax
  int v12; // edi
  CDspApo *v13; // rbx
  void *v15; // [rsp+70h] [rbp+8h] BYREF

  *a1 = 0LL;
  v11 = operator new(192LL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v11;
  if ( v11 )
  {
    v13 = CDspApo::CDspApo((CDspApo *)v11);
    v15 = 0LL;
    v12 = CDspApo::RuntimeClassInitialize((__int64)v13, *a2, *a3, *a4, *a5, a6, *a7);
    if ( v12 >= 0 )
    {
      v12 = (**(__int64 (__fastcall ***)(CDspApo *, GUID *, _QWORD *))v13)(
              v13,
              &GUID_9872ca7b_4c4b_4710_a4dd_e468a7abab59,
              a1);
      (*(void (__fastcall **)(CDspApo *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    else if ( v13 )
    {
      (*(void (__fastcall **)(CDspApo *))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  else
  {
    v12 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>(&v15);
  return (unsigned int)v12;
}
