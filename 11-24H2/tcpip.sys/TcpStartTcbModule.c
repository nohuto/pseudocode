/*
 * XREFs of TcpStartTcbModule
 * Callers:
 *     <none>
 * Callees:
 *     Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0z_EtwWriteTransfer
 *     NetioInitializeHistogram
 *     PplCreateLookasideList
 *     PplDestroyLookasideList
 *     TcpQueryMicrosecondCount
 *     WPP_SF_d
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
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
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
  {
    v8 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1;
  }
  else
  {
    v8 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline();
  }
  if ( !v8 )
  {
    v7 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
  }
  TcpTcbPool = PplCreateLookasideList(0LL, 0LL, v1, NonPagedPoolNx, 0, 0x4B8uLL, 0x62635454u, 0, 'bcTT');
  if ( !TcpTcbPool )
  {
    if ( unk_1402339C3 < 0 )
    {
      v10 = L"TCB pool (TCP)";
LABEL_47:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v9, v10);
      goto LABEL_48;
    }
    goto LABEL_48;
  }
  if ( (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 0x10) != 0 )
  {
    v11 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1;
  }
  else
  {
    v11 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline();
  }
  if ( !v11 )
  {
    dword_14022D708 = v7 + 7200000;
    qword_14022D700 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 192 * MaximumProcessorCount, 'oHcT');
    if ( !qword_14022D700 )
    {
      goto LABEL_48;
    }
    NetioInitializeHistogram((__int64)&TcpCongestionAlgorithmHistogram, 0, 8u, 0, 8, 'oHcT');
    NetioInitializeHistogram((__int64)&TcpConnectionSetupTimeHistogram, 1, 0x64u, 1, 60000000, 'oHcT');
  }
  TcpConnectionTuplePool = PplCreateLookasideList(0LL, 0LL, v9, NonPagedPoolNx, 0, 0x50uLL, 0x54436354u, 0, 'TCcT');
  if ( !TcpConnectionTuplePool )
  {
    if ( unk_1402339C3 < 0 )
    {
      v10 = L"connection tuple pool (TCP)";
      goto LABEL_47;
    }
LABEL_48:
    v12 = -1073741801;
    goto LABEL_49;
  }
  v12 = NetioInitializeWorkQueue(
          (__int64)&TcpCreateAndConnectTcbWorkQueue,
          (__int64)TcpCreateAndConnectTcbWorkQueueRoutine,
          (__int64)TcpipDriverObject,
          0LL);
  if ( v12 >= 0 )
  {
    v2 = 1;
    v12 = NetioInitializeWorkQueue(
            (__int64)&TcpCloseTcbWorkQueue,
            (__int64)TcpCloseTcbWorkQueueRoutine,
            (__int64)TcpipDriverObject,
            0LL);
    if ( v12 >= 0 )
    {
      v3 = 1;
      v12 = NetioInitializeWorkQueue(
              (__int64)&TcpCleanupTcbWorkQueue,
              (__int64)TcpCleanupTcbWorkQueueRoutine,
              (__int64)TcpipDriverObject,
              0LL);
      if ( v12 >= 0 )
      {
        v4 = 1;
        v12 = NetioInitializeWorkQueue(
                (__int64)&TcpNotificationChannelTcbWorkQueue,
                (__int64)TcpNotificationChannelTcbWorkQueueRoutine,
                (__int64)TcpipDriverObject,
                0LL);
        if ( v12 >= 0 )
        {
          v5 = 1;
          v12 = NetioInitializeWorkQueue(
                  (__int64)&TcpQuerySecurityTcbWorkQueue,
                  (__int64)TcpQuerySecurityTcbWorkQueueRoutine,
                  (__int64)TcpipDriverObject,
                  0LL);
          if ( v12 >= 0 )
          {
            v6 = 1;
            TcpCreateAndConnectTcbCancelQueue = ExAllocatePool2(
                                                  POOL_FLAG_NON_PAGED,
                                                  120 * MaximumProcessorCount,
                                                  'CCcT');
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
            if ( unk_1402339C3 >= 0 )
            {
              goto LABEL_48;
            }
            v10 = L"TCB cancel-queue (TCP)";
            goto LABEL_47;
          }
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !WPP_GLOBAL_Control->Level
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
          {
            goto LABEL_49;
          }
          v14 = 14;
        }
        else
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !WPP_GLOBAL_Control->Level
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
          {
            goto LABEL_49;
          }
          v14 = 13;
        }
      }
      else
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !WPP_GLOBAL_Control->Level
          || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
        {
          goto LABEL_49;
        }
        v14 = 12;
      }
    }
    else
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !WPP_GLOBAL_Control->Level
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
      {
        goto LABEL_49;
      }
      v14 = 11;
    }
  }
  else
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !WPP_GLOBAL_Control->Level
      || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
    {
      goto LABEL_49;
    }
    v14 = 10;
  }
  WPP_SF_d(v13->Logger, v14, (__int64)&WPP_26b352961abd33d322c27ab1c9d8d784_Traceguids, v12);
LABEL_49:
  if ( TcpCreateAndConnectTcbCancelQueue )
  {
    ExFreePoolWithTag(TcpCreateAndConnectTcbCancelQueue, 0);
  }
  if ( v6 )
  {
    NetioShutdownWorkQueue((__int64)&TcpQuerySecurityTcbWorkQueue);
  }
  if ( v5 )
  {
    NetioShutdownWorkQueue((__int64)&TcpNotificationChannelTcbWorkQueue);
  }
  if ( v4 )
  {
    NetioShutdownWorkQueue((__int64)&TcpCleanupTcbWorkQueue);
  }
  if ( v3 )
  {
    NetioShutdownWorkQueue((__int64)&TcpCloseTcbWorkQueue);
  }
  if ( v2 )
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
  if ( (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 0x10) != 0 )
  {
    v15 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1;
  }
  else
  {
    v15 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline();
  }
  if ( !v15 )
  {
    if ( qword_14022D700 )
    {
      ExFreePoolWithTag(qword_14022D700, 0);
    }
  }
  return (unsigned int)v12;
}
