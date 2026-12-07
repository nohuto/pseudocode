/*
 * XREFs of _CObservableItemCollectionSink::_AppendChange_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 */

void __fastcall CObservableItemCollectionSink::_AppendChange_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive((RTL_SRWLOCK **)(a2 + 32));
}
