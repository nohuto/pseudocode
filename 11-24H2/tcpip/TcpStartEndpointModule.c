/*
 * XREFs of TcpStartEndpointModule @ 0x140152B90
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     PplCreateLookasideList @ 0x140146088 (PplCreateLookasideList.c)
 *     PplDestroyLookasideList @ 0x140146114 (PplDestroyLookasideList.c)
 *     TcpCreateEndpointSoSecurityDescriptor @ 0x1401527CC (TcpCreateEndpointSoSecurityDescriptor.c)
 */

__int64 __fastcall TcpStartEndpointModule(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // r12
  char v4; // bl
  char v5; // r13
  char v6; // r15
  char v7; // r14
  char v8; // bp
  char v9; // si
  __int64 v10; // r8
  int EndpointSoSecurityDescriptor; // edi
  PDEVICE_OBJECT v12; // r10
  unsigned __int16 v13; // dx
  PDEVICE_OBJECT v15; // r10
  unsigned __int16 v16; // dx

  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  TcpEndpointPool = (PVOID)PplCreateLookasideList(0, 0, a3, (POOL_TYPE)512, 0, 0x130uLL, 0x45706354u, 0, 0x45706354u);
  if ( !TcpEndpointPool )
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v10,
        L"endpoint pool (TCP)");
    EndpointSoSecurityDescriptor = -1073741801;
    goto LABEL_12;
  }
  EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                   &TcpCreateEndpointWorkQueue,
                                   TcpCreateEndpointWorkQueueRoutine,
                                   TcpipDriverObject,
                                   0LL);
  if ( EndpointSoSecurityDescriptor >= 0 )
  {
    v4 = 1;
    v3 = 1;
    EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                     &TcpBindEndpointWorkQueue,
                                     TcpBindEndpointWorkQueueRoutine,
                                     TcpipDriverObject,
                                     0LL);
    if ( EndpointSoSecurityDescriptor < 0 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || !*((_BYTE *)WPP_GLOBAL_Control + 41)
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_11;
      }
      v13 = 11;
      goto LABEL_10;
    }
    EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                     &TcpCloseEndpointWorkQueue,
                                     TcpCloseEndpointWorkQueueRoutine,
                                     TcpipDriverObject,
                                     0LL);
    if ( EndpointSoSecurityDescriptor >= 0 )
    {
      v5 = 1;
      EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                       &TcpCleanupEndpointWorkQueue,
                                       TcpCleanupEndpointWorkQueueRoutine,
                                       TcpipDriverObject,
                                       0LL);
      if ( EndpointSoSecurityDescriptor >= 0 )
      {
        v6 = 1;
        EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                         &TcpQuerySecurityEndpointWorkQueue,
                                         TcpQuerySecurityEndpointWorkQueueRoutine,
                                         TcpipDriverObject,
                                         0LL);
        if ( EndpointSoSecurityDescriptor >= 0 )
        {
          v7 = 1;
          EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                           &TcpSetSecurityEndpointWorkQueue,
                                           TcpSetSecurityEndpointWorkQueueRoutine,
                                           TcpipDriverObject,
                                           0LL);
          if ( EndpointSoSecurityDescriptor >= 0 )
          {
            v8 = 1;
            EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                             &TcpPortReservationWorkQueue,
                                             TcpPortReservationWorkQueueRoutine,
                                             TcpipDriverObject,
                                             0LL);
            if ( EndpointSoSecurityDescriptor >= 0 )
            {
              v9 = 1;
              EndpointSoSecurityDescriptor = TcpCreateEndpointSoSecurityDescriptor();
              if ( EndpointSoSecurityDescriptor >= 0 )
              {
                TcpStartedModules |= 2uLL;
                return 0LL;
              }
              v15 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || !*((_BYTE *)WPP_GLOBAL_Control + 41)
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_12;
              }
              v16 = 17;
            }
            else
            {
              v15 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || !*((_BYTE *)WPP_GLOBAL_Control + 41)
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_12;
              }
              v16 = 16;
            }
          }
          else
          {
            v15 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || !*((_BYTE *)WPP_GLOBAL_Control + 41)
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_12;
            }
            v16 = 15;
          }
        }
        else
        {
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || !*((_BYTE *)WPP_GLOBAL_Control + 41)
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_12;
          }
          v16 = 14;
        }
      }
      else
      {
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || !*((_BYTE *)WPP_GLOBAL_Control + 41)
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          goto LABEL_12;
        }
        v16 = 13;
      }
    }
    else
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || !*((_BYTE *)WPP_GLOBAL_Control + 41)
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_12;
      }
      v16 = 12;
    }
    WPP_SF_d(
      *((_QWORD *)v15 + 3),
      v16,
      (__int64)&WPP_ec0a87e27ce537b19f0e6b13aa00a388_Traceguids,
      EndpointSoSecurityDescriptor);
    goto LABEL_12;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( !*((_BYTE *)WPP_GLOBAL_Control + 41) || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      goto LABEL_11;
    v13 = 10;
LABEL_10:
    WPP_SF_d(
      *((_QWORD *)v12 + 3),
      v13,
      (__int64)&WPP_ec0a87e27ce537b19f0e6b13aa00a388_Traceguids,
      EndpointSoSecurityDescriptor);
LABEL_11:
    v4 = 0;
  }
LABEL_12:
  if ( EndpointReferenceHistory )
    ExFreePoolWithTag(EndpointReferenceHistory, 0);
  if ( v9 )
    NetioShutdownWorkQueue(&TcpPortReservationWorkQueue);
  if ( v8 )
    NetioShutdownWorkQueue(&TcpSetSecurityEndpointWorkQueue);
  if ( v7 )
    NetioShutdownWorkQueue(&TcpQuerySecurityEndpointWorkQueue);
  if ( v6 )
    NetioShutdownWorkQueue(&TcpCleanupEndpointWorkQueue);
  if ( v5 )
    NetioShutdownWorkQueue(&TcpCloseEndpointWorkQueue);
  if ( v4 )
    NetioShutdownWorkQueue(&TcpBindEndpointWorkQueue);
  if ( v3 )
    NetioShutdownWorkQueue(&TcpCreateEndpointWorkQueue);
  if ( TcpEndpointPool )
    PplDestroyLookasideList((char *)TcpEndpointPool, 0x45706354u);
  return (unsigned int)EndpointSoSecurityDescriptor;
}
