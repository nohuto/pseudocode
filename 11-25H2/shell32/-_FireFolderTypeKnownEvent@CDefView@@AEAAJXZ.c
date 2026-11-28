/*
 * XREFs of ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x180082634
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x180012180 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x1800823F8 (-_ApplySniffedFolderType@CDefView@@AEAAXXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FA9E8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18018B168 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x180019624 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x1800196DC (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003A140 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x18003AC1C (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     ?IUnknown_ActivateBrowserProgressSession@@YAJPEAUIUnknown@@K@Z @ 0x1800809E4 (-IUnknown_ActivateBrowserProgressSession@@YAJPEAUIUnknown@@K@Z.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180082CF4 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x1800E3094 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x1800E30D4 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@1@@Z @ 0x1800E319C (-FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWM.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDefView::_FireFolderTypeKnownEvent(CDefView *this)
{
  int v2; // r14d
  int v3; // r15d
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, GUID *, __int64 *); // rbx
  LPVOID v6; // rbx
  PWSTR v7; // rdi
  unsigned int LogicalImageSize; // r12d
  unsigned int ViewMode; // r13d
  unsigned __int64 v10; // rdx
  unsigned __int8 v11; // cl
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned int v15; // [rsp+58h] [rbp-29h] BYREF
  __int64 v16; // [rsp+60h] [rbp-21h] BYREF
  PWSTR ppszCanonicalName; // [rsp+68h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-11h] BYREF
  _BYTE propkey[24]; // [rsp+78h] [rbp-9h] BYREF
  PROPERTYKEY v20; // [rsp+90h] [rbp+Fh] BYREF

  v2 = CDefView::_FireEvent(this, 199, 0LL);
  if ( v2 >= 0 && !*((_DWORD *)this + 133) )
  {
    v2 = IUnknown_ActivateBrowserProgressSession(*((struct IUnknown **)this + 80), *((_DWORD *)this + 310));
    ppszCanonicalName = 0LL;
    v3 = 0;
    v16 = 0LL;
    v4 = *((_QWORD *)this + 173);
    v5 = *(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v4 + 80LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    if ( v5(v4, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, &v16) >= 0 )
    {
      memset(propkey, 0, sizeof(propkey));
      if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v16 + 32LL))(v16, 0LL, propkey) >= 0 )
      {
        LOBYTE(v3) = *(_DWORD *)&propkey[20] == 1;
        if ( ppszCanonicalName )
          wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(ppszCanonicalName);
        ppszCanonicalName = 0LL;
        PSGetNameFromPropertyKey((const PROPERTYKEY *const)propkey, &ppszCanonicalName);
      }
    }
    pv = 0LL;
    memset(&v20, 0, sizeof(v20));
    v15 = 0;
    if ( (*(int (__fastcall **)(_QWORD, PROPERTYKEY *, unsigned int *))(**((_QWORD **)this + 173) + 24LL))(
           *((_QWORD *)this + 173),
           &v20,
           &v15) >= 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      PSGetNameFromPropertyKey(&v20, (PWSTR *)&pv);
    }
    v6 = pv;
    v7 = ppszCanonicalName;
    LogicalImageSize = IViewSettings_GetLogicalImageSize(*((struct IViewSettings **)this + 173));
    ViewMode = IViewSettings_GetViewMode(*((struct IViewSettings **)this + 173));
    if ( FileExplorerTelemetry::IsEnabled(v11, v10) )
    {
      wil::details::static_lazy<FileExplorerTelemetry>::get(
        v12,
        _lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
      FileExplorerTelemetry::FolderViewModeAndImageSize_(
        v15,
        *((_QWORD *)this + 101),
        ViewMode,
        LogicalImageSize,
        v7,
        v3,
        v6,
        v15,
        0);
    }
    if ( pv )
      CoTaskMemFree(pv);
    v13 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( ppszCanonicalName )
      CoTaskMemFree(ppszCanonicalName);
  }
  *((_DWORD *)this + 133) = 1;
  return (unsigned int)v2;
}
