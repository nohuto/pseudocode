/*
 * XREFs of MiDeleteUltraMapContext
 * Callers:
 *     MiGetUltraMdlContext
 *     MiReclaimUnusedUltraMdlMaps
 * Callees:
 *     MI_PAGE_TO_FULL_COLOR
 *     MiArePageContentsZero
 *     MiGetUltraMapping
 *     MiManageUltraSpacePageTable
 *     MiReleaseFreshPage
 *     MiReleaseFreshPageAtDpc
 *     MiReleaseNonPagedResources
 */

void __fastcall MiDeleteUltraMapContext(__int64 a1, int a2)
{
  unsigned int v3; // r12d
  unsigned __int8 CurrentIrql; // al
  char v5; // r15
  __int64 v6; // r14
  ULONG_PTR *v7; // rsi
  unsigned __int64 v8; // rdi
  ULONG_PTR v9; // rcx
  __int64 *v10; // rbx
  unsigned int v11; // eax

  if ( *(_BYTE *)(a1 + 24) )
  {
    v3 = *(_BYTE *)(a1 + 25) != 0 ? 0xFFFFFFFE : 0;
    CurrentIrql = KeGetCurrentIrql();
    v5 = 6;
    v6 = 2LL;
    if ( CurrentIrql != 2 )
    {
      v5 = 2;
    }
    MiGetUltraMapping(a1, a2, MiPageSizes[a2], v5);
    _InterlockedDecrement(&dword_140E3609C);
    v7 = (ULONG_PTR *)(a1 + 8);
    v8 = 0LL;
    do
    {
      v9 = *v7;
      if ( *v7 != -1LL )
      {
        v10 = (__int64 *)(48 * v9 - 0x220000000000LL);
        if ( byte_140E2DCC1 )
        {
          v11 = MI_PAGE_TO_FULL_COLOR(v9);
          MiManageUltraSpacePageTable(v10, v11, v3 + 3);
        }
        else
        {
          if ( (MiFlags & 0x80u) != 0LL && (++dword_140E302F0 & MmPageValidationFrequency) == 0 )
          {
            MiArePageContentsZero(v9, 1uLL);
          }
          if ( (v5 & 4) != 0 )
          {
            MiReleaseFreshPageAtDpc((__int64)v10);
          }
          else
          {
            MiReleaseFreshPage((__int64)v10);
          }
          ++v8;
        }
        *v7 = -1LL;
      }
      ++v7;
      --v6;
    }
    while ( v6 );
    *(_BYTE *)(a1 + 24) = 0;
    if ( v8 )
    {
      MiReleaseNonPagedResources((__int64)&MiSystemPartition, v8);
    }
  }
}
