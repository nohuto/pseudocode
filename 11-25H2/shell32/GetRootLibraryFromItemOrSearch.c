/*
 * XREFs of GetRootLibraryFromItemOrSearch @ 0x180025A1C
 * Callers:
 *     ?IsInLibrary@@YAHPEAUIShellItem@@@Z @ 0x180014CE4 (-IsInLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z @ 0x1802CB76C (-LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z.c)
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ @ 0x18031A0E8 (-_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ.c)
 * Callees:
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18002659C (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     GetRootLibraryFromItem @ 0x180026EEC (GetRootLibraryFromItem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetRootLibraryFromItemOrSearch(struct IShellItem *a1, __int64 a2)
{
  int ScopeFromSearch; // ebx
  struct IShellItem *v6; // [rsp+40h] [rbp+18h] BYREF

  ScopeFromSearch = ((__int64 (*)(void))GetRootLibraryFromItem)();
  if ( ScopeFromSearch < 0 )
  {
    v6 = 0LL;
    ScopeFromSearch = GetScopeFromSearch(a1, &v6);
    if ( ScopeFromSearch >= 0 )
    {
      ScopeFromSearch = GetRootLibraryFromItem(v6, a2);
      ((void (__fastcall *)(struct IShellItem *))v6->lpVtbl->Release)(v6);
    }
  }
  return (unsigned int)ScopeFromSearch;
}
