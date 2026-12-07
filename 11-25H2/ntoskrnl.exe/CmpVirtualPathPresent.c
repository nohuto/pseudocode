/*
 * XREFs of CmpVirtualPathPresent
 * Callers:
 *     CmpReparseToVirtualPath
 * Callees:
 *     CmpBlockTwoHiveWrites
 *     CmpFindPathByNameEx
 *     CmpGetCmHiveFromVirtualPath
 *     CmpUnblockTwoHiveWrites
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

bool __fastcall CmpVirtualPathPresent(__m128i *a1)
{
  __int64 v1; // r14
  unsigned __int64 v2; // rsi
  char PathByName; // al
  ULONG_PTR v5; // rdi
  bool v6; // bl
  unsigned __int64 CellFlat; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-10h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+78h] [rbp+38h] BYREF
  unsigned int v11; // [rsp+80h] [rbp+40h] BYREF
  int v12; // [rsp+84h] [rbp+44h]
  __int64 v13; // [rsp+88h] [rbp+48h] BYREF

  v11 = -1;
  v1 = CmpMasterHive;
  v2 = 0LL;
  v12 = 0;
  BugCheckParameter3[0] = 0LL;
  LODWORD(BugCheckParameter4) = 0;
  v13 = 0LL;
  if ( (int)CmpGetCmHiveFromVirtualPath(a1, &v13) >= 0 && (int)CmpBlockTwoHiveWrites(v1, v13, 1) >= 0 )
  {
    PathByName = CmpFindPathByNameEx(0LL, a1, 0LL, 0, (unsigned int *)&BugCheckParameter4, BugCheckParameter3);
    v5 = BugCheckParameter3[0];
    v6 = PathByName;
    if ( BugCheckParameter3[0] )
    {
      if ( (*(_BYTE *)(BugCheckParameter3[0] + 140) & 1) != 0 )
      {
        CellFlat = HvpGetCellFlat(BugCheckParameter3[0], (unsigned int)BugCheckParameter4, &v11);
      }
      else
      {
        CellFlat = HvpGetCellPaged(BugCheckParameter3[0], BugCheckParameter4, (__int64)&v11);
      }
      v2 = CellFlat;
    }
    if ( v6 )
    {
      if ( v2 )
      {
        v6 = CmpVEEnabled && _bittest16((const signed __int16 *)(v2 + 2), 8u);
        goto LABEL_16;
      }
      v6 = 0;
    }
    else if ( v2 )
    {
LABEL_16:
      if ( (*(_BYTE *)(v5 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v5, (__int64)&v11);
      }
      else
      {
        HvpReleaseCellPaged(v5, &v11);
      }
    }
    CmpUnblockTwoHiveWrites(v1, v13);
    return v6;
  }
  return 0;
}
