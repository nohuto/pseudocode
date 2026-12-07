/*
 * XREFs of ??$MakeAndInitialize@VCAudioEndpoint_Dsp@@UIAudioEndpoint@@AEAPEAUIUnknown@@AEAPEBGAEAPEAUtWAVEFORMATEX@@AEA_J@Details@WRL@Microsoft@@YAJPEAPEAUIAudioEndpoint@@AEAPEAUIUnknown@@AEAPEBGAEAPEAUtWAVEFORMATEX@@AEA_J@Z
 * Callers:
 *     ?CreateDeviceEndpointInstance@CEndpointInstance@@SAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@PEAPEAV1@@Z
 * Callees:
 *     ??0CAudioEndpoint_Dsp@@QEAA@XZ
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CAudioEndpoint_Dsp@@QEAAJPEAUIUnknown@@PEBGPEAUtWAVEFORMATEX@@_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAudioEndpoint_Dsp,IAudioEndpoint,IUnknown * &,unsigned short const * &,tWAVEFORMATEX * &,__int64 &>(
        _QWORD *a1,
        struct IUnknown **a2,
        const unsigned __int16 **a3,
        struct tWAVEFORMATEX **a4,
        __int64 *a5)
{
  void *v9; // rax
  int v10; // edi
  CAudioEndpoint_Dsp *v11; // rbx
  void *v13; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v9;
  if ( v9 )
  {
    v11 = CAudioEndpoint_Dsp::CAudioEndpoint_Dsp((CAudioEndpoint_Dsp *)v9);
    v13 = 0LL;
    v10 = CAudioEndpoint_Dsp::RuntimeClassInitialize(v11, *a2, *a3, *a4, *a5);
    if ( v10 >= 0 )
    {
      v10 = (**(__int64 (__fastcall ***)(CAudioEndpoint_Dsp *, GUID *, _QWORD *))v11)(
              v11,
              &GUID_30a99515_1527_4451_af9f_00c5f0234daf,
              a1);
      (*(void (__fastcall **)(CAudioEndpoint_Dsp *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    else if ( v11 )
    {
      (*(void (__fastcall **)(CAudioEndpoint_Dsp *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>(&v13);
  return (unsigned int)v10;
}
