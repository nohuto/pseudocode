/*
 * XREFs of ??1CCscUiComTaskContext@@UEAA@XZ @ 0x1802A295C
 * Callers:
 *     __QueryConnectionAndDisplayStateFromItem_::_1_::dtor$0 @ 0x180604D73 (__QueryConnectionAndDisplayStateFromItem_--_1_--dtor$0.c)
 *     __QueryConnectionStateFromItem_::_1_::dtor$0 @ 0x180604D97 (__QueryConnectionStateFromItem_--_1_--dtor$0.c)
 *     _CscTransitionItemsOffline_::_1_::dtor$0 @ 0x18060841B (_CscTransitionItemsOffline_--_1_--dtor$0.c)
 *     _CscTransitionItemsOnline_::_1_::dtor$0 @ 0x18060843F (_CscTransitionItemsOnline_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CCscUiComTaskContext::~CCscUiComTaskContext(CCscUiComTaskContext *this)
{
  *(_QWORD *)this = &CComTaskContext::`vftable';
}
