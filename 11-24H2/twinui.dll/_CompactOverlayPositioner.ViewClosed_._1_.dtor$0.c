/*
 * XREFs of _CompactOverlayPositioner::ViewClosed_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1_List_node_remove_op@?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ
 */

void __fastcall CompactOverlayPositioner::ViewClosed_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::list<ViewSizePair>::_List_node_remove_op::~_List_node_remove_op(a2 + 32);
}
