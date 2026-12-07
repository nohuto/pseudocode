/*
 * XREFs of ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z
 * Callers:
 *     ?_IsUserLibraryRoot@CDefView@@AEAAHXZ
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z
 *     ?_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z
 *     ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z
 *     ?GetSearchScope@CStatusBarModuleInner@@AEAAJPEAPEAUIShellItem@@@Z
 *     GetRootLibraryFromItemOrSearch
 * Callees:
 *     ?GetScopesFromSearch@@YAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    {
      ScopesFromSearch = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))v7->lpVtbl->GetItemAt)(
                           v7,
                           0LL,
                           a2);
    }
    else
    {
      ScopesFromSearch = -2147467259;
    }
  }
  v5 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    ((void (__fastcall *)(struct IShellItemArray *))v5->lpVtbl->Release)(v5);
  }
  return (unsigned int)ScopesFromSearch;
}
