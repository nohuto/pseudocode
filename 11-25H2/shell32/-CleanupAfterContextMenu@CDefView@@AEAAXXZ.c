/*
 * XREFs of ?CleanupAfterContextMenu@CDefView@@AEAAXXZ @ 0x1802DF5A0
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1801E5674 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?OnContextMenuDismiss@CDefView@@UEAAXXZ @ 0x1802EA840 (-OnContextMenuDismiss@CDefView@@UEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?DefView_CleanupAfterContextMenu@FileExplorerTelemetry@@SAXXZ @ 0x1802E0238 (-DefView_CleanupAfterContextMenu@FileExplorerTelemetry@@SAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::CleanupAfterContextMenu(CDefView *this)
{
  void (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rsi
  void (__fastcall *v3)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  FileExplorerTelemetry::DefView_CleanupAfterContextMenu();
  SafeRelease<IViewSettings>((__int64 *)this + 83);
  v4 = 0LL;
  v2 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 80);
  if ( v2 )
  {
    v3 = **v2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
    v3(v2, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &v4);
    if ( v4 )
      (*(void (__fastcall **)(__int64, CDefView *, __int64))(*(_QWORD *)v4 + 48LL))(v4, this, 1LL);
  }
  *((_DWORD *)this + 380) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
}
