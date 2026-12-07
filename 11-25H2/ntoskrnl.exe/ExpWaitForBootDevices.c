/*
 * XREFs of ExpWaitForBootDevices
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockRaiseToDpc
 *     KeBugCheckEx
 *     KeFreezeExecution
 *     KeReleaseSpinLock
 *     KeStallExecutionProcessor
 *     KeThawExecution
 *     KeWaitForSingleObject
 */

void __fastcall __noreturn ExpWaitForBootDevices(PVOID StartContext)
{
  int v1; // edi
  __int64 *v2; // rbx
  KIRQL v3; // al

  while ( 1 )
  {
    KeWaitForSingleObject(&ExBootDevicesRemovedEvent, Executive, 0, 0, 0LL);
    v1 = 60;
    while ( 1 )
    {
      v2 = &ExBootDeviceList;
      do
      {
        v3 = KeAcquireSpinLockRaiseToDpc(&ExBootDeviceListSpinLock);
        v2 = (__int64 *)v2[1];
        KeReleaseSpinLock(&ExBootDeviceListSpinLock, v3);
      }
      while ( v2 != &ExBootDeviceList
           && (!*((_DWORD *)v2 - 1)
            || !(unsigned __int8)guard_dispatch_icall_no_overrides(v2[4], v2[6])
            || _InterlockedExchangeAdd((volatile signed __int32 *)v2 - 1, 0xFFFFFFFF) != 1
            || _InterlockedExchangeAdd(&ExNumMissingBootDevices, 0xFFFFFFFF) != 1) );
      if ( !ExNumMissingBootDevices )
      {
        break;
      }
      KeFreezeExecution(0LL, 0LL);
      KeStallExecutionProcessor(0xF4240u);
      KeThawExecution(1);
      if ( !--v1 )
      {
        KeBugCheckEx(0x7Bu, 0LL, 0LL, 3uLL, 0LL);
      }
    }
  }
}
