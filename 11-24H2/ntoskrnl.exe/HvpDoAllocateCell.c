/*
 * XREFs of HvpDoAllocateCell
 * Callers:
 *     HvReallocateCell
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

__int64 __fastcall HvpDoAllocateCell(
        ULONG_PTR BugCheckParameter2,
        unsigned int a2,
        int a3,
        unsigned int *a4,
        _QWORD *a5,
        __int64 a6)
{
  __int64 v9; // rdi
  unsigned int v10; // ebx
  char v11; // bp
  unsigned int FreeCell; // r12d
  unsigned int *v13; // rbx
  unsigned int v14; // r8d
  unsigned int v15; // esi
  __int64 v16; // r8
  unsigned int v17; // eax
  _DWORD *v18; // rax
  int v19; // esi
  unsigned int v21; // ebx
  unsigned int v22; // r8d
  unsigned int v23; // eax
  ULONG_PTR v24; // rdx
  unsigned __int64 CellFlat; // rax
  bool v26; // zf
  unsigned int *v27; // rax
  int v28; // [rsp+30h] [rbp-48h] BYREF
  int v29; // [rsp+34h] [rbp-44h]
  __int64 v30; // [rsp+38h] [rbp-40h] BYREF
  __int64 v31; // [rsp+40h] [rbp-38h] BYREF

  v9 = a2;
  v30 = 0LL;
  v31 = 0LL;
  v28 = -1;
  HvpGetCellContextInitialize((__int64)&v30);
  v10 = ((unsigned int)v9 >> 3) - 1;
  if ( v10 >= 0x10 )
  {
    v21 = v10 >> 4;
    if ( v21 > 0xFF )
    {
      v10 = 23;
    }
    else
    {
      _BitScanReverse(&v21, v21);
      v10 = v21 + 16;
    }
  }
  HvLockHiveWriter(BugCheckParameter2);
  v11 = 1;
  FreeCell = HvpFindFreeCell(BugCheckParameter2, v10, v9, a3, (unsigned __int64 *)&v31, &v30);
  if ( FreeCell == -1 )
  {
    v19 = HvpAddBin(BugCheckParameter2, v9, a3, &v28);
    if ( v19 < 0 )
    {
      v13 = (unsigned int *)v31;
      goto LABEL_14;
    }
    FreeCell = v28 + 32;
    v24 = (unsigned int)(v28 + 32);
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter2, v24, &v30);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter2, v24, (__int64)&v30);
    }
    v13 = 0LL;
    v26 = CellFlat == 0;
    v27 = (unsigned int *)(CellFlat - 4);
    if ( !v26 )
    {
      v13 = v27;
    }
  }
  else
  {
    v13 = (unsigned int *)v31;
  }
  v14 = *v13;
  v15 = *v13 - v9;
  if ( v15 < 8 )
  {
    HvpDelistFreeCell(BugCheckParameter2, FreeCell, a3);
    *v13 = -*v13;
  }
  else
  {
    *(unsigned int *)((char *)v13 + v9) = v15;
    *v13 = -(int)v9;
    if ( v28 == -1 )
    {
      v16 = (v14 >> 3) - 1;
      v29 = 0;
      if ( (unsigned int)v16 >= 0x10 )
      {
        v22 = (unsigned int)v16 >> 4;
        if ( v22 > 0xFF )
        {
          v16 = 23LL;
        }
        else
        {
          _BitScanReverse(&v22, v22);
          v16 = v22 + 16;
        }
      }
      v29 = 0;
      v17 = (v15 >> 3) - 1;
      if ( v17 >= 0x10 )
      {
        v23 = v17 >> 4;
        if ( v23 > 0xFF )
        {
          v17 = 23;
        }
        else
        {
          _BitScanReverse(&v23, v23);
          v17 = v23 + 16;
        }
      }
      if ( (_DWORD)v16 == v17 )
      {
        goto LABEL_11;
      }
      HvpRemoveFreeCellHint(BugCheckParameter2, FreeCell, v16, a3, 0);
    }
    HvpEnlistFreeCell(BugCheckParameter2, FreeCell + (unsigned int)v9, v15, a3);
  }
LABEL_11:
  HvUnlockHiveWriter(BugCheckParameter2);
  v11 = 0;
  if ( a5 )
  {
    v18 = v13 + 1;
    v13 = 0LL;
    *a5 = v18;
    HvpGetCellContextMove(a6, (__int64)&v30);
  }
  *a4 = FreeCell;
  v19 = 0;
LABEL_14:
  if ( v13 )
  {
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v30);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v30);
    }
  }
  if ( v11 )
  {
    HvUnlockHiveWriter(BugCheckParameter2);
  }
  return (unsigned int)v19;
}
