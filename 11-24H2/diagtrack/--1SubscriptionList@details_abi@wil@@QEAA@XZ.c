/*
 * XREFs of ??1SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x18018D09C
 * Callers:
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x18018CFF0 (--1FeatureStateManager@details@wil@@QEAA@XZ.c)
 *     ??1FeatureStateData@details_abi@wil@@QEAA@XZ @ 0x1801C736C (--1FeatureStateData@details_abi@wil@@QEAA@XZ.c)
 * Callees:
 *     ?CloseHeapPointer@wilp@@YAXPEAX@Z @ 0x1801C8490 (-CloseHeapPointer@wilp@@YAXPEAX@Z.c)
 */

void __fastcall wil::details_abi::SubscriptionList::~SubscriptionList(_RTL_CRITICAL_SECTION *this, void *a2)
{
  wilp *LockSemaphore; // rcx

  LockSemaphore = (wilp *)this[1].LockSemaphore;
  this[1].LockSemaphore = 0LL;
  if ( LockSemaphore )
    wilp::CloseHeapPointer(LockSemaphore, a2);
  DeleteCriticalSection(this);
}
