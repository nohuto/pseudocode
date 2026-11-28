/*
 * XREFs of _DragViewTracker::CreateOperation_::_1_::dtor$1 @ 0x1803BAA27
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DragViewTracker::CreateOperation_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)(a2 + 32));
}
