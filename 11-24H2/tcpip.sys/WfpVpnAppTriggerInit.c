/*
 * XREFs of WfpVpnAppTriggerInit
 * Callers:
 *     WfpAleInitialize
 * Callees:
 *     WfpCreateFastRWLock
 *     WfpReportSysErrorAsNtStatus
 *     WfpVpnCalloutInit
 *     WfpVpnCalloutUninit
 */

__int64 WfpVpnAppTriggerInit()
{
  char v0; // di
  __int64 FastRWLock; // rbx
  int v2; // eax
  __int64 v3; // rcx

  v0 = 0;
  FastRWLock = WfpCreateFastRWLock(&appSidTableLock);
  if ( !FastRWLock )
  {
    FastRWLock = WfpCreateFastRWLock(&filePathTableLock);
    if ( !FastRWLock )
    {
      FastRWLock = WfpCreateFastRWLock(&vpnTriggerLock);
      if ( !FastRWLock )
      {
        FastRWLock = WfpCreateFastRWLock(&Lock);
        if ( !FastRWLock )
        {
          v2 = NetioInitializeWorkQueue(
                 (__int64)&appTriggerWorkQueue,
                 (__int64)WfpAppTriggerWorkQueueRoutine,
                 0LL,
                 (__int64)TcpipDeviceObject);
          if ( !v2 )
          {
            v0 = 1;
            FastRWLock = WfpVpnCalloutInit();
            if ( FastRWLock )
            {
LABEL_11:
              NetioShutdownWorkQueue((__int64)&appTriggerWorkQueue);
              return FastRWLock;
            }
            v2 = FwpmBfeStateSubscribeChangesWithoutDevice0(
                   (__int64)WfpVpnAppTriggerBfeStateChangeCallback,
                   0LL,
                   (__int64)&bfeChangeHandle);
            if ( !v2 )
            {
              workItemRef = 2;
              KeInitializeEvent(&shutDownEvent, NotificationEvent, 0);
              nrptIdleTime.QuadPart = -3000000000LL;
              KeInitializeDpc(&Dpc, WfpVpnDisconnectDebounceDpcHandler, 0LL);
              KeInitializeTimer(&Timer);
              dword_14022D8B0 = 2;
              vpnAppTriggerModuleStarted = 1;
              return FastRWLock;
            }
          }
          FastRWLock = WfpReportSysErrorAsNtStatus(v3, "WfpVpnAppTriggerInit", v2);
          if ( FastRWLock && v0 )
          {
            WfpVpnCalloutUninit();
            goto LABEL_11;
          }
        }
      }
    }
  }
  return FastRWLock;
}
