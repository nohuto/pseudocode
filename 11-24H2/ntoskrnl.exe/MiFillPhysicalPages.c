/*
 * XREFs of MiFillPhysicalPages
 * Callers:
 *     MiGetCachedPoolPages
 *     MiInitializeDummyPages
 *     MiInitializeSystemPageTable
 *     MxMapVa
 * Callees:
 *     AccelBuildDescriptorMemoryFill
 *     AccelpSubmitWork
 *     KeZeroPages
 *     KiLowerIrqlProcessIrqlFlags
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiFlushSingleTbEntry
 *     MiMakeValidPte
 *     MiMapPageInHyperSpaceWorker
 *     MxGetPhase0Mapping
 */

void __fastcall MiFillPhysicalPages(__int64 *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  ULONG_PTR *v4; // r15
  void *MmInternal; // rsi
  unsigned __int64 Phase0Mapping; // rbx
  unsigned __int64 v10; // rdi
  ULONG_PTR ValidPte; // rax
  ULONG_PTR v12; // rdi
  __int64 v13; // [rsp+80h] [rbp+18h] BYREF

  v13 = a3;
  v4 = 0LL;
  LOBYTE(v13) = 17;
  MmInternal = KeGetCurrentPrcb()->MmInternal;
  if ( MmInternal )
  {
    Phase0Mapping = MiMapPageInHyperSpaceWorker(a2, &v13, 0x80000000LL);
  }
  else
  {
    Phase0Mapping = MxGetPhase0Mapping();
    v4 = (ULONG_PTR *)(((Phase0Mapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    ValidPte = MiMakeValidPte((unsigned __int64)v4, a2, -1610612732);
    v12 = ValidPte;
    if ( _bittest64(&MiFlags, 0x24u) && (ValidPte & 0x20) == 0 && (unsigned __int64)v4 >= 0xFFFFF6C000000000uLL )
    {
      MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v4, ValidPte, 128);
    }
    *v4 = v12;
  }
  if ( a4 )
  {
    memset64((void *)Phase0Mapping, a4, 0x200uLL);
  }
  else
  {
    if ( !a1 )
    {
LABEL_5:
      KeZeroPages((__m128i *)Phase0Mapping, 0x1000uLL);
      goto LABEL_6;
    }
    if ( (int)AccelBuildDescriptorMemoryFill(a1, Phase0Mapping, 4096LL, 0LL, 3LL) < 0
      || (int)AccelpSubmitWork(a1, 3LL) < 0 )
    {
      ++dword_140EF526C;
      goto LABEL_5;
    }
  }
LABEL_6:
  if ( MmInternal )
  {
    v10 = (unsigned __int8)v13;
    *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
    *(_QWORD *)(((Phase0Mapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
    if ( (_BYTE)v10 != 17 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v10);
      }
      __writecr8(v10);
    }
  }
  else
  {
    *v4 = CLFS_LSN_NULL_EXT;
    MiFlushSingleTbEntry(Phase0Mapping, 2, 1);
  }
}
