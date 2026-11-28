/*
 * XREFs of ?DDE_FindFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804D6E40
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z @ 0x1804D8704 (-GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall DDE_FindFolder(const unsigned __int16 *a1, const unsigned int *a2, struct _DDECONV *a3)
{
  unsigned int v3; // ebx
  ITEMIDLIST *PIDLFromDDEArgs; // rdi
  const ITEMIDLIST *v5; // rax
  ITEMIDLIST *v6; // rsi
  LPITEMIDLIST pidl; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  pidl = 0LL;
  PIDLFromDDEArgs = (ITEMIDLIST *)GetPIDLFromDDEArgs(a1, a2, 0LL, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
  if ( PIDLFromDDEArgs )
  {
    v5 = SHCloneSpecialIDList(0LL, 18, 0);
    v6 = (ITEMIDLIST *)v5;
    if ( v5 && ILIsEqual(v5, PIDLFromDDEArgs) )
      SHFindComputer(PIDLFromDDEArgs, 0LL);
    else
      SHFindFiles(PIDLFromDDEArgs, 0LL);
    ILFree(v6);
    ILFree(PIDLFromDDEArgs);
    ILFree(pidl);
    return 1;
  }
  return v3;
}
