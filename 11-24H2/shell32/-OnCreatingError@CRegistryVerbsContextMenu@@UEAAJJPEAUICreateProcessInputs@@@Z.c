/*
 * XREFs of ?OnCreatingError@CRegistryVerbsContextMenu@@UEAAJJPEAUICreateProcessInputs@@@Z @ 0x1803AE710
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRegistryVerbsContextMenu::OnCreatingError(
        CRegistryVerbsContextMenu *this,
        int a2,
        struct ICreateProcessInputs *a3)
{
  HRESULT (__stdcall *QueryInterface)(ICreateProcessInputs *, const IID *const, void **); // rbx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  if ( a2 < 0 )
  {
    v7 = 0;
    v8 = 0LL;
    QueryInterface = a3->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    if ( ((int (__fastcall *)(struct ICreateProcessInputs *, GUID *, __int64 *))QueryInterface)(
           a3,
           &GUID_c09ec04e_f88d_411d_9269_1e327886a4be,
           &v8) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 24LL))(v8, &v7) >= 0
      && (v7 & 0x10) != 0 )
    {
      *((_BYTE *)this + 216) = 1;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  return 0LL;
}
