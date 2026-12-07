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
  __int64 v1; // rcx
  ULONG CurrentProcessorNumber; // r15d
  size_t v3; // rbx
  void *v4; // rax
  _DWORD *v5; // rsi
  int AssociatedProcessors; // eax
  unsigned int v7; // ebx
  _DWORD *Pool2; // rax
  __int64 v9; // rcx
  unsigned int v10; // ebp
  __int64 v11; // rbx
  __int64 McaPcrContext; // r14
  unsigned int i; // edi
  __int64 v14; // rbx
  __int64 v15; // rax
  int v16; // ebp
  int v17; // r15d
  __int64 v18; // rax
  __int64 j; // rbx
  unsigned int v20; // [rsp+70h] [rbp+8h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+78h] [rbp+10h] BYREF
  __int64 v22; // [rsp+80h] [rbp+18h]

  v20 = 0;
  Pcr = KeGetPcr();
  v22 = 0LL;
  ProcNumber = 0;
  if ( HalpHvWheaEnlightenedCpuManager )
  {
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
    if ( !CurrentProcessorNumber && !HalpHvVpMcaPcrContextData )
    {
      v3 = 192 * KeQueryMaximumProcessorCountEx(0xFFFFu);
      v4 = (void *)HalpMmAllocCtxAlloc(v3, v3);
      HalpHvVpMcaPcrContextData = (__int64)v4;
      if ( !v4 )
      {
        KeBugCheckEx(0xACu, (unsigned int)v3, 0LL, (ULONG_PTR)"minkernel\\hals\\lib\\hv\\hvintel.c", 0x4CAuLL);
      }
      memset_0(v4, 0, v3);
    }
    if ( !*(_QWORD *)&Pcr->HalReserved[6] )
    {
      v5 = 0LL;
      AssociatedProcessors = HalpHvQueryAssociatedProcessors(v1, (__int64)&v20, 0LL);
      if ( AssociatedProcessors == -1073741789 )
      {
        v7 = 8 * v20;
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v20, 'HlaH');
        v5 = Pool2;
        if ( !Pool2 )
        {
          KeBugCheckEx(0xACu, v7, 0LL, (ULONG_PTR)"minkernel\\hals\\lib\\hv\\hvintel.c", 0x4E5uLL);
        }
        AssociatedProcessors = HalpHvQueryAssociatedProcessors(v9, (__int64)&v20, (__int64)Pool2);
      }
      if ( AssociatedProcessors < 0 || !v20 )
      {
        KeBugCheckEx(0x5Cu, 0x8200uLL, 0LL, (ULONG_PTR)"minkernel\\hals\\lib\\hv\\hvintel.c", 0x4F1uLL);
      }
      v10 = 0;
      v22 = *v5 & 0x7FFFFFFF;
      v11 = v22;
      McaPcrContext = HalpGetMcaPcrContext(v22);
      *(_QWORD *)(McaPcrContext + 172) = v11;
      *(_QWORD *)(McaPcrContext + 184) = 0LL;
      *(_QWORD *)&Pcr->HalReserved[6] = McaPcrContext;
      for ( i = 1; i < v20; McaPcrContext = v15 )
      {
        v10 &= ~1u;
        v22 = __PAIR64__(v10, v5[i] & 0x7FFFFFFF);
        v14 = v22;
        v15 = HalpGetMcaPcrContext(v22);
        ++i;
        *(_QWORD *)(v15 + 184) = 0LL;
        *(_QWORD *)(v15 + 172) = v14;
        *(_QWORD *)(McaPcrContext + 184) = v15;
      }
      v16 = v10 | 1;
      v17 = CurrentProcessorNumber & 0x7FFFFFFF;
      v22 = __PAIR64__(v16, v17);
      v18 = HalpGetMcaPcrContext(__SPAIR64__(v16, v17));
      *(_QWORD *)(v18 + 184) = 0LL;
      *(_QWORD *)(v18 + 172) = __PAIR64__(v16, v17);
      *(_QWORD *)(McaPcrContext + 184) = v18;
      ExFreePoolWithTag(v5, 'HlaH');
    }
    for ( j = *(_QWORD *)&KeGetPcr()->HalReserved[6]; j; j = *(_QWORD *)(j + 184) )
    {
      if ( !*(_BYTE *)(j + 160) )
      {
        *(_DWORD *)(j + 48) = 275;
        *(_QWORD *)(j + 72) = HalpCmciDeferredRoutine;
        *(_QWORD *)(j + 80) = j;
        *(_QWORD *)(j + 104) = 0LL;
        *(_QWORD *)(j + 64) = 0LL;
        KeSetTargetProcessorDpcEx((PKDPC)(j + 48), &ProcNumber);
        *(_BYTE *)(j + 160) = 1;
      }
    }
  }
}
