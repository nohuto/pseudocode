/*
 * XREFs of ??_GCCpuClipAntialiasSinkContext@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?clear_region@?$vector_facade@USinkEntry@CCpuClipAntialiasSinkContext@@V?$buffer_impl@USinkEntry@CCpuClipAntialiasSinkContext@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 *     ?GetObjectCache@CThreadContext@@SAPEAVCObjectCache@@PEAVCCpuClipAntialiasSinkContext@@@Z
 */

CCpuClipAntialiasSinkContext *__fastcall CCpuClipAntialiasSinkContext::`scalar deleting destructor'(
        CCpuClipAntialiasSinkContext *this,
        char a2)
{
  void **v2; // rsi
  __int64 v5; // r8
  void *v6; // rdi
  bool v7; // zf
  struct CObjectCache *ObjectCache; // rax
  HANDLE ProcessHeap; // rax
  HANDLE v11; // rax

  v2 = (void **)((char *)this + 16);
  v5 = 0x84BDA12F684BDA13uLL * ((__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 2)) >> 4);
  if ( v5 )
  {
    detail::vector_facade<CCpuClipAntialiasSinkContext::SinkEntry,detail::buffer_impl<CCpuClipAntialiasSinkContext::SinkEntry,2,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)this + 2,
      0LL,
      v5);
  }
  v6 = *v2;
  v7 = *v2 == v2 + 3;
  *v2 = 0LL;
  if ( v7 )
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
  }
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 976LL);
    }
    else
    {
      ObjectCache = CThreadContext::GetObjectCache(this);
      if ( *((_DWORD *)ObjectCache + 1) < *(_DWORD *)ObjectCache )
      {
        *(_QWORD *)this = *((_QWORD *)ObjectCache + 1);
        ++*((_DWORD *)ObjectCache + 1);
        *((_QWORD *)ObjectCache + 1) = this;
      }
      else if ( this )
      {
        v11 = GetProcessHeap();
        HeapFree(v11, 0, this);
      }
    }
  }
  return this;
}
