/*
 * XREFs of TcpStartTcbModule @ 0x14014FA90
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     WPP_SF_d @ 0x14013F870 (WPP_SF_d.c)
 *     PplCreateLookasideList @ 0x140146218 (PplCreateLookasideList.c)
 *     PplDestroyLookasideList @ 0x1401462A4 (PplDestroyLookasideList.c)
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
  PDEVICE_OBJECT v10; // rcx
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
  TcpTcbPool = (PVOID)PplCreateLookasideList(0, 0, v6, (POOL_TYPE)512, 0, 0x4B8uLL, 0x62635454u, 0, 0x62635454u);
  if ( !TcpTcbPool )
  {
    if ( byte_1402338A3 < 0 )
    {
      v8 = L"TCB pool (TCP)";
LABEL_36:
      McTemplateK0z_EtwWriteTransfer((__int64)MICROSOFT_TCPIP_PROVIDER_Context, (__int64)&TCPIP_MEMORY_FAILURES, v7, v8);
      goto LABEL_37;
    }
    goto LABEL_37;
  }
  TcpConnectionTuplePool = (PVOID)PplCreateLookasideList(
                                    0,
                                    0,
                                    v7,
                                    (POOL_TYPE)512,
                                    0,
                                    0x50uLL,
                                    0x54436354u,
                                    0,
                                    0x54436354u);
  if ( !TcpConnectionTuplePool )
  {
    if ( byte_1402338A3 < 0 )
    {
      v8 = L"connection tuple pool (TCP)";
      goto LABEL_36;
    }
LABEL_37:
    v9 = -1073741801;
    goto LABEL_38;
  }
  v9 = NetioInitializeWorkQueue(
         &TcpCreateAndConnectTcbWorkQueue,
         TcpCreateAndConnectTcbWorkQueueRoutine,
         TcpipDriverObject,
         0LL);
  if ( v9 >= 0 )
  {
    v1 = 1;
    v9 = NetioInitializeWorkQueue(&TcpCloseTcbWorkQueue, TcpCloseTcbWorkQueueRoutine, TcpipDriverObject, 0LL);
    if ( v9 >= 0 )
    {
      v2 = 1;
      v9 = NetioInitializeWorkQueue(&TcpCleanupTcbWorkQueue, TcpCleanupTcbWorkQueueRoutine, TcpipDriverObject, 0LL);
      if ( v9 >= 0 )
      {
        v3 = 1;
        v9 = NetioInitializeWorkQueue(
               &TcpNotificationChannelTcbWorkQueue,
               TcpNotificationChannelTcbWorkQueueRoutine,
               TcpipDriverObject,
               0LL);
        if ( v9 >= 0 )
        {
          v4 = 1;
          v9 = NetioInitializeWorkQueue(
                 &TcpQuerySecurityTcbWorkQueue,
                 TcpQuerySecurityTcbWorkQueueRoutine,
                 TcpipDriverObject,
                 0LL);
          if ( v9 >= 0 )
          {
            v5 = 1;
            TcpCreateAndConnectTcbCancelQueue = (PVOID)ExAllocatePool2(64LL, 120 * MaximumProcessorCount, 1128489812LL);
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
            if ( byte_1402338A3 >= 0 )
              goto LABEL_37;
            v8 = L"TCB cancel-queue (TCP)";
            goto LABEL_36;
          }
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || !*((_BYTE *)WPP_GLOBAL_Control + 41)
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_38;
          }
          v11 = 14;
        }
        else
        {
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || !*((_BYTE *)WPP_GLOBAL_Control + 41)
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_38;
          }
          v11 = 13;
        }
      }
      else
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || !*((_BYTE *)WPP_GLOBAL_Control + 41)
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          goto LABEL_38;
        }
        v11 = 12;
      }
    }
    else
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || !*((_BYTE *)WPP_GLOBAL_Control + 41)
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_38;
      }
      v11 = 11;
    }
  }
  else
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || !*((_BYTE *)WPP_GLOBAL_Control + 41)
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_38;
    }
    v11 = 10;
  }
  WPP_SF_d(*((_QWORD *)v10 + 3), v11, (__int64)&WPP_24e7fb7b7390388a21ff67b2a705a0da_Traceguids, v9);
LABEL_38:
  if ( TcpCreateAndConnectTcbCancelQueue )
    ExFreePoolWithTag(TcpCreateAndConnectTcbCancelQueue, 0);
  if ( v5 )
    NetioShutdownWorkQueue(&TcpQuerySecurityTcbWorkQueue);
  if ( v4 )
    NetioShutdownWorkQueue(&TcpNotificationChannelTcbWorkQueue);
  if ( v3 )
    NetioShutdownWorkQueue(&TcpCleanupTcbWorkQueue);
  if ( v2 )
    NetioShutdownWorkQueue(&TcpCloseTcbWorkQueue);
  if ( v1 )
    NetioShutdownWorkQueue(&TcpCreateAndConnectTcbWorkQueue);
  if ( TcpConnectionTuplePool )
    PplDestroyLookasideList((char *)TcpConnectionTuplePool, 0x54436354u);
  if ( TcpTcbPool )
    PplDestroyLookasideList((char *)TcpTcbPool, 0x62635454u);
  return (unsigned int)v9;
}
