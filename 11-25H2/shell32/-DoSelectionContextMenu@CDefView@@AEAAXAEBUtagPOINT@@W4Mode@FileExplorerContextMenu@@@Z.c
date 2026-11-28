/*
 * XREFs of ?DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18004A8A0
 * Callers:
 *     ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180054DB0 (-OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z @ 0x1802E0CD0 (-DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z.c)
 *     ?OnSelectionSpotlightContextMenu@CDefView@@UEAAJPEBUtagPOINT@@H@Z @ 0x1802EB5E0 (-OnSelectionSpotlightContextMenu@CDefView@@UEAAJPEBUtagPOINT@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18004C70C (-InternalRelease@-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x18004C910 (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1801E5674 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x18021B79C (-_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDefView::DoSelectionContextMenu(struct IUnknown **a1, _QWORD *a2, int a3)
{
  void *v6; // rcx
  __int64 result; // rax
  void *v8; // rcx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  HCURSOR hCursor; // [rsp+38h] [rbp-30h]
  void *v11; // [rsp+40h] [rbp-28h] BYREF

  v11 = 0LL;
  CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)&v9, a1[80]);
  v6 = v11;
  v11 = 0LL;
  if ( v6 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  CDefView::_CreateSelectionContextMenu((CDefView *)a1, 0, &GUID_000214e4_0000_0000_c000_000000000046, &v11);
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 40LL))(v9, 0LL);
  }
  else
  {
    SetCursor(hCursor);
    hCursor = 0LL;
  }
  result = Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease(&v9);
  v8 = v11;
  if ( v11 )
  {
    result = CDefView::_DoContextMenuPopup(a1, v11, 144LL, *a2, a3);
    v8 = v11;
  }
  if ( v8 )
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  return result;
}
