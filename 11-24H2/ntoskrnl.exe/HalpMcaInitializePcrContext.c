/*
 * XREFs of HalpMcaInitializePcrContext
 * Callers:
 *     HalpWheaInitSystem
 * Callees:
 *     HalpMmAllocCtxAlloc
 *     HalpQueryMaximumRegisteredProcessorCount
 *     KeBugCheckEx
 *     KeGetCurrentProcessorNumberEx
 *     KeInitializeDpc
 *     KeSetTargetProcessorDpcEx
 *     memset_0
 */

int HalpMcaInitializePcrContext()
{
  KPCR *v0; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rbx
  size_t v6; // rdi
  void *v7; // rax
  KPCR *Pcr; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdi
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp+8h] BYREF

  ProcNumber = 0;
  LODWORD(v0) = KeGetCurrentProcessorNumberEx(&ProcNumber);
  v5 = (unsigned int)v0;
  if ( !(_DWORD)v0 && !HalpMcaPcrContextData )
  {
    v6 = 192 * (unsigned int)HalpQueryMaximumRegisteredProcessorCount(v2, v1, v3, v4);
    v7 = (void *)HalpMmAllocCtxAlloc(v6, v6);
    HalpMcaPcrContextData = (__int64)v7;
    if ( !v7 )
    {
      KeBugCheckEx(0xACu, (unsigned int)v6, 0LL, (ULONG_PTR)"minkernel\\hals\\lib\\whea\\mca.c", 0x228uLL);
    }
    LODWORD(v0) = (unsigned int)memset_0(v7, 0, v6);
  }
  Pcr = KeGetPcr();
  if ( !HalpHvWheaEnlightenedCpuManager )
  {
    if ( !*(_QWORD *)&Pcr->HalReserved[6] )
    {
      v9 = HalpMcaPcrContextData + 192 * v5;
      *(_QWORD *)&Pcr->HalReserved[6] = v9;
      *(_QWORD *)(v9 + 184) = 0LL;
      *(_DWORD *)(v9 + 172) = v5;
    }
    v0 = KeGetPcr();
    v10 = *(_QWORD *)&v0->HalReserved[6];
    if ( !*(_BYTE *)(v10 + 160) )
    {
      KeInitializeDpc((PRKDPC)(v10 + 48), (PKDEFERRED_ROUTINE)HalpCmciDeferredRoutine, *(PVOID *)&v0->HalReserved[6]);
      LODWORD(v0) = KeSetTargetProcessorDpcEx((PKDPC)(v10 + 48), &ProcNumber);
      *(_BYTE *)(v10 + 160) = 1;
    }
  }
  return (int)v0;
}
