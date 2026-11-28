/*
 * XREFs of Microsoft::WRL::ComPtr_CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58_____::_ComPtr_CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58_____ @ 0x1802325EC
 * Callers:
 *     _CObservableItemCollectionSink::_OnLiveItemCountChanged_::_1_::dtor$2 @ 0x180606730 (_CObservableItemCollectionSink--_OnLiveItemCountChanged_--_1_--dtor$2.c)
 *     _CObservableItemSink::OnCancelled_::_1_::dtor$3 @ 0x180606778 (_CObservableItemSink--OnCancelled_--_1_--dtor$3.c)
 *     _CObservableItemSink::OnItemChanged_::_1_::dtor$4 @ 0x18060679C (_CObservableItemSink--OnItemChanged_--_1_--dtor$4.c)
 *     _CObservableItemSink::OnItemChanging_::_1_::dtor$3 @ 0x1806067C0 (_CObservableItemSink--OnItemChanging_--_1_--dtor$3.c)
 *     _ProcessResetEvent_::_1_::dtor$15 @ 0x180606862 (_ProcessResetEvent_--_1_--dtor$15.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::WRL::ComPtr_CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58_____::_ComPtr_CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58_____(
        _QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
