/*
 * XREFs of ?ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ??$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z
 * Callees:
 *     ?ActionSourceWithShellItem_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileExplorerTelemetry::ActionSourceWithIDList_(__int64 a1, int a2, IUnknown *a3, const ITEMIDLIST *a4)
{
  struct IShellItem *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  void *v10; // rcx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  v7 = 0LL;
  ppv = 0LL;
  if ( a4 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    SHCreateItemFromIDList(a4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v7 = (struct IShellItem *)ppv;
  }
  if ( FileExplorerTelemetry::IsEnabled(a1) )
  {
    wil::details::static_lazy<FileExplorerTelemetry>::get(
      v8,
      (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
    FileExplorerTelemetry::ActionSourceWithShellItem_(v9, a2, a3, v7);
  }
  v10 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
}
