/*
 * XREFs of WmipFindRegEntryByProviderId
 * Callers:
 *     IoWMISystemControl
 *     WmipForwardWmiIrp
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseMutantEx
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     WmipDoFindRegEntryByProviderId
 */

_DWORD *__fastcall WmipFindRegEntryByProviderId(int a1)
{
  unsigned __int64 v2; // rdi
  _DWORD *RegEntryByProviderId; // rax
  _DWORD *v4; // rbx
  __int64 v5; // rdx
  int v7; // [rsp+48h] [rbp+10h] BYREF

  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  v2 = KeAcquireSpinLockRaiseToDpc(&WmipRegistrationSpinLock);
  RegEntryByProviderId = WmipDoFindRegEntryByProviderId(a1);
  v4 = RegEntryByProviderId;
  if ( RegEntryByProviderId )
  {
    _InterlockedIncrement(RegEntryByProviderId + 12);
  }
  KxReleaseSpinLock((volatile signed __int64 *)&WmipRegistrationSpinLock);
  if ( KiIrqlFlags )
  {
    LOBYTE(v5) = v2;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
  }
  __writecr8(v2);
  KeReleaseMutantEx((ULONG_PTR)&WmipSMMutex, 1LL, 4, &v7);
  return v4;
}
