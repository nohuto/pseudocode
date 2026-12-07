/*
 * XREFs of ??1SubscriptionList@details_abi@wil@@QEAA@XZ
 * Callers:
 *     ??1FeatureStateData@details_abi@wil@@QEAA@XZ
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ
 * Callees:
 *     ?reset@?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAXPEAX@Z
 */

void __fastcall wil::details_abi::SubscriptionList::~SubscriptionList(_RTL_CRITICAL_SECTION *this)
{
  wistd::unique_ptr<void,wil::process_heap_deleter>::reset(&this[1].LockSemaphore, 0LL);
  DeleteCriticalSection(this);
}
