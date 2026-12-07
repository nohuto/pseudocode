/*
 * XREFs of CmpFreeKeyByCell
 * Callers:
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmpCleanupLightWeightUoWData
 *     CmpCopyMergeOfLayeredKeyNode
 *     CmpCreateChild
 *     CmpCreateTombstone
 *     CmpDeleteTree
 *     CmpLightWeightCommitDeleteKeyUoW
 *     CmpLightWeightPrepareAddKeyUoW
 *     CmpPartialPromoteSingleKeyFromKeyNodeStacks
 *     CmpRemoveHiveFromNamespace
 *     CmpSyncSubKeysAfterDelete
 *     CmpTransMgrFreeVolatileData
 *     CmRenameKey
 *     CmRestoreKey
 * Callees:
 *     CmLockHiveSecurityExclusive
 *     CmpFreeKeyBody
 *     CmpFreeSecurityDescriptor
 *     CmpFreeValue
 *     CmpMarkKeyDirty
 *     CmpRemoveSubKey
 *     CmUnlockHiveSecurity
 *     HvFreeCell
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpFreeKeyByCell(ULONG_PTR BugCheckParameter3, ULONG_PTR BugCheckParameter4, char a3)
{
  unsigned int v3; // esi
  unsigned int v5; // r14d
  signed int v7; // edi
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v9; // rdi
  ULONG_PTR v10; // rdx
  unsigned __int64 v11; // rax
  ULONG_PTR v13; // rdx
  unsigned __int64 CellPaged; // rax
  unsigned __int64 v15; // r15
  unsigned int v16[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v17[2]; // [rsp+28h] [rbp-8h] BYREF
  unsigned int v18; // [rsp+68h] [rbp+38h] BYREF
  int v19; // [rsp+6Ch] [rbp+3Ch]

  v18 = -1;
  v3 = 0;
  v16[0] = -1;
  v17[0] = -1;
  v5 = BugCheckParameter4;
  v19 = 0;
  v16[1] = 0;
  v17[1] = 0;
  CmLockHiveSecurityExclusive(BugCheckParameter3);
  v7 = CmpMarkKeyDirty(BugCheckParameter3, v5, a3);
  if ( v7 < 0 )
  {
    goto LABEL_21;
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, v5, &v18);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, v5, (__int64)&v18);
  }
  v9 = CellFlat;
  if ( !CellFlat )
  {
    v7 = -1073741670;
    goto LABEL_21;
  }
  if ( a3 == 1 )
  {
    if ( !CmpRemoveSubKey(BugCheckParameter3, *(unsigned int *)(CellFlat + 16), v5) )
    {
      goto LABEL_37;
    }
    v10 = *(unsigned int *)(v9 + 16);
    v11 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0
        ? HvpGetCellFlat(BugCheckParameter3, v10, v16)
        : HvpGetCellPaged(BugCheckParameter3, v10, (__int64)v16);
    if ( !v11 )
    {
      goto LABEL_37;
    }
    if ( !(*(_DWORD *)(v11 + 20) + *(_DWORD *)(v11 + 24)) )
    {
      *(_WORD *)(v11 + 52) = 0;
      *(_DWORD *)(v11 + 56) = 0;
    }
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v16);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v16);
    }
  }
  if ( (*(_BYTE *)(v9 + 2) & 0x42) == 0 )
  {
    if ( !*(_DWORD *)(v9 + 36) )
    {
LABEL_16:
      if ( *(_DWORD *)(v9 + 44) != -1 )
      {
        CmpFreeSecurityDescriptor(BugCheckParameter3, v5);
      }
      goto LABEL_18;
    }
    v13 = *(unsigned int *)(v9 + 40);
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      CellPaged = HvpGetCellFlat(BugCheckParameter3, v13, v17);
    }
    else
    {
      CellPaged = HvpGetCellPaged(BugCheckParameter3, v13, (__int64)v17);
    }
    v15 = CellPaged;
    if ( CellPaged )
    {
      if ( *(_DWORD *)(v9 + 36) )
      {
        do
        {
          CmpFreeValue(BugCheckParameter3, *(unsigned int *)(v15 + 4LL * v3++));
        }
        while ( v3 < *(_DWORD *)(v9 + 36) );
      }
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v17);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, v17);
      }
      HvFreeCell(BugCheckParameter3, *(unsigned int *)(v9 + 40));
      goto LABEL_16;
    }
LABEL_37:
    v7 = -1073741670;
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v18);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, &v18);
    }
    goto LABEL_21;
  }
LABEL_18:
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v18);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, &v18);
  }
  v7 = CmpFreeKeyBody(BugCheckParameter3, v5) == 0 ? 0xC000009A : 0;
LABEL_21:
  CmUnlockHiveSecurity(BugCheckParameter3);
  return (unsigned int)v7;
}
