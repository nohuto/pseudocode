/*
 * XREFs of ?CacheItemOnShellItem@@YAJPEAUIUnknown@@PEAUIItem@@@Z @ 0x18022829C
 * Callers:
 *     ?_ClearCachedItemsOnShellItems@@YAXPEAUIUnknown@@@Z @ 0x180355E50 (-_ClearCachedItemsOnShellItems@@YAXPEAUIUnknown@@@Z.c)
 *     ?_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180355F10 (-_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBU_GUID@@PEAP.c)
 *     ?_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@PEAPEAUISharedBitmap@@@Z @ 0x1803A9184 (-_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CacheItemOnShellItem(struct IUnknown *a1, IUnknown *a2)
{
  HRESULT v3; // ebx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  IShellItem *psi; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT ppunk; // [rsp+28h] [rbp-30h] BYREF

  v3 = -2147467259;
  if ( a1 )
  {
    memset(&ppunk, 0, sizeof(ppunk));
    if ( a2 )
    {
      ppunk.vt = 13;
      IUnknown_Set(&ppunk.punkVal, a2);
    }
    psi = 0LL;
    QueryInterface = a1->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psi);
    v3 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IShellItem **))QueryInterface)(
           a1,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &psi);
    if ( v3 >= 0 )
      v3 = SHSetTemporaryPropertyForItem(psi, &PKEY_ItemContext, &ppunk);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psi);
    PropVariantClear(&ppunk);
  }
  return (unsigned int)v3;
}
