/*
 * XREFs of ?IsValidDropTarget@CDefView@@UEAAHPEAUIItem@@@Z @ 0x1801C3D00
 * Callers:
 *     <none>
 * Callees:
 *     ?TryGetDropTargetForIItem@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@PEAPEAUIDropTarget@@@Z @ 0x1801C3D70 (-TryGetDropTargetForIItem@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@PEAPEAUIDropTarget@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
_BOOL8 __fastcall CDefView::IsValidDropTarget(CDefView *this, struct IItem *a2)
{
  BOOL v2; // ebx
  struct IDropTarget *v4; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
    return 0LL;
  v4 = 0LL;
  CDefView::TryGetDropTargetForIItem((CDefView *)((char *)this + 16), a2, 0LL, &v4);
  v2 = v4 != 0LL;
  if ( v4 )
    ((void (__fastcall *)(struct IDropTarget *))v4->lpVtbl->Release)(v4);
  return v2;
}
