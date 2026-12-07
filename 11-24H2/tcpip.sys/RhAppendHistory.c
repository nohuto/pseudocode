/*
 * XREFs of RhAppendHistory
 * Callers:
 *     InetBeginEnumeratePortPool
 *     InetContinueEnumeratePortPool
 *     OlmFindAndReferenceInterfaceByLuid
 *     OlmGetNextRscInterface
 *     OlmNotifyAddInterface
 *     OlmNotifyOffloadEventInterface
 *     OlmNotifyRscIncompatibleCallout
 *     OlmNotifyWakeEventInterface
 *     OlmScheduleWorkQueueRoutine
 *     OlmSetTcpInterfaceParametersByLuid
 *     OlmTcpRscGetAllStats
 *     OlmUpdateTcpGlobalParameters
 *     OlmWorkQueueRoutine
 *     TcpAcquireAndInspectWildcardPort
 *     TcpBindEndpointInspectComplete
 *     TcpBindEndpointRequestInspectComplete
 *     TcpContinueCreateAndConnect
 *     TcpCreateAndConnectTcb
 *     TcpCreateListener
 *     TcpCreateListenerInspectComplete
 *     TcpEnumerateBoundEndpoints
 *     TcpEnumerateBoundEndpoints_scrap
 *     TcpFinishDeferredPortSelection
 *     TcpIoControlEndpoint
 *     TcpNlClientCleanupInterface
 *     TcpPortPoolReferenceFunction
 *     TcpPortReservationWorkQueueRoutine
 *     TcpQuerySecurityEndpoint
 *     TcpQuerySecurityEndpointWorkQueueRoutine
 *     TcpSetSecurityEndpoint
 *     TcpSetSecurityEndpointWorkQueueRoutine
 *     TcpSetSockOptEndpoint
 *     TcpSetSockOptEndpointSetSessionInfoComplete
 * Callees:
 *     <none>
 */

void __fastcall RhAppendHistory(__int64 a1, unsigned int a2, __int64 a3)
{
  volatile signed __int32 *v5; // r11
  signed __int32 v6; // r10d
  volatile unsigned __int32 v7; // r9d
  unsigned __int32 v8; // r10d
  unsigned __int32 v9; // ebx
  __int64 v10; // rdx
  unsigned int *v11; // rbx
  signed __int32 v12; // r10d

  v5 = (volatile signed __int32 *)a1;
  v6 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4), 1u);
  v7 = *(_DWORD *)a1;
  v8 = v6 + 1;
  v9 = 0;
  if ( *(_DWORD *)a1 )
  {
    a1 = v7;
    do
    {
      v7 = a1;
      if ( !v5[18 * (v8 % (unsigned int)a1) + 3] )
      {
        break;
      }
      v12 = _InterlockedExchangeAdd(v5 + 1, 1u);
      v7 = *v5;
      v8 = v12 + 1;
      ++v9;
      a1 = *(unsigned int *)v5;
    }
    while ( v9 < *v5 );
  }
  if ( v9 < v7 )
  {
    v10 = v8 % v7;
    v11 = (unsigned int *)&v5[18 * (unsigned int)v10];
    v11[2] = a2;
    v11[4] = PsGetCurrentThreadProcessId(a1, v10);
    v11[5] = (unsigned int)PsGetCurrentThreadId();
    RtlCaptureStackBackTrace(1u, 6u, (PVOID *)v11 + 3, 0LL);
    *((_QWORD *)v11 + 9) = a3;
  }
}
