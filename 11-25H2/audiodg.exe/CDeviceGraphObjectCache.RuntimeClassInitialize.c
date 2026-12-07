/*
 * XREFs of ?RuntimeClassInitialize@CDeviceGraphObjectCache@@QEAAJ_JMIPEBU_tlgProvider_t@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCDeviceGraphObjectCache@@V1@AEA_JAEAMAEAIAEAPEBU_tlgProvider_t@@@Details@WRL@Microsoft@@YAJPEAPEAVCDeviceGraphObjectCache@@AEA_JAEAMAEAIAEAPEBU_tlgProvider_t@@@Z
 * Callees:
 *     ?GetAPOProcessingHostInstance@@YAJPEAPEAUIAPOProcessingHost@@@Z
 *     ?InitializeCpuMemoryConnectionHeap@CDeviceGraphObjectCache@@IEAAJ_JMI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDeviceGraphObjectCache::RuntimeClassInitialize(
        CDeviceGraphObjectCache *this,
        __int64 a2,
        float a3,
        unsigned int a4,
        const struct _tlgProvider_t *a5)
{
  int APOProcessingHostInstance; // ebx
  __int64 v7; // rcx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_QWORD *)this + 26) = a5;
  APOProcessingHostInstance = CDeviceGraphObjectCache::InitializeCpuMemoryConnectionHeap(this, a2, a3, a4);
  if ( APOProcessingHostInstance < 0 )
  {
    v9 = 517LL;
  }
  else
  {
    v7 = *((_QWORD *)this + 12);
    *((_QWORD *)this + 12) = 0LL;
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    APOProcessingHostInstance = GetAPOProcessingHostInstance((struct IAPOProcessingHost **)this + 12);
    if ( APOProcessingHostInstance >= 0 )
    {
      return 0LL;
    }
    v9 = 518LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
    (const char *)(unsigned int)APOProcessingHostInstance);
  return (unsigned int)APOProcessingHostInstance;
}
