/*
 * XREFs of HalpHvInitMcaPcrContext
 * Callers:
 *     HalpMceInit
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpGetMcaPcrContext
 *     HalpHvQueryAssociatedProcessors
 *     HalpMmAllocCtxAlloc
 *     KeBugCheckEx
 *     KeGetCurrentProcessorNumberEx
 *     KeQueryMaximumProcessorCountEx
 *     KeSetTargetProcessorDpcEx
 *     memset_0
 */

void HalpHvInitMcaPcrContext()
{
  KPCR *Pcr; // rdi
  size_t v1; // rbx
  void *v2; // rax
  __int64 i; // rbx
  _PROCESSOR_NUMBER ProcNumber; // [rsp+78h] [rbp+10h] BYREF
  __int64 v5; // [rsp+80h] [rbp+18h]

  Pcr = KeGetPcr();
  v5 = 0LL;
  ProcNumber = 0;
  if ( HalpHvWheaEnlightenedCpuManager )
  {
    if ( !KeGetCurrentProcessorNumberEx(&ProcNumber) && !HalpHvVpMcaPcrContextData )
    {
      v1 = 192 * KeQueryMaximumProcessorCountEx(0xFFFFu);
      v2 = (void *)HalpMmAllocCtxAlloc(v1, v1);
      HalpHvVpMcaPcrContextData = (__int64)v2;
      if ( !v2 )
      {
        KeBugCheckEx(0xACu, (unsigned int)v1, 0LL, (ULONG_PTR)"minkernel\\hals\\lib\\hv\\hvintel.c", 0x4CAuLL);
      }
      memset_0(v2, 0, v1);
    }
    if ( !*(_QWORD *)&Pcr->HalReserved[6] )
    {
      if ( (unsigned int)HalpHvQueryAssociatedProcessors() == -1073741789 )
      {
        if ( !ExAllocatePool2(POOL_FLAG_NON_PAGED, 0LL, 'HlaH') )
        {
          KeBugCheckEx(0xACu, 0LL, 0LL, (ULONG_PTR)"minkernel\\hals\\lib\\hv\\hvintel.c", 0x4E5uLL);
        }
        HalpHvQueryAssociatedProcessors();
      }
      KeBugCheckEx(0x5Cu, 0x8200uLL, 0LL, (ULONG_PTR)"minkernel\\hals\\lib\\hv\\hvintel.c", 0x4F1uLL);
    }
    for ( i = *(_QWORD *)&KeGetPcr()->HalReserved[6]; i; i = *(_QWORD *)(i + 184) )
    {
      if ( !*(_BYTE *)(i + 160) )
      {
        *(_DWORD *)(i + 48) = 275;
        *(_QWORD *)(i + 72) = HalpCmciDeferredRoutine;
        *(_QWORD *)(i + 80) = i;
        *(_QWORD *)(i + 104) = 0LL;
        *(_QWORD *)(i + 64) = 0LL;
        KeSetTargetProcessorDpcEx((PKDPC)(i + 48), &ProcNumber);
        *(_BYTE *)(i + 160) = 1;
      }
    }
  }
}
