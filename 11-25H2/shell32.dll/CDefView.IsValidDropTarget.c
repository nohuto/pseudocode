/*
 * XREFs of ?IsValidDropTarget@CDefView@@UEAAHPEAUIItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?TryGetDropTargetForIItem@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@PEAPEAUIDropTarget@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
_BOOL8 __fastcall CDefView::IsValidDropTarget(HWND *this, struct IItem *a2)
{
  BOOL v2; // ebx
  struct IDropTarget *v4; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
  {
    return 0LL;
  }
  v4 = 0LL;
  CDefView::TryGetDropTargetForIItem(this + 2, a2, 0LL, &v4);
  v2 = v4 != 0LL;
  if ( v4 )
  {
    ((void (__fastcall *)(struct IDropTarget *))v4->lpVtbl->Release)(v4);
  }
  return v2;
}
