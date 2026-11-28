/*
 * XREFs of ??1?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ @ 0x180179FF0
 * Callers:
 *     _CompactOverlayPositioner::CompactOverlayPositioner_::_1_::dtor$6 @ 0x1803BAE94 (_CompactOverlayPositioner--CompactOverlayPositioner_--_1_--dtor$6.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@UViewSizeConstraintsPair@@PEAX@std@@@std@@@?$_List_node@UViewSizeConstraintsPair@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UViewSizeConstraintsPair@@PEAX@std@@@1@PEAU01@@Z @ 0x1800DA554 (--$_Free_non_head@V-$allocator@U-$_List_node@UViewSizeConstraintsPair@@PEAX@std@@@std@@@-$_List_.c)
 */

void __fastcall std::list<ViewSizePair>::~list<ViewSizePair>(__int64 *a1)
{
  std::_List_node<ViewSizeConstraintsPair,void *>::_Free_non_head<std::allocator<std::_List_node<ViewSizeConstraintsPair,void *>>>(
    (__int64)a1,
    *a1);
  std::_Deallocate<16,0>((void *)*a1, (struct std::nothrow_t *)0x20);
}
