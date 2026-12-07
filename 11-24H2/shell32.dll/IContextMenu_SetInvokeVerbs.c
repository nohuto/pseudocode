/*
 * XREFs of ?IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z
 * Callers:
 *     ?_ExplorerCommand@CDefView@@AEAAJI@Z
 *     ?Invoke@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?SetInvokeVerbs@CContextMenuForwarder@@UEAAJQEBQEBGI@Z
 *     ?SetInvokeVerbs@CContextMenuOnContextMenuArray@@UEAAJQEBQEBGI@Z
 *     ?SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtagPOINT@@@Z
 *     ?SHIsVerbAvailableOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@HPEBDPEAH@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IContextMenu_SetInvokeVerbs(
        struct IContextMenu *a1,
        const unsigned __int16 *const *a2,
        unsigned int a3)
{
  HRESULT (__stdcall *QueryInterface)(IContextMenu *, const IID *const, void **); // rbx
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  v10 = 0LL;
  QueryInterface = a1->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  v7 = ((__int64 (__fastcall *)(struct IContextMenu *, GUID *, __int64 *))QueryInterface)(
         a1,
         &GUID_649e2263_dc09_466f_9d66_3eb133ee8f81,
         &v10);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *const *, _QWORD))(*(_QWORD *)v10 + 24LL))(
           v10,
           a2,
           a3);
  }
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v7;
}
