/*
 * XREFs of ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 *     ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArray@@W4ContextMenuType@FileExplorerTelemetryCommon@@@Z
 *     ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
struct IUnknown **__fastcall TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(
        struct IUnknown **a1,
        IUnknown *a2,
        IUnknown *a3,
        struct IUnknown *a4)
{
  struct IUnknown *v8; // rdi
  void *v9; // rcx
  void *ppv; // [rsp+28h] [rbp-40h] BYREF

  ppv = a1;
  if ( a2 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( IUnknown_GetSite(a3, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      CWRLObjectWithGITSite::SetSite((CWRLObjectWithGITSite *)a2, (struct IUnknown *)ppv);
    }
    v8 = a2 + 5;
    if ( IUnknown_SetSite(a3, a2 + 5) >= 0 )
    {
      *a1 = v8;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((struct IShellItem *)a1);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    else
    {
      CWRLObjectWithGITSite::SetSite((CWRLObjectWithGITSite *)a2, a4);
      *a1 = v8;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((struct IShellItem *)a1);
      v9 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  else
  {
    *a1 = a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((struct IShellItem *)a1);
  }
  return a1;
}
