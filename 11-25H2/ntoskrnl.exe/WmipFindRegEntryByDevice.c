/*
 * XREFs of WmipFindRegEntryByDevice
 * Callers:
 *     IoWMIRegistrationControl
 *     WmipDeregisterDevice
 *     WmipQueryWmiDataBlock
 *     WmipRegisterDevice
 *     WmipUpdateRegistration
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseMutantEx
 *     KeReleaseSpinLock
 *     KeWaitForSingleObject
 *     WmipDoFindRegEntryByDevice
 */

int *__fastcall WmipFindRegEntryByDevice(void *a1)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  int *RegEntryByDevice; // rax
  KIRQL v5; // r8
  int *v6; // rbx
  int v8; // [rsp+48h] [rbp+10h] BYREF

  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  LOBYTE(v2) = KeAcquireSpinLockRaiseToDpc(&WmipRegistrationSpinLock);
  RegEntryByDevice = WmipDoFindRegEntryByDevice(a1, v3, v2);
  v6 = RegEntryByDevice;
  if ( RegEntryByDevice )
  {
    _InterlockedIncrement(RegEntryByDevice + 12);
  }
  KeReleaseSpinLock(&WmipRegistrationSpinLock, v5);
  KeReleaseMutantEx((ULONG_PTR)&WmipSMMutex, 1LL, 4, &v8);
  return v6;
}
