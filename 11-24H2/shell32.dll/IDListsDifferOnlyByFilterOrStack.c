/*
 * XREFs of IDListsDifferOnlyByFilterOrStack
 * Callers:
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ?GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z
 */

_BOOL8 __fastcall IDListsDifferOnlyByFilterOrStack(const ITEMIDLIST *a1, const ITEMIDLIST *a2)
{
  const ITEMIDLIST *v2; // rbp
  const ITEMIDLIST *v3; // r14
  BOOL v4; // esi
  LPCITEMIDLIST pidl1; // [rsp+20h] [rbp-18h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+58h] [rbp+20h] BYREF

  v2 = a2;
  v3 = a1;
  v4 = ILIsHiddenEqual(a1, a2, -4);
  if ( v4 )
  {
    pidl1 = 0LL;
    GetNonFilteredRoot(v3, 1, (struct _ITEMIDLIST_ABSOLUTE **)&pidl1);
    pidl2 = 0LL;
    GetNonFilteredRoot(v2, 1, (struct _ITEMIDLIST_ABSOLUTE **)&pidl2);
    if ( pidl2 )
    {
      v2 = pidl2;
    }
    if ( pidl1 )
    {
      v3 = pidl1;
    }
    v4 = ILIsEqual(v3, v2);
    ILFree((LPITEMIDLIST)pidl2);
    ILFree((LPITEMIDLIST)pidl1);
  }
  return v4;
}
