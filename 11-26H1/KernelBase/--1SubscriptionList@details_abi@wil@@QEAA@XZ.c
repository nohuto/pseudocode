/*
 * XREFs of ??1SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x180125A98
 * Callers:
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x180075C90 (--1FeatureStateManager@details@wil@@QEAA@XZ.c)
 *     ??1FeatureStateData@details_abi@wil@@QEAA@XZ @ 0x1801397F8 (--1FeatureStateData@details_abi@wil@@QEAA@XZ.c)
 * Callees:
 *     FreeEnvironmentStringsW @ 0x18003D880 (FreeEnvironmentStringsW.c)
 */

void __fastcall wil::details_abi::SubscriptionList::~SubscriptionList(_RTL_CRITICAL_SECTION *this)
{
  WCHAR *LockSemaphore; // rcx

  LockSemaphore = (WCHAR *)this[1].LockSemaphore;
  this[1].LockSemaphore = 0LL;
  if ( LockSemaphore )
    FreeEnvironmentStringsW(LockSemaphore);
  RtlDeleteCriticalSection(this);
}
