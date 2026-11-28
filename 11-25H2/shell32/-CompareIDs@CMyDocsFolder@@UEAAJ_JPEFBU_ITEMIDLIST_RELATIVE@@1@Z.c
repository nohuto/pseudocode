/*
 * XREFs of ?CompareIDs@CMyDocsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803B52A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x1800FF418 (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 *     ?_GetFolder@CMyDocsFolder@@AEAAJXZ @ 0x180229F84 (-_GetFolder@CMyDocsFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CMyDocsFolder::CompareIDs(
        struct IShellFolder **this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  __int64 result; // rax

  result = CMyDocsFolder::_GetFolder((CMyDocsFolder *)(this - 1));
  if ( (int)result >= 0 )
    return SHCompareIDs(this[4], a2, a3, a4, 0LL);
  return result;
}
