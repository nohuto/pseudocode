/*
 * XREFs of ?ndisResizeRefCountBlock@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@@Z
 * Callers:
 *     NdisReferenceWithTag
 * Callees:
 *     ?ndisFreeRefCountAuxiliaryMemory@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@@Z
 *     ?ndisResizeRefCountBlockTagged@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@E@Z
 */

void __fastcall ndisResizeRefCountBlock(struct _NDIS_REFCOUNT_BLOCK *a1)
{
  int NumOverflowTaggedEntries; // edx
  unsigned __int8 v3; // dl

  if ( !a1->Type )
  {
    NumOverflowTaggedEntries = a1->NumOverflowTaggedEntries;
    if ( (_BYTE)NumOverflowTaggedEntries == 0xFF )
    {
      ndisFreeRefCountAuxiliaryMemory(a1);
      a1->Type = 2;
    }
    else
    {
      if ( (unsigned int)(NumOverflowTaggedEntries + 2) > 0xFF )
      {
        v3 = -1;
      }
      else
      {
        v3 = NumOverflowTaggedEntries + 2;
      }
      ndisResizeRefCountBlockTagged(a1, v3);
    }
  }
}
