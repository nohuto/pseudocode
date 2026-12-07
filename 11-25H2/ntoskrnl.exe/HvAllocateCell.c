/*
 * XREFs of HvAllocateCell
 * Callers:
 *     CmpAddSubKeyEx
 *     CmpAddValueKeyNew
 *     CmpAddValueKeyTombstone
 *     CmpAddValueToListEx
 *     CmpConcatenateValueLists
 *     CmpCopyCell
 *     CmpCopyMergeOfLayeredKeyNode
 *     CmpCreateChild
 *     CmpCreateHiveRootCell
 *     CmpCreateRootNode
 *     CmpCreateTombstone
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpLightWeightPrepareAddKeyUoW
 *     CmpSetSecurityDescriptorInfo
 *     CmpSetValueDataExisting
 *     CmpSetValueDataNew
 *     CmpSetValueKeyExisting
 *     CmpSplitLeaf
 *     CmRenameKey
 *     HvDuplicateCell
 * Callees:
 *     HvLockHiveWriter
 *     HvpAddBin
 *     HvpDelistFreeCell
 *     HvpEnlistFreeCell
 *     HvpFindFreeCell
 *     HvpGetCellContextInitialize
 *     HvpGetCellContextMove
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvpRemoveFreeCellHint
 *     HvUnlockHiveWriter
 */

__int64 __fastcall HvAllocateCell(
        ULONG_PTR BugCheckParameter2,
        int a2,
        int a3,
        unsigned int *a4,
        _QWORD *a5,
        __int64 a6)
{
  unsigned int v8; // edx
  int v9; // eax
  __int64 v10; // rbx
  unsigned int v11; // esi
  char v12; // r12
  unsigned int FreeCell; // r15d
  unsigned int *v14; // rsi
  unsigned int v15; // r8d
  unsigned int v16; // r14d
  __int64 v17; // r8
  unsigned int v18; // eax
  _DWORD *v19; // rax
  unsigned int v20; // ebx
  int v21; // r14d
  unsigned int v23; // esi
  unsigned int v24; // r8d
  unsigned int v25; // eax
  ULONG_PTR v26; // rdx
  unsigned __int64 CellFlat; // rax
  __int64 v28; // [rsp+38h] [rbp-18h] BYREF
  __int64 v29; // [rsp+40h] [rbp-10h] BYREF
  int v30; // [rsp+98h] [rbp+48h] BYREF
  unsigned int *v31; // [rsp+A8h] [rbp+58h]

  v31 = a4;
  v8 = (a2 + 11) & 0xFFFFFFF8;
  v9 = 0;
  v10 = 0x4000LL;
  while ( v8 > (unsigned int)v10 )
  {
    v10 = (unsigned int)(2 * v10);
    ++v9;
  }
  if ( !v9 )
  {
    v10 = v8;
  }
  if ( (unsigned int)v10 > 0x100000 )
  {
    return (unsigned int)-1073741670;
  }
  v28 = 0LL;
  v30 = -1;
  v29 = 0LL;
  HvpGetCellContextInitialize((__int64)&v28);
  v11 = ((unsigned int)v10 >> 3) - 1;
  if ( v11 >= 0x10 )
  {
    v23 = v11 >> 4;
    if ( v23 > 0xFF )
    {
      v11 = 23;
    }
    else
    {
      _BitScanReverse(&v23, v23);
      v11 = v23 + 16;
    }
  }
  HvLockHiveWriter(BugCheckParameter2);
  v12 = 1;
  FreeCell = HvpFindFreeCell(BugCheckParameter2, v11, v10, a3, (unsigned __int64 *)&v29, &v28);
  if ( FreeCell != -1 )
  {
    v14 = (unsigned int *)v29;
    goto LABEL_9;
  }
  v21 = HvpAddBin(BugCheckParameter2, v10, a3, &v30);
  if ( v21 >= 0 )
  {
    FreeCell = v30 + 32;
    v26 = (unsigned int)(v30 + 32);
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter2, v26, &v28);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter2, v26, (__int64)&v28);
    }
    v14 = (unsigned int *)((CellFlat - 4) & -(__int64)(CellFlat != 0));
LABEL_9:
    v15 = *v14;
    v16 = *v14 - v10;
    if ( v16 < 8 )
    {
      HvpDelistFreeCell(BugCheckParameter2, FreeCell, a3);
      *v14 = -*v14;
    }
    else
    {
      *(unsigned int *)((char *)v14 + v10) = v16;
      *v14 = -(int)v10;
      if ( v30 == -1 )
      {
        v17 = (v15 >> 3) - 1;
        if ( (unsigned int)v17 >= 0x10 )
        {
          v24 = (unsigned int)v17 >> 4;
          if ( v24 > 0xFF )
          {
            v17 = 23LL;
          }
          else
          {
            _BitScanReverse(&v24, v24);
            v17 = v24 + 16;
          }
        }
        v18 = (v16 >> 3) - 1;
        if ( v18 >= 0x10 )
        {
          v25 = v18 >> 4;
          if ( v25 > 0xFF )
          {
            v18 = 23;
          }
          else
          {
            _BitScanReverse(&v25, v25);
            v18 = v25 + 16;
          }
        }
        if ( (_DWORD)v17 == v18 )
        {
          goto LABEL_16;
        }
        HvpRemoveFreeCellHint(BugCheckParameter2, FreeCell, v17, a3, 0);
      }
      HvpEnlistFreeCell(BugCheckParameter2, (unsigned int)v10 + FreeCell, v16, a3);
    }
LABEL_16:
    HvUnlockHiveWriter(BugCheckParameter2);
    v12 = 0;
    if ( a5 )
    {
      v19 = v14 + 1;
      v14 = 0LL;
      *a5 = v19;
      HvpGetCellContextMove(a6, (__int64)&v28);
    }
    v20 = FreeCell;
    v21 = 0;
    goto LABEL_19;
  }
  v14 = (unsigned int *)v29;
  v20 = 0;
LABEL_19:
  if ( v14 )
  {
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v28);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v28);
    }
  }
  if ( v12 )
  {
    HvUnlockHiveWriter(BugCheckParameter2);
  }
  if ( v21 >= 0 )
  {
    v21 = 0;
    *v31 = v20;
  }
  return (unsigned int)v21;
}
