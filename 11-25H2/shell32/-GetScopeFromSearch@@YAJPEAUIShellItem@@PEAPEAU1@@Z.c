/*
 * XREFs of ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18002659C
 * Callers:
 *     GetRootLibraryFromItemOrSearch @ 0x180025A1C (GetRootLibraryFromItemOrSearch.c)
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1801DEC64 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1801E6378 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z @ 0x1802A6144 (-GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z.c)
 *     ?_IsUserLibraryRoot@CDefView@@AEAAHXZ @ 0x1802F6BF4 (-_IsUserLibraryRoot@CDefView@@AEAAHXZ.c)
 *     ?_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z @ 0x1802F8530 (-_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z.c)
 *     ?GetSearchScope@CStatusBarModuleInner@@AEAAJPEAPEAUIShellItem@@@Z @ 0x18037BEF0 (-GetSearchScope@CStatusBarModuleInner@@AEAAJPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetScopesFromSearch@@YAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z @ 0x1800266D4 (-GetScopesFromSearch@@YAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetScopeFromSearch(struct IShellItem *a1, struct IShellItem **a2)
{
  int ScopesFromSearch; // ebx
  struct IShellItemArray *v5; // rcx
  struct IShellItemArray *v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  ScopesFromSearch = GetScopesFromSearch(a1, &v7);
  if ( ScopesFromSearch >= 0 )
  {
    v8 = 0;
    if ( ((int (__fastcall *)(struct IShellItemArray *, int *))v7->lpVtbl->GetCount)(v7, &v8) >= 0 && v8 == 1 )
      ScopesFromSearch = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))v7->lpVtbl->GetItemAt)(
                           v7,
                           0LL,
                           a2);
    else
      ScopesFromSearch = -2147467259;
  }
  v5 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    ((void (__fastcall *)(struct IShellItemArray *))v5->lpVtbl->Release)(v5);
  }
  return (unsigned int)ScopesFromSearch;
}
