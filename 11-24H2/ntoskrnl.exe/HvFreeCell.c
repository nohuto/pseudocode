/*
 * XREFs of HvFreeCell
 * Callers:
 *     CmDeleteValueKey
 *     CmpAddSubKeyEx
 *     CmpAddToLeaf
 *     CmpAddValueKeyNew
 *     CmpCheckAndFixSecurityCellsRefcount
 *     CmpConcatenateValueLists
 *     CmpCopyKeyPartial
 *     CmpCopyValue
 *     CmpCreateChild
 *     CmpCreateHiveRootCell
 *     CmpDereferenceSecurityNode
 *     CmpDuplicateIndex
 *     CmpFreeIndexByCell
 *     CmpFreeKeyBody
 *     CmpFreeKeyByCell
 *     CmpFreeKeyValueList
 *     CmpFreeKeyValues
 *     CmpFreeValue
 *     CmpFreeValueData
 *     CmpFullPromoteSingleKeyFromKeyNodeStacks
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpLightWeightCleanupSetValueKeyUoW
 *     CmpLightWeightCreateSetValueData
 *     CmpRemoveSubKeyCellNoCellRef
 *     CmpRemoveSubKeyFromList
 *     CmpRemoveValueFromList
 *     CmpSetSecurityDescriptorInfo
 *     CmpSetValueDataExisting
 *     CmpSetValueDataNew
 *     CmpSetValueKeyExisting
 *     CmpSplitLeaf
 *     CmpSyncKeyValues
 *     CmpTransMgrFreeVolatileData
 *     CmpUndoDeleteKeyForTrans
 *     CmRenameKey
 *     CmSetValueKey
 *     HvReallocateCell
 * Callees:
 *     HvLockHiveWriter
 *     HvpDelistFreeCell
 *     HvpEnlistFreeCell
 *     HvpGetBinContextInitialize
 *     HvpGetCellMap
 *     HvpMapEntryGetBinAddress
 *     HvpMarkCellDirty
 *     HvpRemoveFreeCellHint
 *     HvUnlockHiveWriter
 *     KeBugCheckEx
 */

__int64 __fastcall HvFreeCell(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3)
{
  ULONG_PTR v2; // r15
  __int64 CellMap; // rax
  __int64 v5; // rcx
  unsigned int v6; // r14d
  unsigned __int64 BinAddress; // rax
  _QWORD *v8; // r10
  __int64 v9; // rdx
  _DWORD *v10; // rsi
  unsigned int *v11; // rbx
  int v12; // eax
  int *i; // rdi
  unsigned int *v14; // r13
  unsigned int v15; // r12d
  unsigned int v16; // edx
  __int64 v17; // r9
  unsigned int v18; // ecx
  unsigned int v19; // r8d
  int v20; // eax
  __int64 v21; // rax
  unsigned int v22; // edi
  __int64 v23; // rsi
  __int64 v24; // r15
  __int64 v25; // r8
  unsigned int v27; // r8d
  unsigned int v28; // r8d
  unsigned int v29; // r11d
  __int64 v30; // rax
  int v31; // r8d
  _DWORD v32[18]; // [rsp+30h] [rbp-48h]
  unsigned int v33; // [rsp+90h] [rbp+18h] BYREF
  unsigned int v34; // [rsp+98h] [rbp+20h]

  v2 = (unsigned int)BugCheckParameter3;
  LOWORD(v33) = 0;
  v34 = 0;
  HvpGetBinContextInitialize(&v33);
  HvLockHiveWriter(BugCheckParameter2);
  CellMap = HvpGetCellMap(BugCheckParameter2, v2);
  if ( !CellMap )
  {
    KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, v2, 0x6BEuLL);
  }
  v6 = (unsigned int)v2 >> 31;
  BinAddress = HvpMapEntryGetBinAddress(v5, CellMap, &v33);
  v10 = (_DWORD *)BinAddress;
  if ( (*(_BYTE *)(v9 + 8) & 4) != 0 )
  {
    v28 = *(_DWORD *)(BinAddress + 4);
    v29 = v28 + *(_DWORD *)(BinAddress + 8);
    while ( v28 < v29 )
    {
      v30 = HvpGetCellMap(BugCheckParameter2, v28);
      *(_QWORD *)(v30 + 8) &= ~4uLL;
      v28 = v31 + 4096;
    }
  }
  v11 = (_DWORD *)((char *)v10 + *v8 + (v2 & 0xFFF));
  v12 = -*v11;
  v33 = v6 << 31;
  *v11 = v12;
  do
  {
    i = (int *)((char *)v11 + (int)*v11);
    if ( (unsigned int)v11 + *v11 - (unsigned int)v10 >= v10[2] || *i <= 0 )
    {
      for ( i = v10 + 8; ; i = (int *)((char *)i + *i) )
      {
        while ( 1 )
        {
          if ( i >= (int *)v11 )
          {
            goto LABEL_19;
          }
          v21 = *i;
          if ( (int)v21 > 0 )
          {
            break;
          }
          i = (int *)((char *)i - v21);
        }
        if ( (unsigned int *)((char *)i + *i) == v11 )
        {
          break;
        }
      }
      v14 = (unsigned int *)i;
      if ( v6 != 1
        && (int)HvpMarkCellDirty(BugCheckParameter2, (unsigned int)((_DWORD)i + v10[1] - (_DWORD)v10), 1, 0) < 0 )
      {
LABEL_19:
        v15 = v33;
        break;
      }
    }
    else
    {
      v14 = (unsigned int *)((char *)v11 + (int)*v11);
    }
    v15 = v6 << 31;
    HvpDelistFreeCell(BugCheckParameter2, (unsigned int)i + (v6 << 31) + v10[1] - (_DWORD)v10, v6);
    v16 = *v14;
    v17 = v34;
    v18 = *v11;
    v19 = ++v34;
    if ( v14 <= v11 )
    {
      *v14 = v16 + v18;
      v20 = v2 - v16;
      v11 = v14;
    }
    else
    {
      *v11 = v16 + v18;
      v20 = v18 + v2;
    }
    v32[v17] = v16;
    v32[v17 + 2] = v20;
  }
  while ( v19 < 2 );
  v22 = v15 + (_DWORD)v11 + v10[1] - (_DWORD)v10;
  if ( v34 )
  {
    v23 = 0LL;
    v24 = v34;
    do
    {
      v25 = (unsigned int)((v32[v23] >> 3) - 1);
      if ( (unsigned int)v25 >= 0x10 )
      {
        v27 = (unsigned int)v25 >> 4;
        if ( v27 > 0xFF )
        {
          v25 = 23LL;
        }
        else
        {
          _BitScanReverse(&v27, v27);
          v25 = v27 + 16;
        }
      }
      HvpRemoveFreeCellHint(BugCheckParameter2, v32[v23 + 2], v25, v6, v22);
      ++v23;
      --v24;
    }
    while ( v24 );
  }
  HvpEnlistFreeCell(BugCheckParameter2, v22, *v11, v6);
  return HvUnlockHiveWriter(BugCheckParameter2);
}
