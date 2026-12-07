/*
 * XREFs of CmpGetSecurityDescriptorNodeEx
 * Callers:
 *     CmpAssignKeySecurity
 *     CmpAssignSecurityDescriptor
 *     CmpCopyKeyPartial
 *     CmpCopyMergeOfLayeredKeyNode
 *     CmpCopySaclToVirtualKey
 *     CmpCreateChild
 *     CmpCreateHiveRootCell
 *     CmpLightWeightPrepareSetSecDescUoW
 *     CmpSyncKeyValues
 *     CmpUndoDeleteKeyForTrans
 * Callees:
 *     CmpFindMatchingDescriptorCell
 *     CmpInsertSecurityCellList
 *     CmpKeySecurityIncrementReferenceCount
 *     CmpUpdateKeyNodeAccessBits
 *     HvAllocateCell
 *     HvFreeCell
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 *     RtlLengthSecurityDescriptorStrict
 */

__int64 __fastcall CmpGetSecurityDescriptorNodeEx(
        ULONG_PTR BugCheckParameter2,
        unsigned int a2,
        __int64 a3,
        int a4,
        void *Src,
        char a6,
        unsigned int *a7)
{
  unsigned int v8; // esi
  ULONG_PTR v12; // rdx
  int inserted; // edi
  const void *v14; // r14
  unsigned int v15; // r15d
  __int64 CellFlat; // rax
  __int64 v17; // r14
  int v19; // eax
  unsigned int v20; // eax
  _DWORD *v21; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+30h] [rbp-20h] BYREF
  __int64 v23; // [rsp+38h] [rbp-18h] BYREF
  __int64 v24; // [rsp+40h] [rbp-10h] BYREF
  ULONG_PTR v25; // [rsp+80h] [rbp+30h] BYREF

  LODWORD(BugCheckParameter4) = 0;
  v23 = 0LL;
  v24 = 0LL;
  v8 = -1;
  LODWORD(v25) = -1;
  HvpGetCellContextInitialize((__int64)&v23);
  inserted = HvpMarkCellDirty(BugCheckParameter2, v12, 0, 0);
  if ( inserted < 0 )
  {
    return (unsigned int)inserted;
  }
  CmpUpdateKeyNodeAccessBits(BugCheckParameter2, a3, a2);
  v14 = Src;
  if ( CmpFindMatchingDescriptorCell(BugCheckParameter2, Src, a4, &BugCheckParameter4, 0LL) )
  {
    v15 = BugCheckParameter4;
    inserted = HvpMarkCellDirty(BugCheckParameter2, (unsigned int)BugCheckParameter4, 0, 0);
    if ( inserted < 0 )
    {
      return (unsigned int)inserted;
    }
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter2, v15, &v23);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter2, v15, (__int64)&v23);
    }
    v17 = CellFlat;
    inserted = CmpKeySecurityIncrementReferenceCount(CellFlat, BugCheckParameter2, v15, 0);
    if ( inserted < 0 )
    {
      goto LABEL_9;
    }
    *a7 = v15;
    goto LABEL_8;
  }
  if ( KeGetCurrentThread()->PreviousMode
    && (*(_DWORD *)(BugCheckParameter2 + 4112) & 0x20) != 0
    && *(_DWORD *)(BugCheckParameter2 + 1872) > 1u )
  {
    return (unsigned int)-1073741790;
  }
  v19 = RtlLengthSecurityDescriptorStrict((__int64)v14);
  inserted = HvAllocateCell(BugCheckParameter2, v19 + 20, a4, (unsigned int *)&v25, &v24, (__int64)&v23);
  if ( inserted < 0 )
  {
    v8 = v25;
    v17 = v24;
LABEL_9:
    if ( v17 )
    {
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v23);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v23);
      }
    }
    goto LABEL_12;
  }
  v20 = RtlLengthSecurityDescriptorStrict((__int64)v14);
  v21 = (_DWORD *)v24;
  *(_WORD *)v24 = 27507;
  v21[3] = 1;
  v21[4] = v20;
  memmove(v21 + 5, v14, v20);
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v23);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v23);
  }
  v8 = v25;
  v17 = 0LL;
  inserted = CmpInsertSecurityCellList(BugCheckParameter2, a2, v25, a6);
  if ( inserted >= 0 )
  {
    *a7 = v8;
    v8 = -1;
LABEL_8:
    inserted = 0;
    goto LABEL_9;
  }
LABEL_12:
  if ( v8 != -1 )
  {
    HvFreeCell(BugCheckParameter2, v8);
  }
  return (unsigned int)inserted;
}
