/*
 * XREFs of IDListsDifferOnlyByFilterOrStack @ 0x1800D5A04
 * Callers:
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D5430 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x1800D5AC4 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z @ 0x1800D5B5C (-GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z.c)
 */

__int64 __fastcall IDListsDifferOnlyByFilterOrStack(struct _ITEMIDLIST_ABSOLUTE *a1, struct _ITEMIDLIST_ABSOLUTE *a2)
{
  const struct _ITEMIDLIST_ABSOLUTE *v2; // rbp
  const struct _ITEMIDLIST_ABSOLUTE *v3; // r14
  unsigned int v4; // esi
  LPCITEMIDLIST pidl1; // [rsp+20h] [rbp-18h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+58h] [rbp+20h] BYREF

  v2 = a2;
  v3 = a1;
  v4 = ILIsHiddenEqual(a1, a2, 4294967292LL);
  if ( v4 )
  {
    pidl1 = 0LL;
    GetNonFilteredRoot(v3, 1, (struct _ITEMIDLIST_ABSOLUTE **)&pidl1);
    pidl2 = 0LL;
    GetNonFilteredRoot(v2, 1, (struct _ITEMIDLIST_ABSOLUTE **)&pidl2);
    if ( pidl2 )
      v2 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl2;
    if ( pidl1 )
      v3 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl1;
    v4 = ILIsEqual((LPCITEMIDLIST)v3, (LPCITEMIDLIST)v2);
    ILFree((LPITEMIDLIST)pidl2);
    ILFree((LPITEMIDLIST)pidl1);
  }
  return v4;
}
