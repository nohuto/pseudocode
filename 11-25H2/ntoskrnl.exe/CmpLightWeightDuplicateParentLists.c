/*
 * XREFs of CmpLightWeightDuplicateParentLists
 * Callers:
 *     CmpLightWeightCreateModificationData
 * Callees:
 *     CmpDuplicateIndex
 *     CmpMarkEntireIndexDirty
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpLightWeightDuplicateParentLists(ULONG_PTR BugCheckParameter2, __int64 a2, __int64 a3)
{
  ULONG_PTR v5; // rdx
  unsigned __int64 CellFlat; // rax
  int v7; // ebp
  _DWORD *v8; // rsi
  __int64 v9; // r14
  unsigned int v10; // r15d
  int v11; // edi
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v13 = 0LL;
  HvpGetCellContextInitialize((__int64)&v13);
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter2, v5, &v13);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter2, v5, (__int64)&v13);
  }
  if ( CellFlat )
  {
    v7 = 0;
    v8 = (_DWORD *)(CellFlat + 20);
    v9 = a3 - CellFlat;
    while ( v7 < 2 )
    {
      v10 = v8[2];
      if ( v10 != -1 )
      {
        v11 = CmpMarkEntireIndexDirty(BugCheckParameter2, v10);
        if ( v11 < 0 )
        {
          goto LABEL_13;
        }
        v11 = CmpDuplicateIndex(BugCheckParameter2, v10, v7, (unsigned int *)(a3 + 4 * (v7 + 3LL)));
        if ( v11 < 0 )
        {
          goto LABEL_13;
        }
        *(_DWORD *)((char *)v8 + v9 - 16) = *v8;
      }
      ++v7;
      ++v8;
    }
    v11 = 0;
LABEL_13:
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v13);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v13);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v11;
}
