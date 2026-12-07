/*
 * XREFs of ??$MakeAndInitialize@VCDspDeviceGraphBuffer@@UIDeviceGraphBuffer@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEBIAEBIAEBW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceGraphBuffer@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEBI5AEBW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@@Z
 * Callers:
 *     ?CreateDspBufferInstance@@YAJPEAPEAUIDeviceGraphBuffer@@PEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@IIIW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@@Z
 * Callees:
 *     ??0CDspDeviceGraphBuffer@@QEAA@XZ
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@VCDspObjectBase@@UIWeakReferenceSource@@UIDeviceGraphBuffer@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCDspObjectBase@@UIDeviceGraphBuffer@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CDspDeviceGraphBuffer@@QEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@IIIW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDspDeviceGraphBuffer,IDeviceGraphBuffer,_tlgProvider_t const * &,IAudioDgDriver * &,IDspAudioEngine * &,unsigned int &,unsigned int const &,unsigned int const &,enum __MIDL___MIDL_itf_audioenginecore_0000_0000_0003 const &>(
        CDspDeviceGraphBuffer **a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        int *a5,
        unsigned int *a6,
        int *a7,
        int *a8)
{
  void *v12; // rax
  int CanCastTo; // edi
  CDspDeviceGraphBuffer *v14; // rbx
  volatile int *v15; // rdx
  _DWORD *v16; // rcx
  _DWORD *v17; // rcx
  void *v19; // [rsp+70h] [rbp+8h] BYREF

  *a1 = 0LL;
  v12 = operator new(112LL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v12;
  if ( v12 )
  {
    v14 = CDspDeviceGraphBuffer::CDspDeviceGraphBuffer((CDspDeviceGraphBuffer *)v12);
    v19 = 0LL;
    CanCastTo = CDspDeviceGraphBuffer::RuntimeClassInitialize(
                  (__int64)v14,
                  *a2,
                  *a3,
                  *a4,
                  *a5,
                  *a6,
                  *a7,
                  *a8,
                  (__int64)v14);
    if ( CanCastTo >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_babbea14_24f0_4cb6_b006_f02170932429, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v16, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
      {
        *a1 = v14;
        (*(void (__fastcall **)(CDspDeviceGraphBuffer *))(*(_QWORD *)v14 + 8LL))(v14);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,CDspObjectBase,IWeakReferenceSource,IDeviceGraphBuffer>::CanCastTo(
                      (__int64)v14,
                      v17,
                      (__int64)a1);
        if ( CanCastTo >= 0 )
        {
          (*(void (__fastcall **)(CDspDeviceGraphBuffer *))(*(_QWORD *)*a1 + 8LL))(*a1);
        }
      }
    }
    if ( v14 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CDspObjectBase,IDeviceGraphBuffer>::Release(
        (__int64)v14,
        v15);
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>(&v19);
  return (unsigned int)CanCastTo;
}
