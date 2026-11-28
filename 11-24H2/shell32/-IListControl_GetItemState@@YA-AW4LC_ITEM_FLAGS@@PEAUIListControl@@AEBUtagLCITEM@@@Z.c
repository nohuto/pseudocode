/*
 * XREFs of ?IListControl_GetItemState@@YA?AW4LC_ITEM_FLAGS@@PEAUIListControl@@AEBUtagLCITEM@@@Z @ 0x18014DA6C
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1801E8CA0 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?GetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAW4LC_ITEM_FLAGS@@@Z @ 0x18014DAD0 (-GetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAW4LC_ITEM_FLAGS@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IListControl_GetItemState(CListViewHost *a1, const struct tagLCITEM *a2)
{
  __int64 (__fastcall *v2)(CListViewHost *__hidden, const struct tagLCITEM *, enum LC_ITEM_FLAGS *); // rax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  if ( a1 )
  {
    v2 = *(__int64 (__fastcall **)(CListViewHost *__hidden, const struct tagLCITEM *, enum LC_ITEM_FLAGS *))(*(_QWORD *)a1 + 176LL);
    if ( v2 == CListViewHost::GetItemState )
      CListViewHost::GetItemState(a1, a2, (enum LC_ITEM_FLAGS *)&v4);
    else
      v2(a1, a2, (enum LC_ITEM_FLAGS *)&v4);
  }
  return v4;
}
