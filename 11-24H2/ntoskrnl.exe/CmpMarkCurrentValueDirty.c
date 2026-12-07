/*
 * XREFs of CmpMarkCurrentValueDirty
 * Callers:
 *     CmpLoadHiveThread
 * Callees:
 *     CmpFindSubKeyByNameWithStatus
 *     CmpFindValueByName
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpMarkCurrentValueDirty(ULONG_PTR BugCheckParameter3, ULONG_PTR a2)
{
  bool v3; // zf
  __int64 result; // rax
  unsigned int ValueByName; // edi
  ULONG_PTR BugCheckParameter4; // [rsp+30h] [rbp+10h] BYREF
  unsigned int v7; // [rsp+40h] [rbp+20h] BYREF
  int v8; // [rsp+44h] [rbp+24h]

  v7 = -1;
  v3 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
  v8 = 0;
  if ( v3 )
  {
    result = HvpGetCellPaged(BugCheckParameter3, a2, (__int64)&v7);
  }
  else
  {
    result = HvpGetCellFlat(BugCheckParameter3, a2, &v7);
  }
  if ( result )
  {
    LODWORD(BugCheckParameter4) = 0;
    CmpFindSubKeyByNameWithStatus(BugCheckParameter3, result, (unsigned __int16 *)&CmpSelectString, &BugCheckParameter4);
    result = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0
           ? HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v7)
           : HvpReleaseCellPaged(BugCheckParameter3, &v7);
    if ( (_DWORD)BugCheckParameter4 != -1 )
    {
      result = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0
             ? HvpGetCellFlat(BugCheckParameter3, (unsigned int)BugCheckParameter4, &v7)
             : HvpGetCellPaged(BugCheckParameter3, BugCheckParameter4, (__int64)&v7);
      if ( result )
      {
        ValueByName = CmpFindValueByName(BugCheckParameter3, result, &CmpCurrentString.Length);
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          result = HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v7);
        }
        else
        {
          result = HvpReleaseCellPaged(BugCheckParameter3, &v7);
        }
        if ( ValueByName != -1 )
        {
          return HvpMarkCellDirty(BugCheckParameter3, ValueByName, 0, 0);
        }
      }
    }
  }
  return result;
}
