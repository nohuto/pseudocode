/*
 * XREFs of HalpInitializeSecondaryInterruptServices
 * Callers:
 *     HalpAddDevice
 * Callees:
 *     HalpCheckSecondaryInterruptSupported
 *     HalpQueryMaximumGsiv
 *     HalpRecordSecondaryGsivRange
 */

__int64 HalpInitializeSecondaryInterruptServices()
{
  int v0; // ebx
  int v1; // ecx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  qword_140F90D28 = (__int64)&SecondaryIcList;
  SecondaryIcList = (__int64)&SecondaryIcList;
  SecondaryIcListSpinLock = 0LL;
  if ( HalpCheckSecondaryInterruptSupported() )
  {
    SecondarySignalDpc.TargetInfoAsUlong = 275;
    qword_140F90D38 = (__int64)&SecondarySignalList;
    SecondarySignalList = (__int64)&SecondarySignalList;
    SecondarySignalDpc.DeferredRoutine = (PKDEFERRED_ROUTINE)HalpProcessSecondarySignalList;
    SecondarySignalDpc.DeferredContext = 0LL;
    SecondarySignalDpc.DpcData = 0LL;
    SecondarySignalDpc.ProcessorHistory = 0LL;
    SecondarySignalListLock = 0LL;
    SecondarySignalDpcRunning = 0;
    v0 = HalpQueryMaximumGsiv(&v3);
    if ( v0 >= 0 )
    {
      if ( v3 + 513 >= v3 )
      {
        SecondaryGsivRangeSize = 512;
        v1 = 1024;
        SecondaryGsivAssignedCount = 0;
        if ( v3 + 1 > 0x400 )
        {
          v1 = v3 + 1;
        }
        SecondaryGsivRangeStart = v1;
        HalpRecordSecondaryGsivRange();
        SecondaryIcServicesEnabled = 1;
      }
      else
      {
        return (unsigned int)-1073741823;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)v0;
}
