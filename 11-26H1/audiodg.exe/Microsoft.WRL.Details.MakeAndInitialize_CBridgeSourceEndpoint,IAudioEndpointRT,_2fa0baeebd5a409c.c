/*
 * XREFs of ??$MakeAndInitialize@VCBridgeSourceEndpoint@@UIAudioEndpointRT@@AEAPEAUIDeviceGraphObjectCache@@AEA_JAEAPEAUIAudioMediaType@@AEAIAEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIAudioEndpointRT@@AEAPEAUIDeviceGraphObjectCache@@AEA_JAEAPEAUIAudioMediaType@@AEAIAEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateBridgeSourceEndpointInstance@CEndpointInstance@@SAJPEAUIDeviceGraphObjectCache@@_JPEAUIAudioMediaType@@IPEAUIUnknown@@PEAPEAV1@@Z
 * Callees:
 *     ??0CBridgeSourceEndpoint@@QEAA@XZ
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CBridgeSourceEndpoint@@QEAAJPEAUIDeviceGraphObjectCache@@_JPEAUIAudioMediaType@@IPEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBridgeSourceEndpoint,IAudioEndpointRT,IDeviceGraphObjectCache * &,__int64 &,IAudioMediaType * &,unsigned int &,IUnknown * &>(
        _QWORD *a1,
        struct IDeviceGraphObjectCache **a2,
        __int64 *a3,
        struct IAudioMediaType **a4,
        unsigned int *a5,
        CBridgeSourceEndpoint *a6)
{
  void *v10; // rax
  int v11; // edi
  CBridgeSourceEndpoint *v12; // rbx
  void *v14; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = operator new(168LL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v10;
  if ( v10 )
  {
    v12 = CBridgeSourceEndpoint::CBridgeSourceEndpoint((CBridgeSourceEndpoint *)v10);
    a6 = v12;
    v14 = 0LL;
    v11 = CBridgeSourceEndpoint::RuntimeClassInitialize(v12, *a2, *a3, *a4, *a5);
    if ( v11 >= 0 )
    {
      v11 = (**(__int64 (__fastcall ***)(CBridgeSourceEndpoint *, GUID *, _QWORD *))v12)(
              v12,
              &GUID_dfd2005f_a6e5_4d39_a265_939ada9fbb4d,
              a1);
      (*(void (__fastcall **)(CBridgeSourceEndpoint *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    else if ( v12 )
    {
      (*(void (__fastcall **)(CBridgeSourceEndpoint *))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>(&v14);
  return (unsigned int)v11;
}
