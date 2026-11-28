/*
 * XREFs of ?DoBackgroundContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1801BE5B8
 * Callers:
 *     ?DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z @ 0x1802E0CD0 (-DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1802EA140 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800519D0 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1801E5674 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::DoBackgroundContextMenu(CDefView *a1, _QWORD *a2, int a3)
{
  __int64 result; // rax
  void *v7; // rcx
  void *v8; // [rsp+30h] [rbp-28h] BYREF

  v8 = 0LL;
  result = CDefView::GetItemObject(a1, 0LL, &GUID_000214e4_0000_0000_c000_000000000046, &v8);
  v7 = v8;
  if ( v8 )
  {
    result = CDefView::_DoContextMenuPopup(a1, v8, 32LL, *a2, a3);
    v7 = v8;
  }
  if ( v7 )
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  return result;
}
