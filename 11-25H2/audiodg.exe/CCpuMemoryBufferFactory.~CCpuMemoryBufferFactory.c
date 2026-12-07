/*
 * XREFs of ??1CCpuMemoryBufferFactory@@UEAA@XZ
 * Callers:
 *     ??_GCCpuMemoryBufferFactory@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?AERTDestroyHeap@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?AERTUnlockHeap@@YAJPEAX@Z
 */

void __fastcall CCpuMemoryBufferFactory::~CCpuMemoryBufferFactory(void **this, __int64 a2, __int64 a3)
{
  *this = &CCpuMemoryBufferFactory::`vftable';
  if ( *((_BYTE *)this + 24) )
  {
    AERTUnlockHeap(this[2], a2, a3);
    *((_BYTE *)this + 24) = 0;
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void AERTDestroyHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void AERTDestroyHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    this + 2,
    a2,
    a3);
  *((_DWORD *)this + 3) = -1073741823;
}
