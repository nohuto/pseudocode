/*
 * XREFs of HvMarkCellDirty
 * Callers:
 *     CmpCreateTombstone
 *     CmpKeySecurityMarkDirtyForReferenceCountDecrement
 * Callees:
 *     HvLockHiveWriter
 *     HvpGetCellFlat
 *     HvpGetCellMap
 *     HvpGetCellPaged
 *     HvpMarkDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveWriter
 *     KeBugCheckEx
 */

__int64 __fastcall HvMarkCellDirty(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter4, char a3)
{
  ULONG_PTR v5; // rdi
  unsigned __int64 CellFlat; // rax
  int *v7; // r8
  int v8; // ebp
  int v9; // edi
  int v10; // edi
  unsigned int v12; // [rsp+50h] [rbp+8h] BYREF
  int v13; // [rsp+54h] [rbp+Ch]

  v12 = -1;
  v13 = 0;
  v5 = (unsigned int)BugCheckParameter4;
  if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 1) != 0 || (BugCheckParameter4 & 0x80000000) != 0LL )
  {
    return 0;
  }
  if ( !a3 )
  {
    HvLockHiveWriter(BugCheckParameter2);
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter2, (unsigned int)v5, &v12);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter2, v5, (__int64)&v12);
  }
  if ( ((CellFlat - 4) & -(__int64)(CellFlat != 0)) != 0 )
  {
    if ( !HvpGetCellMap(BugCheckParameter2, v5) )
    {
      KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, v5, 0x2A7uLL);
    }
    v8 = v5 - 4;
    v9 = *v7;
    if ( *v7 < 0 )
    {
      v9 = -v9;
    }
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v12);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, &v12);
    }
    v10 = HvpMarkDirty(BugCheckParameter2, v8, v9, 0);
    if ( !a3 )
    {
      HvUnlockHiveWriter(BugCheckParameter2);
    }
    if ( v10 >= 0 )
    {
      *(_BYTE *)(BugCheckParameter2 + 141) = 1;
      return 0;
    }
  }
  else
  {
    if ( !a3 )
    {
      HvUnlockHiveWriter(BugCheckParameter2);
    }
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v10;
}
