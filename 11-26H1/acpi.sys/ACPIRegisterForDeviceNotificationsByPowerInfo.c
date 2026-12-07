/*
 * XREFs of ACPIRegisterForDeviceNotificationsByPowerInfo
 * Callers:
 *     ACPIRegisterForDeviceNotifications
 *     ACPIRegisterForDeviceNotificationsByDeviceExtension
 * Callees:
 *     <none>
 */

__int64 __fastcall ACPIRegisterForDeviceNotificationsByPowerInfo(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebp
  _QWORD *Pool2; // rax
  _QWORD *v8; // rdi
  void *v9; // rsi
  KIRQL v10; // al

  v6 = -1073741823;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'MpcA');
  v8 = Pool2;
  v9 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = 0LL;
    Pool2[2] = DispatchNotificationWorker;
    Pool2[3] = a1 - 47;
  }
  v10 = KeAcquireSpinLockRaiseToDpc(&NotifyHandlerLock);
  if ( !a1[2] )
  {
    if ( a1[69] || (v9 = 0LL, (a1[69] = v8) != 0LL) )
    {
      a1[2] = a2;
      v6 = 0;
      a1[3] = a3;
    }
  }
  KeReleaseSpinLock(&NotifyHandlerLock, v10);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'MpcA');
  }
  return v6;
}
