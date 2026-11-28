/*
 * XREFs of ?DDE_ShellFile@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804D7410
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecCommandFile @ 0x1803EEB88 (ShellExecCommandFile.c)
 *     ?GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z @ 0x1804D8704 (-GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall DDE_ShellFile(const unsigned __int16 *a1, const unsigned int *a2, struct _DDECONV *a3)
{
  __int64 result; // rax
  ITEMIDLIST *v4; // rbx
  LPITEMIDLIST pidl; // [rsp+48h] [rbp+20h] BYREF

  pidl = 0LL;
  result = (__int64)GetPIDLFromDDEArgs(a1, a2, 0LL, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
  v4 = (ITEMIDLIST *)result;
  if ( result )
  {
    ShellExecCommandFile((const ITEMIDLIST *)result);
    ILFree(v4);
    ILFree(pidl);
    return 1LL;
  }
  return result;
}
