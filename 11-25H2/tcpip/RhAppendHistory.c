/*
 * XREFs of RhAppendHistory @ 0x140081340
 * Callers:
 *     InetContinueEnumeratePortPool @ 0x140026CE0 (InetContinueEnumeratePortPool.c)
 *     OlmNotifyAddInterface @ 0x140038A20 (OlmNotifyAddInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x140038D2C (OlmNotifyOffloadEventInterface.c)
 *     OlmWorkQueueRoutine @ 0x140039450 (OlmWorkQueueRoutine.c)
 *     OlmScheduleWorkQueueRoutine @ 0x1400397E4 (OlmScheduleWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1400641E0 (TcpCreateListenerInspectComplete.c)
 *     TcpPortPoolReferenceFunction @ 0x14007FA40 (TcpPortPoolReferenceFunction.c)
 *     OlmFindAndReferenceInterfaceByLuid @ 0x14007FD40 (OlmFindAndReferenceInterfaceByLuid.c)
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1400800B0 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1400804D0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x140081100 (TcpBindEndpointInspectComplete.c)
 *     TcpQuerySecurityEndpoint @ 0x14008B600 (TcpQuerySecurityEndpoint.c)
 *     TcpQuerySecurityEndpointWorkQueueRoutine @ 0x14008B700 (TcpQuerySecurityEndpointWorkQueueRoutine.c)
 *     TcpIoControlEndpoint @ 0x14008BEB0 (TcpIoControlEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x14008D230 (TcpSetSockOptEndpoint.c)
 *     TcpContinueCreateAndConnect @ 0x1400A8D80 (TcpContinueCreateAndConnect.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1400BAA00 (TcpPortReservationWorkQueueRoutine.c)
 *     InetBeginEnumeratePortPool @ 0x1400CA080 (InetBeginEnumeratePortPool.c)
 *     TcpCreateAndConnectTcb @ 0x1400E303C (TcpCreateAndConnectTcb.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1400ECF1C (TcpAcquireAndInspectWildcardPort.c)
 *     OlmTcpRscGetAllStats @ 0x1400F4C94 (OlmTcpRscGetAllStats.c)
 *     TcpCreateListener @ 0x14011C938 (TcpCreateListener.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x14011F1D0 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmGetNextRscInterface @ 0x14011F4F4 (OlmGetNextRscInterface.c)
 *     TcpNlClientCleanupInterface @ 0x140128200 (TcpNlClientCleanupInterface.c)
 *     TcpFinishDeferredPortSelection @ 0x14012FA04 (TcpFinishDeferredPortSelection.c)
 *     TcpSetSecurityEndpoint @ 0x1401353B4 (TcpSetSecurityEndpoint.c)
 *     TcpEnumerateBoundEndpoints @ 0x14014855C (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateBoundEndpoints_scrap @ 0x14014881C (TcpEnumerateBoundEndpoints_scrap.c)
 *     OlmNotifyWakeEventInterface @ 0x14014CF48 (OlmNotifyWakeEventInterface.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x14014D10C (OlmSetTcpInterfaceParametersByLuid.c)
 *     OlmUpdateTcpGlobalParameters @ 0x14014D2FC (OlmUpdateTcpGlobalParameters.c)
 *     TcpSetSecurityEndpointWorkQueueRoutine @ 0x140152800 (TcpSetSecurityEndpointWorkQueueRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall RhAppendHistory(unsigned int *a1, int a2, __int64 a3)
{
  signed __int32 v5; // r10d
  unsigned int v6; // r9d
  unsigned __int32 v7; // r10d
  unsigned int v8; // ebx
  unsigned int v9; // ecx
  int *v10; // rbx
  signed __int32 v11; // r10d

  v5 = _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 1, 1u);
  v6 = *a1;
  v7 = v5 + 1;
  v8 = 0;
  if ( *a1 )
  {
    v9 = *a1;
    do
    {
      v6 = v9;
      if ( !a1[18 * (v7 % v9) + 3] )
        break;
      v11 = _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 1, 1u);
      v6 = *a1;
      v7 = v11 + 1;
      ++v8;
      v9 = *a1;
    }
    while ( v8 < *a1 );
  }
  if ( v8 < v6 )
  {
    v10 = (int *)&a1[18 * (v7 % v6)];
    v10[2] = a2;
    v10[4] = PsGetCurrentThreadProcessId();
    v10[5] = (unsigned int)PsGetCurrentThreadId();
    RtlCaptureStackBackTrace(1u, 6u, (PVOID *)v10 + 3, 0LL);
    *((_QWORD *)v10 + 9) = a3;
  }
}
