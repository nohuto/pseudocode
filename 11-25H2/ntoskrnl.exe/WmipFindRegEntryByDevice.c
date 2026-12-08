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
  int *RegEntryByDevice; // rax
  KIRQL v3; // r8
  int *v4; // rbx
  int v6; // [rsp+48h] [rbp+10h] BYREF

  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  KeAcquireSpinLockRaiseToDpc(&WmipRegistrationSpinLock);
  RegEntryByDevice = WmipDoFindRegEntryByDevice(a1);
  v4 = RegEntryByDevice;
  if ( RegEntryByDevice )
  {
    _InterlockedIncrement(RegEntryByDevice + 12);
  }
  KeReleaseSpinLock(&WmipRegistrationSpinLock, v3);
  KeReleaseMutantEx((ULONG_PTR)&WmipSMMutex, 1LL, 4, &v6);
  return v4;
}
