/*
 * XREFs of MiGetSlabPage
 * Callers:
 *     MiAllocateDriverPage
 *     MiAllocateKernelStackPages
 *     MiAllocateSlabPageForMdl
 *     MiAllocateTopLevelPage
 *     MiCompleteSecureProcessFault
 *     MiCopyOnWrite
 *     MiFinalizeImageHeaderPage
 *     MiGetPageChain
 *     MiGetPageTablePages
 *     MiGetUltraPage
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiPfPutPagesInTransition
 *     MiProtectDriverSectionPte
 *     MiReplenishCombineResources
 *     MiResolveMappedFileFault
 *     MiWalkEntireImage
 *     MmAllocateIndependentPagesEx
 *     MmAllocateNonChargedSecurePages
 *     MmAllocateSecureKernelPages
 *     MmInitializeImageViewExtensionCfg
 * Callees:
 *     MiChangePageAttribute
 *     MiGetPageFromSlabAllocator
 *     MiPfnZeroingNeeded
 *     MiReplenishSlabAllocator
 *     MiZeroPhysicalPage
 */

__int64 __fastcall MiGetSlabPage(__int64 a1, int a2, unsigned int a3, unsigned int a4, __int64 *a5, int a6)
{
  __int64 v8; // r9
  int v9; // r8d
  int v10; // ebx
  unsigned int *v11; // r14
  __int64 v12; // rax
  __int64 v13; // r15
  unsigned int *v14; // r12
  __int64 v15; // r13
  ULONG_PTR PageFromSlabAllocator; // rax
  __int64 v17; // rbx
  int v18; // ecx
  int v20; // edx
  __int64 v21; // rax
  int v22; // eax
  unsigned int *v23; // rcx

  v8 = a1;
  v9 = a2;
  if ( (unsigned __int64)a5 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    *a5 = 0LL;
  }
  v10 = (a3 >> 9) & 0x3F;
LABEL_4:
  v11 = (unsigned int *)(qword_140E2DC50 + 4LL * v10 * (unsigned int)(unsigned __int16)KeNumberNodes);
  if ( (a4 & 1) != 0 )
  {
    v12 = 1LL;
  }
  else
  {
    v12 = (unsigned __int16)KeNumberNodes;
  }
  v13 = -1LL;
  v14 = &v11[v12];
  while ( 1 )
  {
    if ( v11 >= v14 )
    {
      if ( (a4 & 2) == 0 )
      {
        return v13;
      }
      a4 &= ~2u;
      goto LABEL_4;
    }
    if ( !byte_140E2DC48 )
    {
      break;
    }
    if ( (a4 & 2) == 0 )
    {
      break;
    }
    v21 = *v11;
    if ( v10 == (_DWORD)v21 || (*(_BYTE *)(*(_QWORD *)(384 * v21 + qword_140E2DC78 + 376) + 32LL) & 1) == 0 )
    {
      break;
    }
LABEL_24:
    ++v11;
  }
  v15 = 232LL * v9 + 57216LL * *v11 + *(_QWORD *)(v8 + 16) + 15696LL;
  PageFromSlabAllocator = MiGetPageFromSlabAllocator(v15, a4);
  v13 = PageFromSlabAllocator;
  if ( PageFromSlabAllocator == -1LL )
  {
    if ( (a4 & 2) == 0 && !*(_QWORD *)(v15 + 176) )
    {
      if ( a5 == (__int64 *)-1LL )
      {
        v22 = MiReplenishSlabAllocator(v15, 1uLL, a6);
        v23 = v11 - 1;
        if ( !v22 )
        {
          v23 = v11;
        }
        v11 = v23;
      }
      else if ( a5 )
      {
        *a5 = v15;
        return v13;
      }
    }
    v8 = a1;
    v9 = a2;
    goto LABEL_24;
  }
  v17 = 48 * PageFromSlabAllocator - 0x220000000000LL;
  v18 = 0;
  if ( (*(_QWORD *)(v17 + 40) & 0x10000000000LL) != 0 )
  {
    v18 = *(_DWORD *)(v17 + 36) & 0x18000000;
  }
  *(_DWORD *)(v17 + 36) = v18;
  if ( (a4 & 8) != 0 && MiPfnZeroingNeeded(v17, 1) )
  {
    MiZeroPhysicalPage(0LL, v13, (a4 >> 3) & 2, v20);
    *(_QWORD *)(v17 + 16) &= 0xFFFFFFFFFFFFFC1FuLL;
  }
  if ( (a4 & 4) != 0 && (HIWORD(*(_DWORD *)(v17 + 32)) & 0xC0) != 0x40 )
  {
    MiChangePageAttribute(v17, 1LL, a4 & 0x10 | 8);
  }
  return v13;
}
