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
  __int64 v3; // rdx
  __int64 v4; // r8
  _DWORD *RegEntryByProviderId; // rax
  _DWORD *v6; // rbx
  __int64 v7; // rdx
  int v9; // [rsp+48h] [rbp+10h] BYREF

  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  v2 = KeAcquireSpinLockRaiseToDpc(&WmipRegistrationSpinLock);
  RegEntryByProviderId = WmipDoFindRegEntryByProviderId(a1, v3, v4);
  v6 = RegEntryByProviderId;
  if ( RegEntryByProviderId )
  {
    _InterlockedIncrement(RegEntryByProviderId + 12);
  }
  KxReleaseSpinLock((volatile signed __int64 *)&WmipRegistrationSpinLock);
  if ( KiIrqlFlags )
  {
    LOBYTE(v7) = v2;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
  }
  __writecr8(v2);
  KeReleaseMutantEx((ULONG_PTR)&WmipSMMutex, 1LL, 4, &v9);
  return v6;
}
