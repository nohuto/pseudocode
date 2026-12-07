/*
 * XREFs of CmpFreeKeyValueList
 * Callers:
 *     CmpFullPromoteSingleKeyFromKeyNodeStacks
 *     CmpSyncKeyValues
 * Callees:
 *     CmpFreeValue
 *     HvFreeCell
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpFreeKeyValueList(ULONG_PTR BugCheckParameter3, _DWORD *a2)
{
  __int64 result; // rax
  _DWORD *v5; // rdx
  ULONG_PTR v6; // rdx
  unsigned __int64 CellFlat; // rax
  __int64 v8; // rsi
  unsigned __int64 i; // r14
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = 0LL;
  result = HvpGetCellContextInitialize((__int64)&v10);
  if ( *v5 )
  {
    v6 = (unsigned int)v5[1];
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter3, v6, &v10);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter3, v6, (__int64)&v10);
    }
    v8 = 0LL;
    for ( i = CellFlat; (unsigned int)v8 < *a2; v8 = (unsigned int)(v8 + 1) )
    {
      CmpFreeValue(BugCheckParameter3, *(unsigned int *)(i + 4 * v8));
    }
    result = HvFreeCell(BugCheckParameter3, (unsigned int)a2[1]);
    if ( i )
    {
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        return HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v10);
      }
      else
      {
        return HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v10);
      }
    }
  }
  return result;
}
