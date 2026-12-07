/*
 * XREFs of ??$Make@VCCpuMemoryBuffer@@PEAVCCpuMemoryBufferFactory@@AEA_K_KAEBI@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCpuMemoryBuffer@@@12@$$QEAPEAVCCpuMemoryBufferFactory@@AEA_K$$QEA_KAEBI@Z
 * Callers:
 *     ?AllocateBuffer@CCpuMemoryBufferFactory@@UEAAJIIW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@PEAPEAUIDeviceGraphBuffer@@@Z
 * Callees:
 *     ??0CCpuMemoryBuffer@@QEAA@PEAVCCpuMemoryBufferFactory@@_K1I@Z
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCCpuMemoryBuffer@@@WRL@Microsoft@@QEAAXPEAVCCpuMemoryBuffer@@@Z
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CCpuMemoryBuffer,CCpuMemoryBufferFactory *,unsigned __int64 &,unsigned __int64,unsigned int const &>(
        __int64 *a1,
        struct CCpuMemoryBufferFactory **a2,
        __int64 *a3,
        __int64 *a4,
        unsigned int *a5)
{
  void *v9; // rax
  CCpuMemoryBuffer *v10; // rax
  void *v12; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v9;
  if ( v9 )
  {
    v10 = CCpuMemoryBuffer::CCpuMemoryBuffer((CCpuMemoryBuffer *)v9, *a2, *a3, *a4, *a5);
    Microsoft::WRL::ComPtr<CCpuMemoryBuffer>::Attach(a1, (volatile int *)v10);
    v12 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>(&v12);
  return a1;
}
