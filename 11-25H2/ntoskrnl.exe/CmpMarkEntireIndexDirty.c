/*
 * XREFs of CmpMarkEntireIndexDirty
 * Callers:
 *     CmpLightWeightDuplicateParentLists
 *     CmRenameKey
 * Callees:
 *     HvLockHiveWriter
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveWriter
 */

__int64 __fastcall CmpMarkEntireIndexDirty(ULONG_PTR BugCheckParameter3, ULONG_PTR BugCheckParameter4)
{
  unsigned int v3; // esi
  ULONG_PTR v4; // rdx
  unsigned __int64 CellFlat; // rax
  _WORD *v6; // rdi
  unsigned int i; // esi
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  v3 = BugCheckParameter4;
  HvpGetCellContextInitialize((__int64)&v9);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, v4, &v9);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, v4, (__int64)&v9);
  }
  v6 = (_WORD *)CellFlat;
  HvLockHiveWriter(BugCheckParameter3);
  if ( (int)HvpMarkCellDirty(BugCheckParameter3, v3, 1, 0) >= 0 && *v6 == 26994 )
  {
    for ( i = 0; i < (unsigned __int16)v6[1]; ++i )
    {
      if ( (int)HvpMarkCellDirty(BugCheckParameter3, *(unsigned int *)&v6[2 * i + 2], 1, 0) < 0 )
      {
        break;
      }
    }
  }
  HvUnlockHiveWriter(BugCheckParameter3);
  if ( v6 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v9);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v9);
    }
  }
  return 0LL;
}
