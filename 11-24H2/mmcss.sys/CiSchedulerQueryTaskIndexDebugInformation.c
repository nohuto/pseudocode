/*
 * XREFs of CiSchedulerQueryTaskIndexDebugInformation
 * Callers:
 *     CiDispatchFastIoDeviceControl
 * Callees:
 *     CiSystemAcquireSpinLock
 */

void __fastcall CiSchedulerQueryTaskIndexDebugInformation(__int64 a1, _DWORD *a2)
{
  *a2 = 0;
  CiSystemAcquireSpinLock(&CiSchedulerLock);
  *a2 ^= ((unsigned __int8)*a2 ^ (unsigned __int8)(*(_DWORD *)(a1 + 184) >> 2)) & 1;
  unk_1400091C8 = 0LL;
  KeReleaseSpinLock(&CiSchedulerLock, 0);
}
