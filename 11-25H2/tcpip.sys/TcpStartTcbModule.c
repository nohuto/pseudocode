/*
 * XREFs of TcpStartTcbModule
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     PplCreateLookasideList
 *     PplDestroyLookasideList
 *     WPP_SF_d
 */

__int64 TcpStartTcbModule()
{
  __int64 MaximumProcessorCount; // rsi
  char v1; // r15
  char v2; // r12
  char v3; // r14
  char v4; // bp
  char v5; // di
  __int64 v6; // r8
  __int64 v7; // r8
  const wchar_t *v8; // r9
  int v9; // ebx
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  unsigned __int16 v11; // dx
  __int64 result; // rax
  unsigned int v13; // edi
  char *v14; // rbx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = 0;
  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  TcpTcbPool = PplCreateLookasideList(0LL, 0LL, v6, NonPagedPoolNx, 0, 0x4B8uLL, 0x62635454u, 0, 'bcTT');
  if ( !TcpTcbPool )
  {
    if ( unk_1402338A3 < 0 )
    {
      v8 = L"TCB pool (TCP)";
LABEL_36:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v7, v8);
      goto LABEL_37;
    }
    goto LABEL_37;
  }
  TcpConnectionTuplePool = PplCreateLookasideList(0LL, 0LL, v7, NonPagedPoolNx, 0, 0x50uLL, 0x54436354u, 0, 'TCcT');
  if ( !TcpConnectionTuplePool )
  {
    if ( unk_1402338A3 < 0 )
    {
      v8 = L"connection tuple pool (TCP)";
      goto LABEL_36;
    }
LABEL_37:
    v9 = -1073741801;
    goto LABEL_38;
  }
  v9 = NetioInitializeWorkQueue(
         (__int64)&TcpCreateAndConnectTcbWorkQueue,
         (__int64)TcpCreateAndConnectTcbWorkQueueRoutine,
         (__int64)TcpipDriverObject,
         0LL);
  if ( v9 >= 0 )
  {
    v1 = 1;
    v9 = NetioInitializeWorkQueue(
           (__int64)&TcpCloseTcbWorkQueue,
           (__int64)TcpCloseTcbWorkQueueRoutine,
           (__int64)TcpipDriverObject,
           0LL);
    if ( v9 >= 0 )
    {
      v2 = 1;
      v9 = NetioInitializeWorkQueue(
             (__int64)&TcpCleanupTcbWorkQueue,
             (__int64)TcpCleanupTcbWorkQueueRoutine,
             (__int64)TcpipDriverObject,
             0LL);
      if ( v9 >= 0 )
      {
        v3 = 1;
        v9 = NetioInitializeWorkQueue(
               (__int64)&TcpNotificationChannelTcbWorkQueue,
               (__int64)TcpNotificationChannelTcbWorkQueueRoutine,
               (__int64)TcpipDriverObject,
               0LL);
        if ( v9 >= 0 )
        {
          v4 = 1;
          v9 = NetioInitializeWorkQueue(
                 (__int64)&TcpQuerySecurityTcbWorkQueue,
                 (__int64)TcpQuerySecurityTcbWorkQueueRoutine,
                 (__int64)TcpipDriverObject,
                 0LL);
          if ( v9 >= 0 )
          {
            v5 = 1;
            TcpCreateAndConnectTcbCancelQueue = ExAllocatePool2(
                                                  POOL_FLAG_NON_PAGED,
                                                  120 * MaximumProcessorCount,
                                                  'CCcT');
            if ( TcpCreateAndConnectTcbCancelQueue )
            {
              v13 = 0;
              do
              {
                v14 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * v13;
                KeInitializeSpinLock((PKSPIN_LOCK)v14);
                RtlInitializeGenericTableAvl(
                  (PRTL_AVL_TABLE)(v14 + 16),
                  (PRTL_AVL_COMPARE_ROUTINE)TcpCreateAndConnectTcbCompareRoutine,
                  0LL,
                  0LL,
                  0LL);
                ++v13;
              }
              while ( v13 < (unsigned int)MaximumProcessorCount );
              KeInitializeSpinLock(&TcpTimeWaitCollisionSpinLock);
              KeInitializeSpinLock(&TcpPerfImpactedConnectionSpinLock);
              TcpStartedModules |= 4uLL;
              result = 0LL;
              TcpWildcardPortSelectionCounter = 0;
              return result;
            }
            if ( unk_1402338A3 >= 0 )
            {
              goto LABEL_37;
            }
            v8 = L"TCB cancel-queue (TCP)";
            goto LABEL_36;
          }
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !WPP_GLOBAL_Control->Level
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
          {
            goto LABEL_38;
          }
          v11 = 14;
        }
        else
        {
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !WPP_GLOBAL_Control->Level
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
          {
            goto LABEL_38;
          }
          v11 = 13;
        }
      }
      else
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !WPP_GLOBAL_Control->Level
          || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
        {
          goto LABEL_38;
        }
        v11 = 12;
      }
    }
    else
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !WPP_GLOBAL_Control->Level
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
      {
        goto LABEL_38;
      }
      v11 = 11;
    }
  }
  else
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !WPP_GLOBAL_Control->Level
      || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
    {
      goto LABEL_38;
    }
    v11 = 10;
  }
  WPP_SF_d(v10->Logger, v11, (__int64)&WPP_24e7fb7b7390388a21ff67b2a705a0da_Traceguids, v9);
LABEL_38:
  if ( TcpCreateAndConnectTcbCancelQueue )
  {
    ExFreePoolWithTag(TcpCreateAndConnectTcbCancelQueue, 0);
  }
  if ( v5 )
  {
    NetioShutdownWorkQueue((__int64)&TcpQuerySecurityTcbWorkQueue);
  }
  if ( v4 )
  {
    NetioShutdownWorkQueue((__int64)&TcpNotificationChannelTcbWorkQueue);
  }
  if ( v3 )
  {
    NetioShutdownWorkQueue((__int64)&TcpCleanupTcbWorkQueue);
  }
  if ( v2 )
  {
    NetioShutdownWorkQueue((__int64)&TcpCloseTcbWorkQueue);
  }
  if ( v1 )
  {
    NetioShutdownWorkQueue((__int64)&TcpCreateAndConnectTcbWorkQueue);
  }
  if ( TcpConnectionTuplePool )
  {
    PplDestroyLookasideList((char *)TcpConnectionTuplePool, 'TCcT');
  }
  if ( TcpTcbPool )
  {
    PplDestroyLookasideList((char *)TcpTcbPool, 'bcTT');
  }
  return (unsigned int)v9;
}
