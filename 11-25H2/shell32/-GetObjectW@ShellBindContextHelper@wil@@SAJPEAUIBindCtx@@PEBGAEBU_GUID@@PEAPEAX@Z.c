/*
 * XREFs of ?GetObjectW@ShellBindContextHelper@wil@@SAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801448C8
 * Callers:
 *     ?Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z @ 0x1801447DC (-Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyTo@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18014FDD8 (-CopyTo@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::ShellBindContextHelper::GetObjectW(
        struct IBindCtx *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v6; // edi
  HRESULT (__stdcall *GetObjectParam)(IBindCtx *, LPOLESTR, IUnknown **); // rbx
  _QWORD *v8; // rcx
  _QWORD *v10; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v6 = -2147467262;
  v10 = 0LL;
  if ( a1 )
  {
    GetObjectParam = a1->lpVtbl->GetObjectParam;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    if ( ((int (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, _QWORD **))GetObjectParam)(
           a1,
           L"SHBindCtxPropertyBag",
           &v10) >= 0 )
      v6 = Microsoft::WRL::ComPtr<IUnknown>::CopyTo(&v10, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, a4);
  }
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD, const struct _GUID *))(*v8 + 16LL))(v8, *v8, a3);
  }
  return v6;
}
