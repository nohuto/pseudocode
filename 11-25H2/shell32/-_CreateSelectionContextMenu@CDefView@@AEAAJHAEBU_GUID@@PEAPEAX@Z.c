/*
 * XREFs of ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x18021B79C
 * Callers:
 *     ?DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18004A8A0 (-DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800519D0 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ExplorerCommand@CDefView@@AEAAJI@Z @ 0x1802F5104 (-_ExplorerCommand@CDefView@@AEAAJI@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1802F7324 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 * Callees:
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18002AA10 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z @ 0x1801A49C0 (-_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_CreateSelectionContextMenu(CDefView *this, int a2, const struct _GUID *a3, void **a4)
{
  int Items; // ebx
  struct IContextMenu *v9; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  v9 = 0LL;
  Items = CDefView::_GetItems(
            this,
            a2 != 0 ? -2147483647 : 1,
            1,
            &GUID_000214e4_0000_0000_c000_000000000046,
            (void **)&v9);
  if ( Items >= 0 )
  {
    Items = CDefView::_TryModifyMenu(this, v9, 0, a3, a4);
    ((void (__fastcall *)(struct IContextMenu *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)Items;
}
