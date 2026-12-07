/*
 * XREFs of ??$MakeAndInitialize@VCAudioDg_Driver@@UIAudioDgDriver@@PEAX@Details@WRL@Microsoft@@YAJPEAPEAUIAudioDgDriver@@$$QEAPEAX@Z
 * Callers:
 *     ?RuntimeClassInitialize@CAudioPumpDspResourceManager@@QEAAJPEBU_tlgProvider_t@@U_GUID@@@Z
 * Callees:
 *     ??0CAudioDg_Driver@@QEAA@XZ
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CAudioDg_Driver@@QEAAJPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAudioDg_Driver,IAudioDgDriver,void *>(
        _QWORD *a1,
        void **a2)
{
  void *v4; // rax
  int v5; // edi
  void **v6; // rbx
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  if ( v4 )
  {
    v6 = (void **)CAudioDg_Driver::CAudioDg_Driver((CAudioDg_Driver *)v4);
    v8 = 0LL;
    v5 = CAudioDg_Driver::RuntimeClassInitialize(v6, *a2);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void **, GUID *, _QWORD *))*v6)(
             v6,
             &GUID_c38133ee_2c8b_432f_9633_8b13c3dddede,
             a1);
      (*((void (__fastcall **)(void **))*v6 + 2))(v6);
    }
    else if ( v6 )
    {
      (*((void (__fastcall **)(void **))*v6 + 2))(v6);
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>(&v8);
  return (unsigned int)v5;
}
