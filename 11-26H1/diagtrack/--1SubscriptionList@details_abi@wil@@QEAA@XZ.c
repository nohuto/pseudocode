/*
 * XREFs of ??1SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x1801DE650
 * Callers:
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x1801DE5AC (--1FeatureStateManager@details@wil@@QEAA@XZ.c)
 *     ??1FeatureStateData@details_abi@wil@@QEAA@XZ @ 0x18022A434 (--1FeatureStateData@details_abi@wil@@QEAA@XZ.c)
 * Callees:
 *     ?CloseHeapPointer@wilp@@YAXPEAX@Z @ 0x180184DBC (-CloseHeapPointer@wilp@@YAXPEAX@Z.c)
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
