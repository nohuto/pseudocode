/*
 * XREFs of ACPIEcCreateEcData
 * Callers:
 *     ACPIEcInitOpRegionHandler
 *     ACPIEcStartDevice
 * Callees:
 *     <none>
 */

char *ACPIEcCreateEcData()
{
  char *result; // rax
  char *v1; // rbx

  result = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x910uLL, 'EpcA');
  v1 = result;
  if ( result )
  {
    *((_QWORD *)result + 1) = _InterlockedExchange64(&EcExtensionList, (__int64)result);
    *((_DWORD *)result + 16) = 50;
    *((_DWORD *)result + 17) = 10;
    if ( (AcpiOverrideAttributes & 0x1000000) != 0 )
    {
      *((_DWORD *)result + 17) = 50;
    }
    *(_WORD *)(result + 121) = 0;
    result[488] = 0;
    result[504] = 0;
    result[458] = 1;
    KeQueryPerformanceCounter((PLARGE_INTEGER)result + 64);
    *((_QWORD *)v1 + 59) = v1 + 464;
    *((_QWORD *)v1 + 58) = v1 + 464;
    KeInitializeEvent((PRKEVENT)v1 + 4, NotificationEvent, 0);
    KeInitializeSpinLock((PKSPIN_LOCK)v1 + 11);
    KeInitializeTimer((PKTIMER)(v1 + 520));
    KeInitializeDpc((PRKDPC)(v1 + 584), ACPIEcWatchdogDpc, v1);
    return v1;
  }
  return result;
}
