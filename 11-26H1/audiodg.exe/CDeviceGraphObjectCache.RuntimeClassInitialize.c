/*
 * XREFs of ?RuntimeClassInitialize@CDeviceGraphObjectCache@@QEAAJPEAUIUnknown@@_JMIPEBU_tlgProvider_t@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCDeviceGraphObjectCache@@UIDeviceGraphObjectCache@@AEAPEAUIUnknown@@AEB_JAEBMAEBIAEAPEBU_tlgProvider_t@@@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceGraphObjectCache@@AEAPEAUIUnknown@@AEB_JAEBMAEBIAEAPEBU_tlgProvider_t@@@Z
 * Callees:
 *     ?GetAPOProcessingHostInstance@@YAJPEAPEAUIAPOProcessingHost@@@Z
 *     ?InitializeCpuMemoryConnectionHeap@CDeviceGraphObjectCache@@IEAAJ_JMI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDeviceGraphObjectCache::RuntimeClassInitialize(
        CDeviceGraphObjectCache *this,
        struct IUnknown *a2,
        __int64 a3,
        float a4,
        unsigned int a5,
        const struct _tlgProvider_t *a6)
{
  __int64 v8; // rbx
  int APOProcessingHostInstance; // ebx
  __int64 v10; // rdx
  __int64 v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *((_QWORD *)this + 27) = a6;
  v8 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  APOProcessingHostInstance = CDeviceGraphObjectCache::InitializeCpuMemoryConnectionHeap(this, a3, a4, a5);
  if ( APOProcessingHostInstance < 0 )
  {
    v10 = 501LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)(unsigned int)APOProcessingHostInstance);
    return (unsigned int)APOProcessingHostInstance;
  }
  v12 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  APOProcessingHostInstance = GetAPOProcessingHostInstance((struct IAPOProcessingHost **)this + 13);
  if ( APOProcessingHostInstance < 0 )
  {
    v10 = 502LL;
    goto LABEL_7;
  }
  return 0LL;
}
