/*
 * XREFs of ??$MakeAndInitialize@VCAudioPump_Dsp@@UIAudioPump@@AEAIAEAKAEAPEAUIAudioProcessor@@AEAPEAUIAudioEndpoint@@AEAPEAUICrossProcessEventManager@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIAudioPump@@AEAIAEAKAEAPEAUIAudioProcessor@@AEAPEAUIAudioEndpoint@@AEAPEAUICrossProcessEventManager@@AEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateAndInitializePump@CAudioDeviceGraph@@AEAAJPEAPEAUIAudioPump@@PEAVCPipeInstance@@PEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@_NPEAUIUnknown@@@Z
 * Callees:
 *     ??0CAudioPump_Dsp@@QEAA@XZ
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CAudioPump_Dsp@@QEAAJIKPEAUIAudioProcessor@@PEAUIAudioEndpoint@@PEAUICrossProcessEventManager@@PEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAudioPump_Dsp,IAudioPump,unsigned int &,unsigned long &,IAudioProcessor * &,IAudioEndpoint * &,ICrossProcessEventManager * &,IUnknown * &>(
        _QWORD *a1,
        unsigned int *a2,
        unsigned int *a3,
        struct IAudioProcessor **a4,
        struct IAudioEndpoint **a5,
        char *a6,
        struct IUnknown **a7)
{
  void *v11; // rax
  int v12; // edi
  char *v13; // rbx
  struct ICrossProcessEventManager *v15; // [rsp+28h] [rbp-30h]
  void *v16; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v11 = operator new(64LL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v11;
  if ( v11 )
  {
    v13 = (char *)CAudioPump_Dsp::CAudioPump_Dsp((CAudioPump_Dsp *)v11);
    a6 = v13;
    v16 = 0LL;
    v12 = CAudioPump_Dsp::RuntimeClassInitialize(v13, *a2, *a3, *a4, *a5, v15, *a7);
    if ( v12 >= 0 )
    {
      v12 = (**(__int64 (__fastcall ***)(char *, GUID *, _QWORD *))v13)(
              v13,
              &GUID_fe8055e3_320e_4539_813d_9d571488a714,
              a1);
      (*(void (__fastcall **)(char *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    else if ( v13 )
    {
      (*(void (__fastcall **)(char *))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  else
  {
    v12 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>(&v16);
  return (unsigned int)v12;
}
