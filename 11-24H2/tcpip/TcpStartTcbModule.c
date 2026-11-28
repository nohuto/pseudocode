/*
 * XREFs of TcpStartTcbModule @ 0x14014FB40
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline @ 0x14013D12C (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline.c)
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     PplCreateLookasideList @ 0x140146088 (PplCreateLookasideList.c)
 *     PplDestroyLookasideList @ 0x140146114 (PplDestroyLookasideList.c)
 *     NetioInitializeHistogram @ 0x14014E60C (NetioInitializeHistogram.c)
 */

__int64 TcpStartTcbModule()
{
  __int64 MaximumProcessorCount; // rsi
  __int64 v1; // r8
  char v2; // r13
  char v3; // r12
  char v4; // r15
  char v5; // r14
  char v6; // di
  unsigned __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // r8
  const wchar_t *v10; // r9
  int v11; // eax
  int v12; // ebx
  PDEVICE_OBJECT v13; // rcx
  unsigned __int16 v14; // dx
  int v15; // eax
  __int64 result; // rax
  unsigned int v17; // edi
  char *v18; // rbx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  LODWORD(v7) = 0;
  if ( (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 0x10) != 0 )
    v8 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1;
  else
    v8 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline();
  if ( !v8 )
    v7 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
  TcpTcbPool = (PVOID)PplCreateLookasideList(0, 0, v1, (POOL_TYPE)512, 0, 0x4B8uLL, 0x62635454u, 0, 0x62635454u);
  if ( !TcpTcbPool )
  {
    if ( byte_1402339C3 < 0 )
    {
      v10 = L"TCB pool (TCP)";
LABEL_47:
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v9,
        v10);
      goto LABEL_48;
    }
    goto LABEL_48;
  }
  if ( (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 0x10) != 0 )
    v11 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1;
  else
    v11 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline();
  if ( !v11 )
  {
    dword_14022D708 = v7 + 7200000;
    qword_14022D700 = (PVOID)ExAllocatePool2(64LL, 192 * MaximumProcessorCount, 1867014996LL);
    if ( !qword_14022D700 )
      goto LABEL_48;
    NetioInitializeHistogram((__int64)&TcpCongestionAlgorithmHistogram, 0, 8u, 0, 8, 0x6F486354u);
    NetioInitializeHistogram((__int64)&TcpConnectionSetupTimeHistogram, 1, 0x64u, 1, 60000000, 0x6F486354u);
  }
  TcpConnectionTuplePool = (PVOID)PplCreateLookasideList(
                                    0,
                                    0,
                                    v9,
                                    (POOL_TYPE)512,
                                    0,
                                    0x50uLL,
                                    0x54436354u,
                                    0,
                                    0x54436354u);
  if ( !TcpConnectionTuplePool )
  {
    if ( byte_1402339C3 < 0 )
    {
      v10 = L"connection tuple pool (TCP)";
      goto LABEL_47;
    }
LABEL_48:
    v12 = -1073741801;
    goto LABEL_49;
  }
  v12 = NetioInitializeWorkQueue(
          &TcpCreateAndConnectTcbWorkQueue,
          TcpCreateAndConnectTcbWorkQueueRoutine,
          TcpipDriverObject,
          0LL);
  if ( v12 >= 0 )
  {
    v2 = 1;
    v12 = NetioInitializeWorkQueue(&TcpCloseTcbWorkQueue, TcpCloseTcbWorkQueueRoutine, TcpipDriverObject, 0LL);
    if ( v12 >= 0 )
    {
      v3 = 1;
      v12 = NetioInitializeWorkQueue(&TcpCleanupTcbWorkQueue, TcpCleanupTcbWorkQueueRoutine, TcpipDriverObject, 0LL);
      if ( v12 >= 0 )
      {
        v4 = 1;
        v12 = NetioInitializeWorkQueue(
                &TcpNotificationChannelTcbWorkQueue,
                TcpNotificationChannelTcbWorkQueueRoutine,
                TcpipDriverObject,
                0LL);
        if ( v12 >= 0 )
        {
          v5 = 1;
          v12 = NetioInitializeWorkQueue(
                  &TcpQuerySecurityTcbWorkQueue,
                  TcpQuerySecurityTcbWorkQueueRoutine,
                  TcpipDriverObject,
                  0LL);
          if ( v12 >= 0 )
          {
            v6 = 1;
            TcpCreateAndConnectTcbCancelQueue = (PVOID)ExAllocatePool2(64LL, 120 * MaximumProcessorCount, 1128489812LL);
            if ( TcpCreateAndConnectTcbCancelQueue )
            {
              v17 = 0;
              do
              {
                v18 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * v17;
                KeInitializeSpinLock((PKSPIN_LOCK)v18);
                RtlInitializeGenericTableAvl(
                  (PRTL_AVL_TABLE)(v18 + 16),
                  (PRTL_AVL_COMPARE_ROUTINE)TcpCreateAndConnectTcbCompareRoutine,
                  0LL,
                  0LL,
                  0LL);
                ++v17;
              }
              while ( v17 < (unsigned int)MaximumProcessorCount );
              KeInitializeSpinLock(&TcpTimeWaitCollisionSpinLock);
              KeInitializeSpinLock(&TcpPerfImpactedConnectionSpinLock);
              TcpStartedModules |= 4uLL;
              result = 0LL;
              TcpWildcardPortSelectionCounter = 0;
              return result;
            }
            if ( byte_1402339C3 >= 0 )
              goto LABEL_48;
            v10 = L"TCB cancel-queue (TCP)";
            goto LABEL_47;
          }
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || !*((_BYTE *)WPP_GLOBAL_Control + 41)
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_49;
          }
          v14 = 14;
        }
        else
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || !*((_BYTE *)WPP_GLOBAL_Control + 41)
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_49;
          }
          v14 = 13;
        }
      }
      else
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || !*((_BYTE *)WPP_GLOBAL_Control + 41)
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          goto LABEL_49;
        }
        v14 = 12;
      }
    }
    else
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || !*((_BYTE *)WPP_GLOBAL_Control + 41)
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_49;
      }
      v14 = 11;
    }
  }
  else
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || !*((_BYTE *)WPP_GLOBAL_Control + 41)
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_49;
    }
    v14 = 10;
  }
  WPP_SF_d(*((_QWORD *)v13 + 3), v14, (__int64)&WPP_26b352961abd33d322c27ab1c9d8d784_Traceguids, v12);
LABEL_49:
  if ( TcpCreateAndConnectTcbCancelQueue )
    ExFreePoolWithTag(TcpCreateAndConnectTcbCancelQueue, 0);
  if ( v6 )
    NetioShutdownWorkQueue(&TcpQuerySecurityTcbWorkQueue);
  if ( v5 )
    NetioShutdownWorkQueue(&TcpNotificationChannelTcbWorkQueue);
  if ( v4 )
    NetioShutdownWorkQueue(&TcpCleanupTcbWorkQueue);
  if ( v3 )
    NetioShutdownWorkQueue(&TcpCloseTcbWorkQueue);
  if ( v2 )
    NetioShutdownWorkQueue(&TcpCreateAndConnectTcbWorkQueue);
  if ( TcpConnectionTuplePool )
    PplDestroyLookasideList((char *)TcpConnectionTuplePool, 0x54436354u);
  if ( TcpTcbPool )
    PplDestroyLookasideList((char *)TcpTcbPool, 0x62635454u);
  if ( (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 0x10) != 0 )
    v15 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1;
  else
    v15 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline();
  if ( !v15 )
  {
    if ( qword_14022D700 )
      ExFreePoolWithTag(qword_14022D700, 0);
  }
  return (unsigned int)v12;
}
