/*
 * XREFs of ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x1802262CC
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1800F27A0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_GetNeededSecurityAction@CDefView@@AEAAKH@Z @ 0x1800F2EC8 (-_GetNeededSecurityAction@CDefView@@AEAAKH@Z.c)
 *     ?_AllowCommand@CDefView@@AEAAHI@Z @ 0x1801E38BC (-_AllowCommand@CDefView@@AEAAHI@Z.c)
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z @ 0x1802E62A0 (-PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1802F01D0 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 * Callees:
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z @ 0x1800F3194 (-_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     ?_ClearSelectionIfChangePending@CDefView@@AEAAXXZ @ 0x1800F3630 (-_ClearSelectionIfChangePending@CDefView@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_AttributesFromSelection(CDefView *this, unsigned int a2)
{
  struct IShellItemArray *v5; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+38h] [rbp-20h] BYREF

  CDefView::_ClearSelectionIfChangePending(this);
  v6 = 0;
  v5 = 0LL;
  if ( (int)CDefView::_GetSelection(this, 1, &v5) >= 0 )
  {
    ((void (__fastcall *)(struct IShellItemArray *, __int64, _QWORD, unsigned int *))v5->lpVtbl->GetAttributes)(
      v5,
      3LL,
      a2,
      &v6);
    ((void (__fastcall *)(struct IShellItemArray *))v5->lpVtbl->Release)(v5);
  }
  return v6;
}
