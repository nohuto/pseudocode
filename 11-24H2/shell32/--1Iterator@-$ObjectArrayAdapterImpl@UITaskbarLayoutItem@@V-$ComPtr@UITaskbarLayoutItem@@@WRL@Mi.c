/*
 * XREFs of ??1Iterator@?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@QEAA@XZ @ 0x18032A784
 * Callers:
 *     _CObservableItemCollection::OnAsyncResetTaskComplete_::_1_::dtor$0 @ 0x1805EF8DD (_CObservableItemCollection--OnAsyncResetTaskComplete_--_1_--dtor$0.c)
 *     _ProcessResetEvent_::_1_::dtor$5 @ 0x1805EF9B5 (_ProcessResetEvent_--_1_--dtor$5.c)
 *     _ProcessResetEvent_::_1_::dtor$7 @ 0x1805EF9C7 (_ProcessResetEvent_--_1_--dtor$7.c)
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$4 @ 0x1805F3100 (_GetPidlsFromTaskbarLayout_--_1_--dtor$4.c)
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$5 @ 0x1805F3112 (_GetPidlsFromTaskbarLayout_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::~Iterator(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
}
