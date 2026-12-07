/*
 * XREFs of CmpRemoveValueFromList
 * Callers:
 *     CmDeleteValueKey
 *     CmpLightWeightPrepareDeleteValueKeyUoW
 *     CmSetValueKey
 * Callees:
 *     HvFreeCell
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvReallocateCell
 */

__int64 __fastcall CmpRemoveValueFromList(ULONG_PTR BugCheckParameter2, unsigned int a2, unsigned int *a3)
{
  unsigned int v3; // esi
  __int64 v4; // r14
  ULONG_PTR v6; // rdx
  unsigned int v8; // esi
  __int64 result; // rax
  unsigned __int64 CellFlat; // rax
  _DWORD *v11; // rdx
  ULONG_PTR v12; // rdx
  __int64 v13; // [rsp+40h] [rbp-10h] BYREF
  __int64 v14; // [rsp+90h] [rbp+40h] BYREF
  __int64 v15; // [rsp+98h] [rbp+48h] BYREF

  v3 = *a3;
  v4 = a2;
  v6 = a3[1];
  LODWORD(v14) = 0;
  v8 = v3 - 1;
  if ( v8 )
  {
    v15 = 0xFFFFFFFFLL;
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter2, v6, &v15);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter2, v6, (__int64)&v15);
    }
    if ( (unsigned int)v4 < v8 )
    {
      v11 = (_DWORD *)(CellFlat + 4 * v4);
      do
      {
        v4 = (unsigned int)(v4 + 1);
        *v11++ = *(_DWORD *)(CellFlat + 4 * v4);
      }
      while ( (unsigned int)v4 < v8 );
    }
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v15);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v15);
    }
    v12 = a3[1];
    v13 = 0LL;
    HvReallocateCell(BugCheckParameter2, v12, 4 * v8, 1, (unsigned int *)&v14, (unsigned __int64 *)&v13, (__int64)&v15);
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v15);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v15);
    }
    a3[1] = v14;
  }
  else
  {
    HvFreeCell(BugCheckParameter2, v6);
    a3[1] = -1;
  }
  result = 0LL;
  *a3 = v8;
  return result;
}
