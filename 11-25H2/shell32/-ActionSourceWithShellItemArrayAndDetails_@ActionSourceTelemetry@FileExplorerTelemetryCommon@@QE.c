/*
 * XREFs of ?ActionSourceWithShellItemArrayAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVActionDetails@2@H@Z @ 0x18020B2E0
 * Callers:
 *     ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArray@@W4ContextMenuType@FileExplorerTelemetryCommon@@@Z @ 0x18020AF7C (-FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArra.c)
 *     ??$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAUIShellItemArray@@AEAVDefViewInvokeActionDetails@FileExplorerTelemetry@@@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAUIShellItemArray@@AEAVDefViewInvokeActionDetails@FileExplorerTelemetry@@@Z @ 0x18020B278 (--$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIU.c)
 *     ?ActionSourceWithDataObjectAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIDataObject@@AEAVActionDetails@2@@Z @ 0x18046DC70 (-ActionSourceWithDataObjectAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1800A6B38 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?IsEnabled@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SA_NE_K@Z @ 0x18020B3C4 (-IsEnabled@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVActionSourceTelemetry@FileExplorerTelemetryCommon@@P6AXXZ@Z @ 0x18020B404 (-get@-$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVAct.c)
 *     ?ActionSourceWithShellItemAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@2@H@Z @ 0x18020C35C (-ActionSourceWithShellItemAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithShellItemArrayAndDetails_(
        unsigned __int8 a1,
        unsigned __int64 a2,
        __int64 a3,
        struct IShellItemArray *a4,
        __int64 a5)
{
  unsigned int v7; // esi
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rbx
  __int64 v9; // rbx
  char result; // al
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned int v14; // [rsp+30h] [rbp-48h] BYREF
  __int64 v15; // [rsp+38h] [rbp-40h] BYREF

  v7 = a2;
  v15 = 0LL;
  v14 = 0;
  if ( a4 && (int)IShellItemArray_GetEstimatedCount(a4, &v14) >= 0 && v14 )
  {
    GetItemAt = a4->lpVtbl->GetItemAt;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    ((void (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))GetItemAt)(a4, 0LL, &v15);
  }
  v9 = v15;
  result = FileExplorerTelemetryCommon::ActionSourceTelemetry::IsEnabled(a1, a2);
  if ( result )
  {
    wil::details::static_lazy<FileExplorerTelemetryCommon::ActionSourceTelemetry>::get(
      v11,
      _lambda_7a7100d27aa0e39b805394f2791253b4_::_lambda_invoker_cdecl_);
    result = FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithShellItemAndDetails_(
               v12,
               v7,
               a3,
               v9,
               a5,
               -1);
  }
  v13 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return result;
}
