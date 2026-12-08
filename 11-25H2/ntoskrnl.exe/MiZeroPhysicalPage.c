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
  unsigned __int64 v5; // r13
  int v6; // r14d
  int v7; // esi
  int v8; // ecx
  ULONG_PTR v9; // r10
  char *v10; // rax
  int i; // r8d
  int v12; // edx
  ULONG_PTR *v13; // r12
  void *MmInternal; // rbp
  unsigned __int64 Phase0Mapping; // rdi
  unsigned __int64 v16; // rbx
  ULONG_PTR ValidPte; // rax
  ULONG_PTR v18; // rbx
  unsigned __int8 v20; // [rsp+90h] [rbp+18h] BYREF
  int v21; // [rsp+98h] [rbp+20h]

  v21 = a4;
  v5 = 48 * a2 - 0x220000000000LL;
  v6 = (unsigned __int8)BYTE2(*(_DWORD *)(v5 + 32)) >> 6;
  v7 = v6;
  if ( (a3 & 1) == 0 )
  {
    v8 = dword_140E2DD44;
    v9 = 0xAAAAAAAAAAAAAAABuLL * ((48 * a2) >> 4);
    if ( dword_140E2DD40 > (unsigned int)dword_140E2DD44
      || (v10 = (char *)qword_140E2DDA0 + 16 * dword_140E2DD40, v9 < *(_QWORD *)v10)
      || dword_140E2DD40 != dword_140E2DD44 && v9 >= *((_QWORD *)v10 + 2) )
    {
      for ( i = 0; ; i = v12 + 1 )
      {
        while ( 1 )
        {
          if ( v8 < i )
          {
            KeBugCheckEx(0x1Au, 0x5180uLL, v9, 0LL, 0LL);
          }
          v12 = (i + v8) >> 1;
          v10 = (char *)qword_140E2DDA0 + 16 * v12;
          if ( v9 >= *(_QWORD *)v10 )
          {
            break;
          }
          if ( !v12 )
          {
            KeBugCheckEx(0x1Au, 0x5180uLL, v9, (ULONG_PTR)qword_140E2DDA0, 0LL);
          }
          v8 = v12 - 1;
        }
        if ( v12 == dword_140E2DD44 || v9 < *((_QWORD *)v10 + 2) )
        {
          break;
        }
      }
      dword_140E2DD40 = (i + v8) >> 1;
    }
    v7 = *(_DWORD *)(qword_140E2DD78
                   + 384LL * *((unsigned int *)v10 + 2)
                   + 4 * (a4 + 4 * ((unsigned __int64)(unsigned __int8)BYTE2(*(_DWORD *)(v5 + 32)) >> 6))
                   + 120);
    if ( v7 != v6 )
    {
      MiChangePageAttribute(v5, v7);
    }
  }
  v20 = 17;
  v13 = 0LL;
  MmInternal = KeGetCurrentPrcb()->MmInternal;
  if ( MmInternal )
  {
    Phase0Mapping = MiMapPageInHyperSpaceWorker(a2, &v20, 0x80000000LL);
  }
  else
  {
    Phase0Mapping = MxGetPhase0Mapping();
    v13 = (ULONG_PTR *)(((Phase0Mapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    ValidPte = MiMakeValidPte((unsigned __int64)v13, a2, -1610612732);
    v18 = ValidPte;
    if ( _bittest64(&MiFlags, 0x24u) && (ValidPte & 0x20) == 0 && (unsigned __int64)v13 >= 0xFFFFF6C000000000uLL )
    {
      MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v13, ValidPte, 128);
    }
    *v13 = v18;
  }
  if ( !a1 )
  {
    goto LABEL_16;
  }
  if ( (int)AccelBuildDescriptorMemoryFill(a1, Phase0Mapping, 4096LL, 0LL, 3LL) < 0
    || (int)AccelpSubmitWork(a1, 3LL) < 0 )
  {
    ++dword_140EF528C;
LABEL_16:
    KeZeroPages((__m128i *)Phase0Mapping, 0x1000uLL);
  }
  if ( MmInternal )
  {
    v16 = v20;
    *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
    *(_QWORD *)(((Phase0Mapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
    if ( (_BYTE)v16 != 17 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v16);
      }
      __writecr8(v16);
    }
  }
  else
  {
    *v13 = CLFS_LSN_NULL_EXT;
    MiFlushSingleTbEntry(Phase0Mapping, 2, 1);
  }
  if ( v7 != v6 && v7 != v21 )
  {
    MiChangePageAttribute(v5, v6);
  }
}
