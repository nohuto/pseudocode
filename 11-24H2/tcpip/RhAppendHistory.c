/*
 * XREFs of RhAppendHistory @ 0x140081300
 * Callers:
 *     InetContinueEnumeratePortPool @ 0x140026CE0 (InetContinueEnumeratePortPool.c)
 *     OlmNotifyAddInterface @ 0x140038A20 (OlmNotifyAddInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x140038D2C (OlmNotifyOffloadEventInterface.c)
 *     OlmWorkQueueRoutine @ 0x140039450 (OlmWorkQueueRoutine.c)
 *     OlmScheduleWorkQueueRoutine @ 0x1400397E4 (OlmScheduleWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1400641A0 (TcpCreateListenerInspectComplete.c)
 *     TcpPortPoolReferenceFunction @ 0x14007FA00 (TcpPortPoolReferenceFunction.c)
 *     OlmFindAndReferenceInterfaceByLuid @ 0x14007FD00 (OlmFindAndReferenceInterfaceByLuid.c)
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x140080070 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x140080490 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1400810C0 (TcpBindEndpointInspectComplete.c)
 *     TcpQuerySecurityEndpoint @ 0x14008B240 (TcpQuerySecurityEndpoint.c)
 *     TcpQuerySecurityEndpointWorkQueueRoutine @ 0x14008B340 (TcpQuerySecurityEndpointWorkQueueRoutine.c)
 *     TcpIoControlEndpoint @ 0x14008BAF0 (TcpIoControlEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x14008CE70 (TcpSetSockOptEndpoint.c)
 *     TcpContinueCreateAndConnect @ 0x1400A89C0 (TcpContinueCreateAndConnect.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1400BA640 (TcpPortReservationWorkQueueRoutine.c)
 *     InetBeginEnumeratePortPool @ 0x1400CDE30 (InetBeginEnumeratePortPool.c)
 *     TcpCreateAndConnectTcb @ 0x1400E374C (TcpCreateAndConnectTcb.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1400ED01C (TcpAcquireAndInspectWildcardPort.c)
 *     OlmTcpRscGetAllStats @ 0x1400F4C74 (OlmTcpRscGetAllStats.c)
 *     TcpCreateListener @ 0x14011C698 (TcpCreateListener.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x14011EF30 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmGetNextRscInterface @ 0x14011F254 (OlmGetNextRscInterface.c)
 *     TcpNlClientCleanupInterface @ 0x140127F60 (TcpNlClientCleanupInterface.c)
 *     TcpFinishDeferredPortSelection @ 0x14012F874 (TcpFinishDeferredPortSelection.c)
 *     TcpSetSecurityEndpoint @ 0x140135224 (TcpSetSecurityEndpoint.c)
 *     TcpEnumerateBoundEndpoints @ 0x1401483CC (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateBoundEndpoints_scrap @ 0x14014868C (TcpEnumerateBoundEndpoints_scrap.c)
 *     OlmNotifyWakeEventInterface @ 0x14014CDB8 (OlmNotifyWakeEventInterface.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x14014CF7C (OlmSetTcpInterfaceParametersByLuid.c)
 *     OlmUpdateTcpGlobalParameters @ 0x14014D16C (OlmUpdateTcpGlobalParameters.c)
 *     TcpSetSecurityEndpointWorkQueueRoutine @ 0x140152A20 (TcpSetSecurityEndpointWorkQueueRoutine.c)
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
