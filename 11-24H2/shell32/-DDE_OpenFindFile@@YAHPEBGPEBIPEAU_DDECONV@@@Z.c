/*
 * XREFs of ?DDE_OpenFindFile@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804CB7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z @ 0x1804CCB24 (-GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall DDE_OpenFindFile(const unsigned __int16 *a1, const unsigned int *a2, struct _DDECONV *a3)
{
  unsigned int v3; // ebx
  const ITEMIDLIST *PIDLFromDDEArgs; // rax
  ITEMIDLIST *v5; // rdi
  LPITEMIDLIST pidl; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  pidl = 0LL;
  PIDLFromDDEArgs = (const ITEMIDLIST *)GetPIDLFromDDEArgs(a1, a2, 0LL, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
  v5 = (ITEMIDLIST *)PIDLFromDDEArgs;
  if ( PIDLFromDDEArgs )
  {
    SHFindFiles(0LL, PIDLFromDDEArgs);
    ILFree(pidl);
    ILFree(v5);
    return 1;
  }
  return v3;
}
