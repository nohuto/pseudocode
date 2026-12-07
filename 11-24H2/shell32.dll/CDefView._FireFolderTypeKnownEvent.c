/*
 * XREFs of ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ
 * Callers:
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@1@@Z
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z
 *     ?IUnknown_ActivateBrowserProgressSession@@YAJPEAUIUnknown@@K@Z
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDefView::_FireFolderTypeKnownEvent(CDefView *this)
{
  int v2; // r14d
  int v3; // r15d
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, GUID *, __int64 *); // rbx
  unsigned __int16 *v6; // rbx
  unsigned __int16 *v7; // rdi
  unsigned int LogicalImageSize; // r12d
  int ViewMode; // r13d
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v14; // [rsp+58h] [rbp-29h] BYREF
  __int64 v15; // [rsp+60h] [rbp-21h] BYREF
  PWSTR ppszCanonicalName; // [rsp+68h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-11h] BYREF
  _BYTE propkey[24]; // [rsp+78h] [rbp-9h] BYREF
  PROPERTYKEY v19; // [rsp+90h] [rbp+Fh] BYREF

  v2 = CDefView::_FireEvent(this, 199, 0LL);
  if ( v2 >= 0 && !*((_DWORD *)this + 133) )
  {
    v2 = IUnknown_ActivateBrowserProgressSession(*((struct IUnknown **)this + 80), *((_DWORD *)this + 310));
    ppszCanonicalName = 0LL;
    v3 = 0;
    v15 = 0LL;
    v4 = *((_QWORD *)this + 173);
    v5 = *(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v4 + 80LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    if ( v5(v4, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, &v15) >= 0 )
    {
      memset(propkey, 0, sizeof(propkey));
      if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v15 + 32LL))(v15, 0LL, propkey) >= 0 )
      {
        LOBYTE(v3) = *(_DWORD *)&propkey[20] == 1;
        if ( ppszCanonicalName )
        {
          wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(ppszCanonicalName);
        }
        ppszCanonicalName = 0LL;
        PSGetNameFromPropertyKey((const PROPERTYKEY *const)propkey, &ppszCanonicalName);
      }
    }
    pv = 0LL;
    memset(&v19, 0, sizeof(v19));
    v14 = 0;
    if ( (*(int (__fastcall **)(_QWORD, PROPERTYKEY *, unsigned int *))(**((_QWORD **)this + 173) + 24LL))(
           *((_QWORD *)this + 173),
           &v19,
           &v14) >= 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      PSGetNameFromPropertyKey(&v19, (PWSTR *)&pv);
    }
    v6 = (unsigned __int16 *)pv;
    v7 = ppszCanonicalName;
    LogicalImageSize = IViewSettings_GetLogicalImageSize(*((struct IViewSettings **)this + 173));
    ViewMode = IViewSettings_GetViewMode(*((struct IViewSettings **)this + 173));
    if ( FileExplorerTelemetry::IsEnabled(v10) )
    {
      wil::details::static_lazy<FileExplorerTelemetry>::get(
        v11,
        (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
      FileExplorerTelemetry::FolderViewModeAndImageSize_(
        v14,
        *((const ITEMIDLIST **)this + 101),
        ViewMode,
        LogicalImageSize,
        v7,
        v3,
        v6,
        v14,
        0);
    }
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
    v12 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( ppszCanonicalName )
    {
      CoTaskMemFree(ppszCanonicalName);
    }
  }
  *((_DWORD *)this + 133) = 1;
  return (unsigned int)v2;
}
