/*
 * XREFs of ?Uninitialize@VirtualDesktopCollection@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?UninitializeInternal@VirtualDesktopCollection@@AEAAXAEAVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@@Z
 */

void __fastcall VirtualDesktopCollection::Uninitialize(RTL_SRWLOCK *this)
{
  struct Microsoft::WRL::Wrappers::Details::SyncLockExclusive *v2; // rdx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  wil::AcquireSRWLockExclusive(&v3, this + 38);
  VirtualDesktopCollection::UninitializeInternal((VirtualDesktopCollection *)&this[-3], v2);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v3);
}
