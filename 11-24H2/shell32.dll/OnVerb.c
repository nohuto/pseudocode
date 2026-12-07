/*
 * XREFs of ?OnVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@PEBD@Z
 * Callers:
 *     ?Invoke@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?OnDefaultVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?OnOpenVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ?_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z
 *     ?_GetCurrentViewPath@@YAJPEAUIUnknown@@PEAGI@Z
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtagPOINT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall OnVerb(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3, const char *a4)
{
  HWND v9; // r14
  int ContextMenuOfFirstItem; // eax
  unsigned int v11; // ebx
  HRESULT (__stdcall *BindToHandler)(IShellItemArray *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  int CurrentViewPath; // eax
  unsigned __int16 *v14; // r8
  int v15; // eax
  HWND phwnd; // [rsp+40h] [rbp-C0h] BYREF
  struct IDataObject *v17; // [rsp+48h] [rbp-B8h] BYREF
  struct IContextMenu *v18[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v19[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  if ( !a2 )
  {
    return 2147942487LL;
  }
  phwnd = 0LL;
  GetWindowFromSite(a1, &phwnd);
  v9 = phwnd;
  v18[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
  ContextMenuOfFirstItem = _GetContextMenuOfFirstItem(a2, v9, a3, v18);
  v11 = ContextMenuOfFirstItem;
  if ( ContextMenuOfFirstItem >= 0 )
  {
    v17 = 0LL;
    BindToHandler = a2->lpVtbl->BindToHandler;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, GUID *, struct IDataObject **))BindToHandler)(
           a2,
           0LL,
           &BHID_DataObject,
           &GUID_0000010e_0000_0000_c000_000000000046,
           &v17) >= 0 )
    {
      IShellExtInit_Initialize((struct IUnknown *)v18[0], 0LL, v17, 0LL);
    }
    CurrentViewPath = _GetCurrentViewPath(a1, v19);
    v14 = v19;
    if ( CurrentViewPath < 0 )
    {
      v14 = 0LL;
    }
    v15 = SHInvokeCommandOnContextMenu2(v9, a1, (IUnknown *)v18[0], 0, 0x100u, a4, v14, 0LL);
    v11 = v15;
    if ( v15 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      v11 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3242LL,
        (__int64)"shell\\shell32\\uitasks.cpp",
        (const char *)(unsigned int)v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3231LL,
      (__int64)"shell\\shell32\\uitasks.cpp",
      (const char *)(unsigned int)ContextMenuOfFirstItem);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
  return v11;
}
