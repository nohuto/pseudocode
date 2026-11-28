/*
 * XREFs of ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x1801783EC
 * Callers:
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x180174718 (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 *     ?g_IsValidForLibrary@Personalization@SystemSettings@@YA_NPEFAU_ITEMIDLIST@@@Z @ 0x1801FA3D0 (-g_IsValidForLibrary@Personalization@SystemSettings@@YA_NPEFAU_ITEMIDLIST@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall IsLibrary(struct IShellItem *a1)
{
  char v2; // si
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  __int64 v4; // rax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  v6 = 0LL;
  QueryInterface = a1->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  if ( ((int (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v6) >= 0 )
  {
    v7 = 0LL;
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, __int128 *))(*(_QWORD *)v6 + 112LL))(
           v6,
           &PKEY_NamespaceCLSID,
           &v7) >= 0 )
    {
      v4 = v7 - *(_QWORD *)&GUID_a5a3563a_5755_4a6f_854e_afa3230b199f.Data1;
      if ( (_QWORD)v7 == *(_QWORD *)&GUID_a5a3563a_5755_4a6f_854e_afa3230b199f.Data1 )
        v4 = *((_QWORD *)&v7 + 1) - *(_QWORD *)GUID_a5a3563a_5755_4a6f_854e_afa3230b199f.Data4;
      if ( !v4 )
        v2 = 1;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return v2;
}
