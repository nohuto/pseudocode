/*
 * XREFs of MiZeroPhysicalPage
 * Callers:
 *     MiFreePageToSlabAllocator
 *     MiGetPage
 *     MiGetPageChain
 *     MiGetPageChainSmallPageProcess
 *     MiGetSlabPage
 *     MiInitializeCacheFlushing
 *     MiIssueHardFault
 *     MiMakePageAvoidRead
 *     MiPerformFinalZeroing
 *     MiPfPutPagesInTransition
 *     MiWaitForInPageComplete
 *     MiZeroAndConvertPage
 *     MiZeroAndReleasePages
 *     MiZeroChainWorker
 *     MiZeroLargePage
 *     MmCheckCachedPageStates
 * Callees:
 *     AccelBuildDescriptorMemoryFill
 *     AccelpSubmitWork
 *     KeBugCheckEx
 *     KeZeroPages
 *     KiLowerIrqlProcessIrqlFlags
 *     MiChangePageAttribute
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiFlushSingleTbEntry
 *     MiMakeValidPte
 *     MiMapPageInHyperSpaceWorker
 *     MxGetPhase0Mapping
 */

void __fastcall MiZeroPhysicalPage(__int64 *a1, __int64 a2, char a3, int a4)
{
  __int64 v5; // r13
  unsigned int v6; // r14d
  unsigned int v7; // r15d
  unsigned int v8; // esi
  int v9; // ecx
  ULONG_PTR v10; // r10
  char *v11; // rax
  int i; // r8d
  int v13; // edx
  ULONG_PTR *v14; // r12
  void *MmInternal; // rbp
  unsigned __int64 Phase0Mapping; // rdi
  unsigned __int64 v17; // rbx
  ULONG_PTR ValidPte; // rax
  ULONG_PTR v19; // rbx
  unsigned __int8 v21; // [rsp+90h] [rbp+18h] BYREF
  int v22; // [rsp+98h] [rbp+20h]

  v22 = a4;
  v5 = 48 * a2 - 0x220000000000LL;
  v6 = (unsigned __int8)BYTE2(*(_DWORD *)(v5 + 32)) >> 6;
  v7 = 8 * (a3 & 2);
  v8 = v6;
  if ( (a3 & 1) == 0 )
  {
    v9 = dword_140E2DC44;
    v10 = 0xAAAAAAAAAAAAAAABuLL * ((48 * a2) >> 4);
    if ( dword_140E2DC40 > (unsigned int)dword_140E2DC44
      || (v11 = (char *)qword_140E2DCA0 + 16 * dword_140E2DC40, v10 < *(_QWORD *)v11)
      || dword_140E2DC40 != dword_140E2DC44 && v10 >= *((_QWORD *)v11 + 2) )
    {
      for ( i = 0; ; i = v13 + 1 )
      {
        while ( 1 )
        {
          if ( v9 < i )
          {
            KeBugCheckEx(0x1Au, 0x5180uLL, v10, 0LL, 0LL);
          }
          v13 = (i + v9) >> 1;
          v11 = (char *)qword_140E2DCA0 + 16 * v13;
          if ( v10 >= *(_QWORD *)v11 )
          {
            break;
          }
          if ( !v13 )
          {
            KeBugCheckEx(0x1Au, 0x5180uLL, v10, (ULONG_PTR)qword_140E2DCA0, 0LL);
          }
          v9 = v13 - 1;
        }
        if ( v13 == dword_140E2DC44 || v10 < *((_QWORD *)v11 + 2) )
        {
          break;
        }
      }
      dword_140E2DC40 = (i + v9) >> 1;
    }
    v8 = *(_DWORD *)(qword_140E2DC78
                   + 384LL * *((unsigned int *)v11 + 2)
                   + 4 * (a4 + 4 * ((unsigned __int64)(unsigned __int8)BYTE2(*(_DWORD *)(v5 + 32)) >> 6))
                   + 120);
    if ( v8 != v6 )
    {
      MiChangePageAttribute(v5, v8, v7);
    }
  }
  v21 = 17;
  v14 = 0LL;
  MmInternal = KeGetCurrentPrcb()->MmInternal;
  if ( MmInternal )
  {
    Phase0Mapping = MiMapPageInHyperSpaceWorker(a2, &v21, 0x80000000LL);
  }
  else
  {
    Phase0Mapping = MxGetPhase0Mapping();
    v14 = (ULONG_PTR *)(((Phase0Mapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    ValidPte = MiMakeValidPte((unsigned __int64)v14, a2, -1610612732);
    v19 = ValidPte;
    if ( _bittest64(&MiFlags, 0x24u) && (ValidPte & 0x20) == 0 && (unsigned __int64)v14 >= 0xFFFFF6C000000000uLL )
    {
      MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v14, ValidPte, 128);
    }
    *v14 = v19;
  }
  if ( !a1 )
  {
    goto LABEL_16;
  }
  if ( (int)AccelBuildDescriptorMemoryFill(a1, Phase0Mapping, 4096LL, 0LL, 3LL) < 0
    || (int)AccelpSubmitWork(a1, 3LL) < 0 )
  {
    ++dword_140EF526C;
LABEL_16:
    KeZeroPages((__m128i *)Phase0Mapping, 0x1000uLL);
  }
  if ( MmInternal )
  {
    v17 = v21;
    *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
    *(_QWORD *)(((Phase0Mapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
    if ( (_BYTE)v17 != 17 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v17);
      }
      __writecr8(v17);
    }
  }
  else
  {
    *v14 = CLFS_LSN_NULL_EXT;
    MiFlushSingleTbEntry(Phase0Mapping, 2, 1);
  }
  if ( v8 != v6 && v8 != v22 )
  {
    MiChangePageAttribute(v5, v6, v7);
  }
}
