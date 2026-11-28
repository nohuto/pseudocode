/*
 * XREFs of ??1SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x18004F514
 * Callers:
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x18004EEBC (--1FeatureStateManager@details@wil@@QEAA@XZ.c)
 *     ??1FeatureStateData@details_abi@wil@@QEAA@XZ @ 0x180248F00 (--1FeatureStateData@details_abi@wil@@QEAA@XZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180050D34 (-HFree@DirectUI@@YAXPEAX@Z.c)
 */

void __fastcall wil::details_abi::SubscriptionList::~SubscriptionList(_RTL_CRITICAL_SECTION *this, void *a2)
{
  DirectUI *LockSemaphore; // rcx

  LockSemaphore = (DirectUI *)this[1].LockSemaphore;
  this[1].LockSemaphore = 0LL;
  if ( LockSemaphore )
    DirectUI::HFree(LockSemaphore, a2);
  DeleteCriticalSection(this);
}
