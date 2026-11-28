/*
 * XREFs of GetRootLibraryFromItemOrSearch @ 0x180080B50
 * Callers:
 *     ?IsInLibrary@@YAHPEAUIShellItem@@@Z @ 0x1800A0174 (-IsInLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z @ 0x1802C9EEC (-LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z.c)
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ @ 0x180312B58 (-_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ.c)
 * Callees:
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x1800816A4 (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     GetRootLibraryFromItem @ 0x180081FEC (GetRootLibraryFromItem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
