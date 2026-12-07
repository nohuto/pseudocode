/*
 * XREFs of CmpDoFindSubKeyByNumber
 * Callers:
 *     CmpFindSubKeyByNumberEx
 *     CmpKeyEnumStackEntryAdvance
 *     CmpKeyEnumStackEntryBegin
 *     CmpKeyEnumStackEntryNotifyPromotion
 * Callees:
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpDoFindSubKeyByNumber(ULONG_PTR BugCheckParameter3, _WORD *a2, unsigned int a3)
{
  __int64 v3; // rdi
  ULONG_PTR v8; // rdx
  unsigned __int64 CellFlat; // rax
  _WORD *v10; // rcx
  unsigned int v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // [rsp+38h] [rbp+10h] BYREF
  int v14; // [rsp+3Ch] [rbp+14h]

  v3 = 0LL;
  v13 = -1;
  v14 = 0;
  if ( *a2 == 26994 )
  {
    while ( (unsigned int)v3 < (unsigned __int16)a2[1] )
    {
      v8 = *(unsigned int *)&a2[2 * v3 + 2];
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        CellFlat = HvpGetCellFlat(BugCheckParameter3, v8, &v13);
      }
      else
      {
        CellFlat = HvpGetCellPaged(BugCheckParameter3, v8, (__int64)&v13);
      }
      v10 = (_WORD *)CellFlat;
      if ( !CellFlat )
      {
        return 0xFFFFFFFFLL;
      }
      v11 = *(unsigned __int16 *)(CellFlat + 2);
      if ( a3 < v11 )
      {
        if ( ((*v10 - 26220) & 0xFDFF) != 0 )
        {
          v12 = *(_DWORD *)&v10[2 * a3 + 2];
        }
        else
        {
          v12 = *(_DWORD *)&v10[4 * a3 + 2];
        }
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v13);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, &v13);
        }
        return v12;
      }
      a3 -= v11;
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v13);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, &v13);
      }
      v3 = (unsigned int)(v3 + 1);
    }
  }
  if ( ((*a2 - 26220) & 0xFDFF) != 0 )
  {
    return *(unsigned int *)&a2[2 * a3 + 2];
  }
  else
  {
    return *(unsigned int *)&a2[4 * a3 + 2];
  }
}
