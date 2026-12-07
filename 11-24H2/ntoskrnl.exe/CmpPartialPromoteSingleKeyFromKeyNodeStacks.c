/*
 * XREFs of CmpPartialPromoteSingleKeyFromKeyNodeStacks
 * Callers:
 *     CmpPromoteSingleKeyFromKcbStacks
 *     CmpPromoteSingleKeyFromParentKcbAndChildKeyNode
 *     CmpPromoteSubtree
 * Callees:
 *     CmpAddSubKeyEx
 *     CmpCopyMergeOfLayeredKeyNode
 *     CmpFreeKeyByCell
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 */

__int64 __fastcall CmpPartialPromoteSingleKeyFromKeyNodeStacks(__int16 *a1, __int64 a2)
{
  __int16 v3; // dx
  __int64 EntryAtLayerHeight; // r14
  __int16 v5; // dx
  __int64 v6; // r9
  __int16 v7; // dx
  __int16 *v8; // r10
  __int64 v9; // r15
  __int64 v10; // r13
  __int64 v11; // rax
  __int16 v12; // dx
  signed int v13; // r8d
  int v14; // eax
  ULONG_PTR v15; // rbp
  int v16; // esi
  unsigned int v17; // edi
  __int64 v19; // rax
  char v20; // cl
  unsigned __int16 v21; // dx
  unsigned __int16 v22; // ax
  __int64 v23; // rdx
  _DWORD *v24; // r8
  unsigned __int64 CellFlat; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+60h] [rbp+8h] BYREF

  v3 = *a1;
  LODWORD(BugCheckParameter4) = -1;
  EntryAtLayerHeight = CmpKeyNodeStackGetEntryAtLayerHeight(a2, v3);
  v9 = CmpKeyNodeStackGetEntryAtLayerHeight(v6, v5);
  if ( *(_DWORD *)(EntryAtLayerHeight + 8) == -1 )
  {
    v10 = 0LL;
    while ( v7 >= 0 )
    {
      v11 = CmpKeyNodeStackGetEntryAtLayerHeight((__int64)v8, v7);
      if ( *(_DWORD *)(v11 + 8) != -1 )
      {
        v10 = v11;
        break;
      }
      v7 = v12 - 1;
    }
    v13 = *(_DWORD *)(v9 + 8);
    if ( v13 < 0 )
    {
      v14 = 1;
    }
    else
    {
      v14 = *(_DWORD *)(v10 + 8) >> 31;
    }
    v15 = *(_QWORD *)v9;
    v16 = CmpCopyMergeOfLayeredKeyNode(v8, *(_QWORD *)v9, v13, 2, v14, (unsigned int *)&BugCheckParameter4);
    if ( v16 < 0 || (v16 = HvpMarkCellDirty(v15, *(unsigned int *)(v9 + 8), 0, 0), v16 < 0) )
    {
      v17 = BugCheckParameter4;
    }
    else
    {
      v17 = BugCheckParameter4;
      v16 = CmpAddSubKeyEx(v15, *(unsigned int *)(v9 + 8), BugCheckParameter4, 0);
      if ( v16 >= 0 )
      {
        v19 = *(_QWORD *)(v10 + 16);
        v20 = *(_BYTE *)(v19 + 2);
        v21 = *(_WORD *)(v19 + 72);
        v22 = 2 * v21;
        if ( (v20 & 0x20) == 0 )
        {
          v22 = v21;
        }
        v23 = *(_QWORD *)(v9 + 16);
        if ( (unsigned __int16)*(_DWORD *)(v23 + 52) < (unsigned int)v22 )
        {
          *(_WORD *)(v23 + 52) = v22;
        }
        *(_QWORD *)EntryAtLayerHeight = v15;
        v24 = (_DWORD *)(EntryAtLayerHeight + 24);
        *(_DWORD *)(EntryAtLayerHeight + 8) = v17;
        if ( (*(_BYTE *)(v15 + 140) & 1) != 0 )
        {
          CellFlat = HvpGetCellFlat(v15, v17, v24);
        }
        else
        {
          CellFlat = HvpGetCellPaged(v15, v17, (__int64)v24);
        }
        *(_QWORD *)(EntryAtLayerHeight + 16) = CellFlat;
        v17 = -1;
        v16 = 0;
      }
    }
    if ( v17 != -1 )
    {
      CmpFreeKeyByCell(v15, v17, 0);
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)v16;
}
