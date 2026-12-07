/*
 * XREFs of MiDeleteUltraThreadContext
 * Callers:
 *     MiCombineIdenticalPages
 *     MiCreateUltraThreadContext
 *     MiDefragmentSlabWorker
 *     MiDeleteZeroThreadContext
 *     MiDereferenceHugeContext
 *     MiFindContiguousPagesEx
 *     MiFreeForkMappingPte
 *     MiHugePageOperation
 *     MiInitializeNewUltraHugeContext
 *     MiReleaseScrubPacket
 *     MiZeroInParallelWorker
 *     MiZeroLargePage
 *     MmDeleteProcessor
 *     MmInitializeProcessor
 *     MmRelocatePfnList
 * Callees:
 *     MI_PAGE_TO_FULL_COLOR
 *     MiArePageContentsZero
 *     MiGetUltraMapping
 *     MiManageUltraSpacePageTable
 *     MiReleaseFreshPage
 *     MiReleaseFreshPageAtDpc
 *     MiReleaseNonPagedResources
 */

__int64 __fastcall MiDeleteUltraThreadContext(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // esi
  __int64 *v3; // r14
  __int64 result; // rax
  unsigned int v5; // r12d
  unsigned int v6; // r15d
  unsigned __int64 v7; // rbp
  ULONG_PTR v8; // rcx
  __int64 v9; // rdi
  ULONG_PTR v10; // rcx
  __int64 v11; // rdi
  unsigned int v12; // eax
  unsigned int v13; // eax

  v1 = a1 + 16;
  v2 = 0;
  v3 = MiPageSizes;
  result = 1LL;
  do
  {
    if ( *(_BYTE *)(v1 + 8) )
    {
      v5 = 3;
      if ( *(_BYTE *)(v1 + 9) )
      {
        v5 = 1;
      }
      v6 = 6;
      if ( KeGetCurrentIrql() != 2 )
      {
        v6 = 2;
      }
      MiGetUltraMapping(v1 - 16, v2, *v3, v6);
      _InterlockedDecrement(&dword_140E3609C);
      v7 = 0LL;
      v8 = *(_QWORD *)(v1 - 8);
      if ( v8 != -1LL )
      {
        v9 = 48 * v8 - 0x220000000000LL;
        if ( byte_140E2DCC1 )
        {
          v12 = MI_PAGE_TO_FULL_COLOR(v8);
          MiManageUltraSpacePageTable(v9, v12, v5);
        }
        else
        {
          if ( (MiFlags & 0x80u) != 0LL && (++dword_140E302F0 & MmPageValidationFrequency) == 0 )
          {
            MiArePageContentsZero(v8, 1uLL);
          }
          if ( (v6 & 4) != 0 )
          {
            MiReleaseFreshPageAtDpc(v9);
          }
          else
          {
            MiReleaseFreshPage(v9);
          }
          v7 = 1LL;
        }
        *(_QWORD *)(v1 - 8) = -1LL;
      }
      v10 = *(_QWORD *)v1;
      if ( *(_QWORD *)v1 != -1LL )
      {
        v11 = 48 * v10 - 0x220000000000LL;
        if ( byte_140E2DCC1 )
        {
          v13 = MI_PAGE_TO_FULL_COLOR(v10);
          MiManageUltraSpacePageTable(v11, v13, v5);
        }
        else
        {
          if ( (MiFlags & 0x80u) != 0LL && (++dword_140E302F0 & MmPageValidationFrequency) == 0 )
          {
            MiArePageContentsZero(v10, 1uLL);
          }
          if ( (v6 & 4) != 0 )
          {
            MiReleaseFreshPageAtDpc(v11);
          }
          else
          {
            MiReleaseFreshPage(v11);
          }
          ++v7;
        }
        *(_QWORD *)v1 = -1LL;
      }
      *(_BYTE *)(v1 + 8) = 0;
      if ( v7 )
      {
        MiReleaseNonPagedResources((__int64)&MiSystemPartition, v7);
      }
      result = 1LL;
    }
    ++v2;
    v1 += 32LL;
    ++v3;
  }
  while ( v2 < 4 );
  return result;
}
