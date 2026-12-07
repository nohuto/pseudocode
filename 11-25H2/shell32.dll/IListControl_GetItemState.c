/*
 * XREFs of ?IListControl_GetItemState@@YA?AW4LC_ITEM_FLAGS@@PEAUIListControl@@AEBUtagLCITEM@@@Z
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z
 * Callees:
 *     ?GetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAW4LC_ITEM_FLAGS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IListControl_GetItemState(HWND *a1, struct IItem **a2)
{
  __int64 (__fastcall *v2)(HWND *, struct IItem **, enum LC_ITEM_FLAGS *); // rax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  if ( a1 )
  {
    v2 = (__int64 (__fastcall *)(HWND *, struct IItem **, enum LC_ITEM_FLAGS *))*((_QWORD *)*a1 + 22);
    if ( v2 == CListViewHost::GetItemState )
    {
      CListViewHost::GetItemState(a1, a2, (enum LC_ITEM_FLAGS *)&v4);
    }
    else
    {
      v2(a1, a2, (enum LC_ITEM_FLAGS *)&v4);
    }
  }
  return v4;
}
