/*
 * XREFs of ??1CCscUiComTaskContext@@UEAA@XZ @ 0x1802A0E4C
 * Callers:
 *     __QueryConnectionAndDisplayStateFromItem_::_1_::dtor$0 @ 0x1805EE38E (__QueryConnectionAndDisplayStateFromItem_--_1_--dtor$0.c)
 *     __QueryConnectionStateFromItem_::_1_::dtor$0 @ 0x1805EE3B2 (__QueryConnectionStateFromItem_--_1_--dtor$0.c)
 *     _CscTransitionItemsOffline_::_1_::dtor$0 @ 0x1805F1585 (_CscTransitionItemsOffline_--_1_--dtor$0.c)
 *     _CscTransitionItemsOnline_::_1_::dtor$0 @ 0x1805F15A9 (_CscTransitionItemsOnline_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CCscUiComTaskContext::~CCscUiComTaskContext(CCscUiComTaskContext *this)
{
  *(_QWORD *)this = &CComTaskContext::`vftable';
}
