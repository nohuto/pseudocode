/*
 * XREFs of HalpDmaInitializeControllers
 * Callers:
 *     HalpDmaInit
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDmaConfigureInterrupt
 *     HalpDmaControllerInitializeController
 *     HalpMmAllocCtxAlloc
 *     memset_0
 */

__int64 HalpDmaInitializeControllers()
{
  __int64 v0; // rbx
  __int64 v1; // rcx
  __int64 v2; // rcx
  int v3; // ebx
  __int64 result; // rax
  size_t v5; // rdi
  void *v6; // rax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0;
  v0 = HalpDmaControllers;
  v1 = 0LL;
  v7 = 0LL;
  if ( (_WORD)KeActiveProcessors )
  {
    v1 = *((_QWORD *)&KeActiveProcessors + 1);
  }
  *(_QWORD *)&v7 = v1;
  while ( (__int64 *)v0 != &HalpDmaControllers )
  {
    HalpDmaControllerInitializeController(v0);
    if ( *(_BYTE *)(v0 + 177) )
    {
      HalpDmaConfigureInterrupt(v0, &v7);
    }
    v0 = *(_QWORD *)v0;
  }
  DmaDispatch = (__int64)PcDmaDispatch;
  v3 = guard_dispatch_icall_no_overrides((__int64)&v8);
  if ( v3 >= 0 )
  {
    result = v8;
    if ( !v8 )
    {
      return result;
    }
    v5 = 8 * v8;
    v6 = (void *)HalpMmAllocCtxAlloc(v2, v5);
    HalpDmaAdapters = (__int64)v6;
    if ( v6 )
    {
      memset_0(v6, 0, v5);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v3;
}
