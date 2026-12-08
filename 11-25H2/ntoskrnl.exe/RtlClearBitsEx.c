/*
 * XREFs of RtlClearBitsEx
 * Callers:
 *     ExpSaPageGroupFreeMemory
 *     IopAddPageRangeToPageMaps
 *     IopLiveDumpDiscardVirtualAddressRange
 *     IopRemovePageFromPageMap
 *     MiActOnMirrorBitmap
 *     MiActOnPartitionNodePages
 *     MiAddRangeToPartitionTree
 *     MiApplyHotPatchToDriverDataPages
 *     MiClearMirrorBitmaps
 *     MiClearRangeInPartitionTree
 *     MiClearVadCellBits
 *     MiCopyToCfgBitMap
 *     MiDeleteAweInfoPages
 *     MiExtendDynamicBitMap
 *     MiFreeToSubAllocatedRegion
 *     MiGetHighestUltraLevel
 *     MiHotRemoveHugeRange
 *     MiInitializeSystemImageRegion
 *     MiInitializeUltraSpace
 *     MiMakeSystemRangeAvailable
 *     MiMarkRetpolineBits
 *     MiMarkSystemVaAllocated
 *     MiMirrorOmitPagesFromCopy
 *     MiMoveDirtyBitsToPfns
 *     MiObtainRelocationBits
 *     MiReturnImageBase
 *     MiUpdateLargePageBitMap
 *     RtlFindSetBitsAndClearEx
 *     RtlpHpFixedVsFree
 *     RtlShiftLeftBitMapEx
 * Callees:
 *     memset_0
 */

void __fastcall RtlClearBitsEx(_RTL_BITMAP_EX *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v5; // rdx
  _BYTE *v6; // rsi
  char v7; // al

  if ( a3 )
  {
    v3 = a3;
    v5 = a2 & 7;
    v6 = (char *)a1->Buffer + (a2 >> 3);
    if ( v5 + a3 <= 8 )
    {
      v7 = ~(byte_14002CA00[a3] << v5);
LABEL_4:
      *v6 &= v7;
      return;
    }
    if ( (_DWORD)v5 )
    {
      *v6++ &= byte_14002CA00[v5];
      v3 = a3 - (unsigned int)(8 - v5);
    }
    if ( v3 > 8 )
    {
      memset_0(v6, 0, v3 >> 3);
      v6 += v3 >> 3;
      v3 &= 7u;
    }
    if ( v3 )
    {
      v7 = byte_140013488[v3];
      goto LABEL_4;
    }
  }
}
