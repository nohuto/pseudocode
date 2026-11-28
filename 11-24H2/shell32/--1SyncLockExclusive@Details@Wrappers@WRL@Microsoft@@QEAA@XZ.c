/*
 * XREFs of ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180197D38
 * Callers:
 *     _CObservableItemCollectionSink::ProcessChanges_::_1_::dtor$0 @ 0x1805EF97F (_CObservableItemCollectionSink--ProcessChanges_--_1_--dtor$0.c)
 *     _CObservableItemCollectionSink::_AppendChange_::_1_::dtor$0 @ 0x1805EF9FD (_CObservableItemCollectionSink--_AppendChange_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
    *this = 0LL;
  }
}
