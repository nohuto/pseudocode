/*
 * XREFs of ACPIInitShutdownNotification
 * Callers:
 *     ACPIRootIrpStartDevice
 * Callees:
 *     OSReadRegValue
 */

void *ACPIInitShutdownNotification()
{
  void *result; // rax
  int v1; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v2; // [rsp+38h] [rbp+10h] BYREF

  result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xD0uLL, 'DpcA');
  AcpiShutdownNotification = result;
  if ( result )
  {
    KeInitializeGuardedMutex(&AcpiShutdownInProgressWorkerLock);
    v2 = 4;
    v1 = 0;
    result = (void *)OSReadRegValue("NotifyOsShutdownEnabled", 0LL, &v1, &v2);
    if ( !(_DWORD)result && v2 == 4 && v1 )
    {
      AcpiNotifyOsShutdownEnabled = 1;
      v1 = 0;
      result = (void *)OSReadRegValue("NotifyOsShutdownCritical", 0LL, &v1, &v2);
      if ( !(_DWORD)result && v2 == 4 )
      {
        AcpiNotifyOsShutdownCritical = v1 != 0;
      }
    }
    else
    {
      AcpiNotifyOsShutdownEnabled = 0;
    }
  }
  return result;
}
