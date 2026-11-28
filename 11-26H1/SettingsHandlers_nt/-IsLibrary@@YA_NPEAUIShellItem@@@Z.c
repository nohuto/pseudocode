/*
 * XREFs of ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x180120F60
 * Callers:
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x18011CDEC (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 *     ?g_IsValidForLibrary@Personalization@SystemSettings@@YA_NPEFAU_ITEMIDLIST@@@Z @ 0x1801A0640 (-g_IsValidForLibrary@Personalization@SystemSettings@@YA_NPEFAU_ITEMIDLIST@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180011662 (memcmp_0.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall IsLibrary(struct IShellItem *a1)
{
  bool v2; // si
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 Buf1; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  v5 = 0LL;
  QueryInterface = a1->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  if ( ((int (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v5) >= 0 )
  {
    Buf1 = 0LL;
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, __int128 *))(*(_QWORD *)v5 + 112LL))(
           v5,
           &PKEY_NamespaceCLSID,
           &Buf1) >= 0 )
      v2 = memcmp_0(&Buf1, &GUID_a5a3563a_5755_4a6f_854e_afa3230b199f, 0x10uLL) == 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  return v2;
}
