/*
 * XREFs of UdpStartEndpointModule
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0zq_EtwWriteTransfer
 */

__int64 UdpStartEndpointModule()
{
  int v0; // eax
  __int64 v1; // rcx
  __int64 v2; // r8
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // r8

  v0 = NetioInitializeWorkQueue(
         (__int64)&UdpCreateEndpointWorkQueue,
         (__int64)UdpCreateEndpointWorkQueueRoutine,
         (__int64)TcpipDriverObject,
         0LL);
  v3 = v0;
  if ( v0 < 0 )
  {
    if ( (unk_1402338AB & 1) != 0 )
    {
      McTemplateK0zq_EtwWriteTransfer(v1, &UDP_START_ENDPOINT_MODULE_FAILURE, v2, L"endpoint-creation work-queue", v0);
    }
    return v3;
  }
  v4 = NetioInitializeWorkQueue(
         (__int64)&UdpBindEndpointWorkQueue,
         (__int64)UdpBindEndpointWorkQueueRoutine,
         (__int64)TcpipDriverObject,
         0LL);
  v3 = v4;
  if ( v4 < 0 )
  {
    if ( (unk_1402338AB & 1) != 0 )
    {
      McTemplateK0zq_EtwWriteTransfer(v5, &UDP_START_ENDPOINT_MODULE_FAILURE, v6, L"endpoint-binding work-queue", v4);
    }
    goto LABEL_31;
  }
  v7 = NetioInitializeWorkQueue(
         (__int64)&UdpCloseEndpointWorkQueue,
         (__int64)UdpCloseEndpointWorkQueueRoutine,
         (__int64)TcpipDriverObject,
         0LL);
  v3 = v7;
  if ( v7 < 0 )
  {
    if ( (unk_1402338AB & 1) != 0 )
    {
      McTemplateK0zq_EtwWriteTransfer(v8, &UDP_START_ENDPOINT_MODULE_FAILURE, v9, L"endpoint-close work-queue", v7);
    }
    goto LABEL_30;
  }
  v10 = NetioInitializeWorkQueue(
          (__int64)&UdpCleanupEndpointWorkQueue,
          (__int64)UdpCleanupEndpointWorkQueueRoutine,
          (__int64)TcpipDriverObject,
          0LL);
  v3 = v10;
  if ( v10 < 0 )
  {
    if ( (unk_1402338AB & 1) != 0 )
    {
      McTemplateK0zq_EtwWriteTransfer(v11, &UDP_START_ENDPOINT_MODULE_FAILURE, v12, L"endpoint-cleanup work-queue", v10);
    }
    goto LABEL_29;
  }
  v13 = NetioInitializeWorkQueue(
          (__int64)&UdpQuerySecurityEndpointWorkQueue,
          (__int64)UdpQuerySecurityEndpointWorkQueueRoutine,
          (__int64)TcpipDriverObject,
          0LL);
  v3 = v13;
  if ( v13 < 0 )
  {
    if ( (unk_1402338AB & 1) != 0 )
    {
      McTemplateK0zq_EtwWriteTransfer(
        v14,
        &UDP_START_ENDPOINT_MODULE_FAILURE,
        v15,
        L"endpoint-query-security work-queue",
        v13);
    }
    goto LABEL_28;
  }
  v16 = NetioInitializeWorkQueue(
          (__int64)&UdpSetSecurityEndpointWorkQueue,
          (__int64)UdpSetSecurityEndpointWorkQueueRoutine,
          (__int64)TcpipDriverObject,
          0LL);
  v3 = v16;
  if ( v16 < 0 )
  {
    if ( (unk_1402338AB & 1) != 0 )
    {
      McTemplateK0zq_EtwWriteTransfer(
        v17,
        &UDP_START_ENDPOINT_MODULE_FAILURE,
        v18,
        L"endpoint-security work-queue",
        v16);
    }
    goto LABEL_27;
  }
  v19 = NetioInitializeWorkQueue(
          (__int64)&UdpPortReservationWorkQueue,
          (__int64)UdpPortReservationWorkQueueRoutine,
          (__int64)TcpipDriverObject,
          0LL);
  v3 = v19;
  if ( v19 < 0 )
  {
    if ( (unk_1402338AB & 1) != 0 )
    {
      McTemplateK0zq_EtwWriteTransfer(v20, &UDP_START_ENDPOINT_MODULE_FAILURE, v21, L"port-reservation work-queue", v19);
    }
LABEL_26:
    NetioShutdownWorkQueue((__int64)&UdpSetSecurityEndpointWorkQueue);
LABEL_27:
    NetioShutdownWorkQueue((__int64)&UdpQuerySecurityEndpointWorkQueue);
LABEL_28:
    NetioShutdownWorkQueue((__int64)&UdpCleanupEndpointWorkQueue);
LABEL_29:
    NetioShutdownWorkQueue((__int64)&UdpCloseEndpointWorkQueue);
LABEL_30:
    NetioShutdownWorkQueue((__int64)&UdpBindEndpointWorkQueue);
LABEL_31:
    NetioShutdownWorkQueue((__int64)&UdpCreateEndpointWorkQueue);
    return v3;
  }
  v22 = NetioInitializeWorkQueue(
          (__int64)&UdpNotificationChannelEndpointWorkQueue,
          (__int64)UdpNotificationChannelEndpointWorkQueueRoutine,
          (__int64)TcpipDriverObject,
          0LL);
  v3 = v22;
  if ( v22 < 0 )
  {
    if ( (unk_1402338AB & 1) != 0 )
    {
      McTemplateK0zq_EtwWriteTransfer(
        v23,
        &UDP_START_ENDPOINT_MODULE_FAILURE,
        v24,
        L"notification channel work-queue",
        v22);
    }
    NetioShutdownWorkQueue((__int64)&UdpPortReservationWorkQueue);
    goto LABEL_26;
  }
  UdpStartedModules |= 0x40uLL;
  return 0LL;
}
