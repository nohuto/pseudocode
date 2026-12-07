/*
 * XREFs of ?IsAgile@@YA_NPEAUIUnknown@@@Z
 * Callers:
 *     ?put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
char __fastcall IsAgile(struct IUnknown *a1)
{
  char v2; // di
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v5 = 0LL;
  if ( !a1
    || (QueryInterface = a1->lpVtbl->QueryInterface,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5),
        ((int (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
          a1,
          &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90,
          &v5) >= 0) )
  {
    v2 = 1;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  return v2;
}
