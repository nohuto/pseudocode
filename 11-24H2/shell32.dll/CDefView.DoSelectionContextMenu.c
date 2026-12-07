/*
 * XREFs of ?DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 * Callers:
 *     ?DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z
 *     ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?OnSelectionSpotlightContextMenu@CDefView@@UEAAJPEBUtagPOINT@@H@Z
 * Callees:
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?InternalRelease@?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDefView::DoSelectionContextMenu(struct IUnknown **a1, struct tagPOINT *a2, int a3)
{
  void *v6; // rcx
  __int64 result; // rax
  void *v8; // rcx
  CSafeServiceSite *v9; // [rsp+30h] [rbp-38h] BYREF
  HCURSOR hCursor; // [rsp+38h] [rbp-30h]
  void *v11; // [rsp+40h] [rbp-28h] BYREF

  v11 = 0LL;
  CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)&v9, a1[80]);
  v6 = v11;
  v11 = 0LL;
  if ( v6 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  CDefView::_CreateSelectionContextMenu((CDefView *)a1, 0, &GUID_000214e4_0000_0000_c000_000000000046, &v11);
  if ( v9 )
  {
    (*(void (__fastcall **)(CSafeServiceSite *, _QWORD))(*(_QWORD *)v9 + 40LL))(v9, 0LL);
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
    result = CDefView::_DoContextMenuPopup(
               (__int64)a1,
               (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))v11,
               144,
               *a2,
               a3);
    v8 = v11;
  }
  if ( v8 )
  {
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return result;
}
