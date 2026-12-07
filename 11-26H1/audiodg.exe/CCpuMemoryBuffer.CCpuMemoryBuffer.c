/*
 * XREFs of ??0CCpuMemoryBuffer@@QEAA@PEAVCCpuMemoryBufferFactory@@_K1I@Z
 * Callers:
 *     ??$Make@VCCpuMemoryBuffer@@PEAVCCpuMemoryBufferFactory@@AEA_K_KAEBI@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCpuMemoryBuffer@@@12@$$QEAPEAVCCpuMemoryBufferFactory@@AEA_K$$QEA_KAEBI@Z
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
CCpuMemoryBuffer *__fastcall CCpuMemoryBuffer::CCpuMemoryBuffer(
        CCpuMemoryBuffer *this,
        struct CCpuMemoryBufferFactory *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDeviceGraphBuffer>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &CCpuMemoryBuffer::`vftable';
  *((_QWORD *)this + 2) = a2;
  if ( a2 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference(
      (struct CCpuMemoryBufferFactory *)((char *)a2 + 12),
      (volatile int *)a2);
  }
  *((_QWORD *)this + 3) = a3;
  *((_QWORD *)this + 4) = a4;
  *((_DWORD *)this + 10) = a5;
  return this;
}
