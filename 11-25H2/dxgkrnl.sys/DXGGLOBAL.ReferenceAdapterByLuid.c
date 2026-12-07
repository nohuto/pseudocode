/*
 * XREFs of ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 * Callers:
 *     ?_AddSecondaryPathToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_NAEBU_LUID@@I@Z
 *     ?_DetermineDefaultTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAA?AW4MultiScreenDefaultShellTopology@@XZ
 *     ?_ExtendTopology@CDS_JOURNAL@@CAJPEAVCCD_TOPOLOGY@@AEBU_ENTRY@1@@Z
 *     ?_QueryMonitorIdStr@CCD_TOPOLOGY@@CAJAEBU_LUID@@IPEAGG1@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?AugmentTopology@BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@_N@Z
 *     ?BmlGetPathModeListForAdapter@@YAJPEAUD3DKMT_GETPATHSMODALITY@@U_LUID@@_NW4DXGK_DIAG_CCD_BML_ORIGIN@@IAEAVCCD_MODE_RESULT_SET@@@Z
 *     ?DisplayConfigHelperCreateSimulateMonitor@@YAJAEBU_LUID@@IW4_DMM_VIDPN_MONITOR_TYPE@@EPEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DxgkEnableDisableTargetAsHMD@@YAJPEAU_D3DKMT_SOFTGPU_LUID_TARGET@@IEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DxgkGetMonitorDescriptor@@YAJU_LUID@@IEIPEAIPEAE@Z
 *     ?DxgkGetMonitorDeviceObject@@YAJPEBU_LUID@@IPEAPEAU_FILE_OBJECT@@PEAPEAU_DEVICE_OBJECT@@@Z
 *     ?DxgkGetPreferredVidPnSourceList@@YAJAEBU_LUID@@IPEAI1@Z
 *     ?DxgkHandleMonitorEvent@@YAJU_LUID@@IW4MONITOR_EVENT@@_KPEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@@Z
 *     ?DxgkIsPortraitFirstTarget@@YAEU_LUID@@I@Z
 *     ?DxgkIsTargetNonStandard@@YA_NAEBU_LUID@@I@Z
 *     ?DxgkOpenAdapterFromLuidImpl@@YAJPEAU_D3DKMT_OPENADAPTERFROMLUID@@E@Z
 *     ?EnumerateFunctionalModesWorker@CCD_TOPOLOGY@@AEAAJIKAEAVCCD_MODE_RESULT_SET@@@Z
 *     ?HandleMonitorArrival@@YAJPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?HandleMonitorDepartureCase@@YAJQEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?HandleUnblockUEFIFrameBufferRanges@@YAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 *     ?Initialize@SESSION_ADAPTER@@QEAAJPEAVDXGADAPTER@@@Z
 *     ?PairedBind@DXGCOMPOSITIONSURFACEPROXY@@UEAAJPEAUCSM_BUFFER_INFO@@_NPEA_K@Z
 *     ?UpdateEmergencyMonitorContext@MONITORSCOUNT_CALLBACK_CONTEXT@@QEAAJAEBU_LUID@@IW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?VmBusHostMonitorPower@DXG_GUEST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkCacheHybridQueryValue
 *     DxgkGetAdapterDefaultScaling
 *     DxgkGetAdapterDeviceDesc
 *     DxgkGetCachedHybridQueryValue
 *     DxgkGetMonitorInternalInfo
 *     DxgkGetVirtualRefreshRateInfo
 *     DxgkHandleForceProjectionMonitor
 *     DxgkIsAdapterVirtualTopologyEnabled
 *     DxgkIsMonitorConnected
 *     DxgkIsSourceInHardwareClone
 *     DxgkIsVirtualizationDisabledForTarget
 *     DxgkQueryModeListCacheLuid
 *     DxgkQueryStatisticsInternal
 *     DxgkWin32kSetPointerPosition
 *     DxgkWin32kSetPointerShape
 *     IsMiniportDriverCCDSupport
 * Callees:
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

struct DXGADAPTER *__fastcall DXGGLOBAL::ReferenceAdapterByLuid(DXGGLOBAL *this, struct _LUID a2, unsigned __int64 *a3)
{
  ULONG LowPart; // ebx
  struct _KTHREAD **v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // r9d
  DXGGLOBAL *v11; // rdx
  DXGGLOBAL *v12; // rdi
  signed __int64 v13; // rax
  signed __int64 v14; // rtt
  __int64 v15; // rbx
  struct _KTHREAD **v18; // [rsp+50h] [rbp-10h] BYREF
  char v19; // [rsp+58h] [rbp-8h]
  LONG HighPart; // [rsp+9Ch] [rbp+3Ch]

  HighPart = a2.HighPart;
  LowPart = a2.LowPart;
  if ( a2 )
  {
    v6 = (struct _KTHREAD **)((char *)this + 752);
    v19 = 0;
    v18 = v6;
    if ( !v6 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 637;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL, 0LL);
      v6 = 0LL;
    }
    if ( v6[3] == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 644;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 644LL, 0LL, 0LL, 0LL, 0LL);
    }
    v7 = (__int64)v18;
    KeEnterCriticalRegion();
    if ( v18[3] == KeGetCurrentThread() )
    {
      if ( *((int *)v18 + 8) <= 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 519;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 519LL, 0LL, 0LL, 0LL, 0LL);
      }
      ++*((_DWORD *)v18 + 8);
    }
    else
    {
      if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v18 + 1, 0) )
      {
        if ( bTracingEnabled )
        {
          v10 = *((_DWORD *)v18 + 9);
          if ( v10 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v8, &EventBlockThread, v9, v10);
          }
        }
        _InterlockedAdd64((volatile signed __int64 *)v18 + 2, 1uLL);
        ExAcquirePushLockExclusiveEx((PULONG_PTR)v18 + 1, 0);
      }
      if ( v18[3] )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 545;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_OwningThread", 545LL, 0LL, 0LL, 0LL, 0LL);
      }
      if ( *((_DWORD *)v18 + 8) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 546;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 == m_OwnerAcquireCount", 546LL, 0LL, 0LL, 0LL, 0LL);
      }
      v18[3] = KeGetCurrentThread();
      *(_DWORD *)(v7 + 32) = 1;
    }
    v11 = (DXGGLOBAL *)*((_QWORD *)this + 100);
    v19 = 1;
    while ( v11 != (DXGGLOBAL *)((char *)this + 800) && v11 )
    {
      v12 = v11;
      v11 = *(DXGGLOBAL **)v11;
      if ( *((_DWORD *)v12 + 103) == LowPart && *((_DWORD *)v12 + 104) == HighPart )
      {
        _m_prefetchw((char *)v12 + 24);
        v13 = *((_QWORD *)v12 + 3);
        while ( v13 )
        {
          v14 = v13;
          v13 = _InterlockedCompareExchange64((volatile signed __int64 *)v12 + 3, v13 + 1, v13);
          if ( v14 == v13 )
          {
            *a3 = -1LL;
            if ( v19 )
            {
              v15 = (__int64)v18;
              v19 = 0;
              if ( v18[3] != KeGetCurrentThread() )
              {
                WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v18, 0LL, 0LL);
                WdLogGlobalForLineNumber = 568;
              }
              if ( *((int *)v18 + 8) <= 0 )
              {
                WdLogSingleEntry0(1LL, v11);
                WdLogGlobalForLineNumber = 571;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"m_OwnerAcquireCount > 0",
                  571LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              if ( (*((_DWORD *)v18 + 8))-- == 1 )
              {
                *(_QWORD *)(v15 + 24) = 0LL;
                ExReleasePushLockExclusiveEx((PULONG_PTR)(v15 + 8), 0);
              }
              KeLeaveCriticalRegion();
            }
            return v12;
          }
        }
      }
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v18);
  }
  else
  {
    WdLogSingleEntry0((unsigned int)(a2.HighPart + 3));
    WdLogGlobalForLineNumber = 3390;
  }
  return 0LL;
}
