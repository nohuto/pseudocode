/*
 * XREFs of TcpStartEndpointModule
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     PplCreateLookasideList
 *     PplDestroyLookasideList
 *     TcpCreateEndpointSoSecurityDescriptor
 *     WPP_SF_d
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
  WPP_TRACE_CONTROL_BLOCK *v12; // r10
  unsigned __int16 v13; // dx
  WPP_TRACE_CONTROL_BLOCK *v15; // r10
  unsigned __int16 v16; // dx

  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  TcpEndpointPool = PplCreateLookasideList(0LL, 0LL, a3, NonPagedPoolNx, 0, 0x130uLL, 0x45706354u, 0, 'EpcT');
  if ( !TcpEndpointPool )
  {
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v10,
        L"endpoint pool (TCP)");
    }
    EndpointSoSecurityDescriptor = -1073741801;
    goto LABEL_12;
  }
  EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                   (__int64)&TcpCreateEndpointWorkQueue,
                                   (__int64)TcpCreateEndpointWorkQueueRoutine,
                                   (__int64)TcpipDriverObject,
                                   0LL);
  if ( EndpointSoSecurityDescriptor >= 0 )
  {
    v4 = 1;
    v3 = 1;
    EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                     (__int64)&TcpBindEndpointWorkQueue,
                                     (__int64)TcpBindEndpointWorkQueueRoutine,
                                     (__int64)TcpipDriverObject,
                                     0LL);
    if ( EndpointSoSecurityDescriptor < 0 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !WPP_GLOBAL_Control->Level
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
      {
        goto LABEL_11;
      }
      v13 = 11;
      goto LABEL_10;
    }
    EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                     (__int64)&TcpCloseEndpointWorkQueue,
                                     (__int64)TcpCloseEndpointWorkQueueRoutine,
                                     (__int64)TcpipDriverObject,
                                     0LL);
    if ( EndpointSoSecurityDescriptor >= 0 )
    {
      v5 = 1;
      EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                       (__int64)&TcpCleanupEndpointWorkQueue,
                                       (__int64)TcpCleanupEndpointWorkQueueRoutine,
                                       (__int64)TcpipDriverObject,
                                       0LL);
      if ( EndpointSoSecurityDescriptor >= 0 )
      {
        v6 = 1;
        EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                         (__int64)&TcpQuerySecurityEndpointWorkQueue,
                                         (__int64)TcpQuerySecurityEndpointWorkQueueRoutine,
                                         (__int64)TcpipDriverObject,
                                         0LL);
        if ( EndpointSoSecurityDescriptor >= 0 )
        {
          v7 = 1;
          EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                           (__int64)&TcpSetSecurityEndpointWorkQueue,
                                           (__int64)TcpSetSecurityEndpointWorkQueueRoutine,
                                           (__int64)TcpipDriverObject,
                                           0LL);
          if ( EndpointSoSecurityDescriptor >= 0 )
          {
            v8 = 1;
            EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                             (__int64)&TcpPortReservationWorkQueue,
                                             (__int64)TcpPortReservationWorkQueueRoutine,
                                             (__int64)TcpipDriverObject,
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
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || !WPP_GLOBAL_Control->Level
                || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
              {
                goto LABEL_12;
              }
              v16 = 17;
            }
            else
            {
              v15 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || !WPP_GLOBAL_Control->Level
                || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
              {
                goto LABEL_12;
              }
              v16 = 16;
            }
          }
          else
          {
            v15 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || !WPP_GLOBAL_Control->Level
              || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
            {
              goto LABEL_12;
            }
            v16 = 15;
          }
        }
        else
        {
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !WPP_GLOBAL_Control->Level
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
          {
            goto LABEL_12;
          }
          v16 = 14;
        }
      }
      else
      {
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !WPP_GLOBAL_Control->Level
          || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
        {
          goto LABEL_12;
        }
        v16 = 13;
      }
    }
    else
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !WPP_GLOBAL_Control->Level
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
      {
        goto LABEL_12;
      }
      v16 = 12;
    }
    WPP_SF_d(v15->Logger, v16, (__int64)&WPP_ec0a87e27ce537b19f0e6b13aa00a388_Traceguids, EndpointSoSecurityDescriptor);
    goto LABEL_12;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    if ( !WPP_GLOBAL_Control->Level || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
    {
      goto LABEL_11;
    }
    v13 = 10;
LABEL_10:
    WPP_SF_d(v12->Logger, v13, (__int64)&WPP_ec0a87e27ce537b19f0e6b13aa00a388_Traceguids, EndpointSoSecurityDescriptor);
LABEL_11:
    v4 = 0;
  }
LABEL_12:
  if ( EndpointReferenceHistory )
  {
    ExFreePoolWithTag(EndpointReferenceHistory, 0);
  }
  if ( v9 )
  {
    NetioShutdownWorkQueue((__int64)&TcpPortReservationWorkQueue);
  }
  if ( v8 )
  {
    NetioShutdownWorkQueue((__int64)&TcpSetSecurityEndpointWorkQueue);
  }
  if ( v7 )
  {
    NetioShutdownWorkQueue((__int64)&TcpQuerySecurityEndpointWorkQueue);
  }
  if ( v6 )
  {
    NetioShutdownWorkQueue((__int64)&TcpCleanupEndpointWorkQueue);
  }
  if ( v5 )
  {
    NetioShutdownWorkQueue((__int64)&TcpCloseEndpointWorkQueue);
  }
  if ( v4 )
  {
    NetioShutdownWorkQueue((__int64)&TcpBindEndpointWorkQueue);
  }
  if ( v3 )
  {
    NetioShutdownWorkQueue((__int64)&TcpCreateEndpointWorkQueue);
  }
  if ( TcpEndpointPool )
  {
    PplDestroyLookasideList((char *)TcpEndpointPool, 'EpcT');
  }
  return (unsigned int)EndpointSoSecurityDescriptor;
}
