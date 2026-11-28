/*
 * XREFs of WfpAleInitializeAuthorizationEngine @ 0x140164808
 * Callers:
 *     WfpAleInitialize @ 0x14015F360 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpCreatePerProcessorLookasideList @ 0x14015BB98 (WfpCreatePerProcessorLookasideList.c)
 *     WfpAleAuthTelemetryInit @ 0x140164778 (WfpAleAuthTelemetryInit.c)
 */

__int64 WfpAleInitializeAuthorizationEngine()
{
  int v0; // eax
  __int64 v1; // rcx
  const char *v2; // rdx
  __int64 PerProcessorLookasideList; // rbx

  v0 = NetioInitializeWorkQueue(&abortConnectionWorkQueue, AleAbortConnectionWorkQueueRoutine, 0LL, TcpipDeviceObject);
  if ( v0 )
  {
    v2 = "WfpAleInitializeSecurityTracking";
LABEL_3:
    PerProcessorLookasideList = WfpReportSysErrorAsNtStatus(v1, (int)v2, v0);
    goto LABEL_4;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0LL,
                                0x150uLL,
                                0x55656C41u,
                                0,
                                (__int64 *)&authorizeContextPPLookasideList);
  if ( !PerProcessorLookasideList )
  {
    v0 = WfpCreatePerProcessorLookasideList(0, 0, 0LL, 0x18uLL, 0x69656C41u, 0, (__int64 *)&gEdgeIFPPLookasideList);
    if ( !v0 )
    {
      WfpAleAuthTelemetryInit();
      return PerProcessorLookasideList;
    }
    v2 = "AleFlowManagementStartup";
    goto LABEL_3;
  }
LABEL_4:
  if ( PerProcessorLookasideList )
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializeAuthorizationEngine");
  return PerProcessorLookasideList;
}
