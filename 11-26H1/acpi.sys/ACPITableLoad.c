/*
 * XREFs of ACPITableLoad
 * Callers:
 *     ACPIInitializeDDBs
 * Callees:
 *     _ACPIInternalError
 *     ACPIBuildRunMethodRequest
 *     ACPIBuildScheduleDpc
 *     ACPIBuildSpecialSynchronizationRequest
 *     ACPIEcInitOpRegionHandler
 *     ACPIGpeBuildEventMasks
 *     ACPIGpeClearEventMasks
 *     ACPIQueryDeviceLockMutexSupport
 *     ACPIRootInitialize
 *     EnableDisableCMOSRegions
 */

__int64 __fastcall ACPITableLoad(__int64 a1, int a2, __int64 a3)
{
  KIRQL v4; // al
  int v5; // ebx
  KIRQL v7; // al
  int v8; // ebx
  __int64 i; // rcx
  KIRQL v10; // si
  int v11; // ebx
  __int64 v12; // rdx
  KIRQL v13; // bl
  int v14; // [rsp+48h] [rbp+10h] BYREF

  v14 = 0;
  if ( a2 == 1 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc(&AcpiBuildQueueLock);
    v5 = ++AcpiTableLoadDelta;
    KeReleaseSpinLock(&AcpiBuildQueueLock, v4);
    if ( v5 == 1 && !*((_BYTE *)AcpiInformation + 133) )
    {
      ACPIGpeClearEventMasks();
    }
  }
  else
  {
    v7 = KeAcquireSpinLockRaiseToDpc(&AcpiBuildQueueLock);
    v8 = --AcpiTableLoadDelta;
    if ( !AcpiTableLoadDelta )
    {
      for ( i = AcpiBuildQueueList; (__int64 *)i != &AcpiBuildQueueList; i = *(_QWORD *)i )
      {
        *(_DWORD *)(i + 20) &= ~0x40u;
      }
    }
    KeReleaseSpinLock(&AcpiBuildQueueLock, v7);
    if ( !v8 )
    {
      if ( !*((_BYTE *)AcpiInformation + 133) )
      {
        ACPIGpeBuildEventMasks();
      }
      if ( (gOverrideFlags & 2) == 0 )
      {
        ACPIEcInitOpRegionHandler();
      }
      if ( !*(_QWORD *)(RootDeviceExtension + 760) )
      {
        ACPIRootInitialize();
      }
      v10 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
      v11 = ACPIBuildRunMethodRequest(RootDeviceExtension, 0LL, 0LL, 1229867359, 7, 0);
      ACPIQueryDeviceLockMutexSupport(&v14);
      if ( v14 )
      {
        v11 = ACPIBuildRunMethodRequest(RootDeviceExtension, 0LL, 0LL, 1296843871, 388, 0);
      }
      KeReleaseSpinLock(&AcpiDeviceTreeLock, v10);
      if ( v11 < 0
        || (EnableDisableCMOSRegions(*(__int64 **)(RootDeviceExtension + 760), v12),
            (int)ACPIBuildSpecialSynchronizationRequest(
                   RootDeviceExtension,
                   (__int64)ACPITableLoadCallBack,
                   a3 == 0,
                   127,
                   0) < 0) )
      {
        ACPIInternalError(0x110296uLL);
      }
      v13 = KeAcquireSpinLockRaiseToDpc(&AcpiBuildQueueLock);
      ACPIBuildScheduleDpc();
      KeReleaseSpinLock(&AcpiBuildQueueLock, v13);
    }
  }
  return 0LL;
}
