/*
 * XREFs of ?DoBackgroundContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 * Callers:
 *     ?DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z
 * Callees:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::DoBackgroundContextMenu(CDefView *a1, struct tagPOINT *a2, int a3)
{
  __int64 result; // rax
  void *v7; // rcx
  void *v8; // [rsp+30h] [rbp-28h] BYREF

  v8 = 0LL;
  result = CDefView::GetItemObject(a1, 0LL, &GUID_000214e4_0000_0000_c000_000000000046, &v8);
  v7 = v8;
  if ( v8 )
  {
    result = CDefView::_DoContextMenuPopup(
               (__int64)a1,
               (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))v8,
               32,
               *a2,
               a3);
    v7 = v8;
  }
  if ( v7 )
  {
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return result;
}
