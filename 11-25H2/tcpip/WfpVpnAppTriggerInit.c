/*
 * XREFs of WfpVpnAppTriggerInit @ 0x1401675B0
 * Callers:
 *     WfpAleInitialize @ 0x14015F140 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreateFastRWLock @ 0x14011FF58 (WfpCreateFastRWLock.c)
 *     WfpVpnCalloutInit @ 0x140167CFC (WfpVpnCalloutInit.c)
 *     WfpVpnCalloutUninit @ 0x140167E84 (WfpVpnCalloutUninit.c)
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
          v2 = NetioInitializeWorkQueue(&appTriggerWorkQueue, WfpAppTriggerWorkQueueRoutine, 0LL, TcpipDeviceObject);
          if ( !v2 )
          {
            v0 = 1;
            FastRWLock = WfpVpnCalloutInit();
            if ( FastRWLock )
            {
LABEL_11:
              NetioShutdownWorkQueue(&appTriggerWorkQueue);
              return FastRWLock;
            }
            v2 = FwpmBfeStateSubscribeChangesWithoutDevice0(
                   WfpVpnAppTriggerBfeStateChangeCallback,
                   0LL,
                   &bfeChangeHandle);
            if ( !v2 )
            {
              workItemRef = 2;
              KeInitializeEvent(&shutDownEvent, NotificationEvent, 0);
              nrptIdleTime.QuadPart = -3000000000LL;
              KeInitializeDpc(&Dpc, WfpVpnDisconnectDebounceDpcHandler, 0LL);
              KeInitializeTimer(&Timer);
              dword_14022D7A8 = 2;
              vpnAppTriggerModuleStarted = 1;
              return FastRWLock;
            }
          }
          FastRWLock = WfpReportSysErrorAsNtStatus(v3, (int)"WfpVpnAppTriggerInit", v2);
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
