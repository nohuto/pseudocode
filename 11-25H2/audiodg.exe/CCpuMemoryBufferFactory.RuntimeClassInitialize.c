/*
 * XREFs of ?RuntimeClassInitialize@CCpuMemoryBufferFactory@@QEAAJ_K00@Z
 * Callers:
 *     ??$MakeAndInitialize@VCCpuMemoryBufferFactory@@UIDeviceGraphBufferFactory@@AEB_KAEB_KAEB_K@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceGraphBufferFactory@@AEB_K11@Z
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?AERTCreateHeap@@YAPEAX_K00@Z
 *     ?AERTDestroyHeap@@YAXPEAX@Z
 *     ?AERTLockHeap@@YAJPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCpuMemoryBufferFactory::RuntimeClassInitialize(
        CCpuMemoryBufferFactory *this,
        ULONG a2,
        ULONG a3,
        ULONG a4)
{
  __int64 v5; // rdx
  PVOID v6; // rbx
  __int64 v7; // r8
  void *v8; // rsi
  int v9; // ebx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v15; // [rsp+30h] [rbp+8h] BYREF

  v6 = AERTCreateHeap(a2, a3, a4);
  v8 = (void *)*((_QWORD *)this + 2);
  if ( v8 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v15);
    AERTDestroyHeap(v8, v12, v13);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v15);
  }
  *((_QWORD *)this + 2) = v6;
  if ( v6 )
  {
    v9 = AERTLockHeap(v6, v5, v7);
    if ( v9 >= 0 )
    {
      *((_BYTE *)this + 24) = 1;
      return 0LL;
    }
    v11 = 46LL;
  }
  else
  {
    v9 = -2147024882;
    v11 = 43LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\cpumemorymanager.cpp",
    (const char *)(unsigned int)v9);
  return (unsigned int)v9;
}
