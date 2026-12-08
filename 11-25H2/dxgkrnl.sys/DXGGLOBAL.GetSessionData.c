/*
 * XREFs of ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 * Callers:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ??0DXGVALIDATIONPROCESSREATTACH@@QEAA@XZ
 *     ??0MONITORSCOUNT_CALLBACK_CONTEXT@@QEAA@XZ
 *     ??1DXGPROCESS@@MEAA@XZ
 *     ??1OUTPUTDUPL_CONTEXT@@QEAA@XZ
 *     ?AccessCheckTargetPolicy@DXGDISPLAYMANAGEROBJECT@@SAJW4_D3DKMT_DISPLAY_TARGET_USAGE@@_N@Z
 *     ?AcquireWin32kDwmStateAndPDevLocks@MANAGEDPRIMARIESTRACKER@@QEAAXXZ
 *     ?AdvancedColorPowerSettingsCallback@DXGGLOBAL@@SAJPEBU_GUID@@PEAXK1@Z
 *     ?ApplyCsFunction@DXGPROCESS@@QEAAXW4_PROCESS_CSFN_TYPE@@@Z
 *     ?ApplyTopologyWorker@CCD_TOPOLOGY@@AEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?CheckAdapterViewSessionOwnership@CCD_TOPOLOGY@@AEAAJK@Z
 *     ?CleanUpPendingList@OUTPUTDUPL_MGR@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?CloseSelfHandle@DXGCOMPOSITIONSURFACEPROXY@@IEAAJXZ
 *     ?CreateMonitorSetId@DpiPersistence@@YAJAEBU_LUID@@IPEAU_UNICODE_STRING@@PEA_N@Z
 *     ?DdiControlInterrupt2@DXGADAPTER@@QEAAJU_DXGKARG_CONTROLINTERRUPT2@@EI@Z
 *     ?DdiSetPowerComponentFState@DXGADAPTER@@QEAAJKK@Z
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DxgkCddDisable@@YAJIII@Z
 *     ?DxgkCddPresentOnScreen@@YAJPEAU_DXGKCDD_PRESENT_ON_SCREEN@@@Z
 *     ?DxgkCreateOutputDuplInternal@@YAJPEAU_D3DKMT_CREATE_OUTPUTDUPL@@PEAU_D3DKMT_CREATE_OUTPUTDUPL_FLAGS@@@Z
 *     ?DxgkCreateRemoteCompositionSurfaceObjectForPairing@@YAJPEAVCompositionSurfaceObject@@PEAPEAUIPairedSurfaceObject@@PEAPEAX@Z
 *     ?DxgkPowerRuntimeComponentIdleStateCallback@@YAXPEAXKK@Z
 *     ?DxgkpProcessBddFallbackRequest@@YAJXZ
 *     ?DxgkpSendTestVmBusCommand@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_VMBUS_COMMAND@@@Z
 *     ?DxgkSendDisplayBrokerMessage@@YAJKPEAU_PORT_MESSAGE@@PEAU_ALPC_MESSAGE_ATTRIBUTES@@0PEA_K1PEAT_LARGE_INTEGER@@@Z
 *     ?DxgkSetKernelDisplayPolicy@@YAJW4DXGK_DISPLAY_POLICY@@H@Z
 *     ?DxgkSetPointerPosition@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@HHH@Z
 *     ?DxgkSetPointerShape@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@IIHHH@Z
 *     ?DxgkWnfStateChangeCallback@@YAJPEAU_EX_WNF_SUBSCRIPTION@@PEBU_WNF_STATE_NAME@@KKPEBU_WNF_TYPE_ID@@PEAX@Z
 *     ?EnsureGdiOutput@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@PEAE2PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?EnumAdaptersCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?FinalizeTopology@CCD_TOPOLOGY@@QEAAJXZ
 *     ?GetDebugInfo@OUTPUTDUPL_MGR@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_SNAPSHOT@@@Z
 *     ?Initialize@DXGCOMPOSITIONSURFACEPROXY@@QEAAJXZ
 *     ?Initialize@OUTPUTDUPL_CONTEXT@@QEAAJPEBU_D3DKMT_CREATE_OUTPUTDUPL@@@Z
 *     ?Initialize@OUTPUTDUPL_MGR@@QEAAJXZ
 *     ?InsertCompletedToken@DXGCOMPOSITIONSURFACEPROXY@@UEAAJ_K0PEAUtagCloneableFlipTokenData@@@Z
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?LoadByConnectedSetId@CCD_RECENT_TOPOLOGY_RETRIEVER@@QEAAJAEBVCCD_SET_STRING_ID@@PEBV2@K_N@Z
 *     ?LoadByTopologySetId@CCD_RECENT_TOPOLOGY_RETRIEVER@@QEAAJAEBVCCD_SET_STRING_ID@@K_N@Z
 *     ?MonitorStateChangeThread@@YAXPEAX@Z
 *     ?PairedBind@DXGCOMPOSITIONSURFACEPROXY@@UEAAJPEAUCSM_BUFFER_INFO@@_NPEA_K@Z
 *     ?PairedQueryStats@DXGCOMPOSITIONSURFACEPROXY@@UEBAJPEAUCSM_BUFFER_STATISTICS@@@Z
 *     ?PairedUnBind@DXGCOMPOSITIONSURFACEPROXY@@UEAAJ_N@Z
 *     ?Persist@CCD_TOPOLOGY@@QEAAJI@Z
 *     ?PowerRuntimeComponentIdleStateCallback@DXGADAPTER@@QEAAXKKE@Z
 *     ?PowerRuntimeComponentIdleStateCallback_Worker@DXGADAPTER@@QEAAXKKE@Z
 *     ?ReadDpiFromRegistry@DpiPersistence@@YAJAEBU_LUID@@IHPEAK@Z
 *     ?ReleasePDevDwmStateAndWin32kLocks@MANAGEDPRIMARIESTRACKER@@QEAAXXZ
 *     ?SaveHKCUPathInSessionData@DpiPersistence@@YAJXZ
 *     ?SeedDDACursorForNewContext@OUTPUTDUPL_MGR@@AEAAXPEAVOUTPUTDUPL_CONTEXT@@I@Z
 *     ?SendUnPairAndRelease@DXGCOMPOSITIONSURFACEPROXY@@IEAAJXZ
 *     ?SetDisplayStateCallback@CTTMDEVICE@@CAJ_KW4_TERMINAL_DISPLAY_STATE@@K@Z
 *     ?SetPartOfDesktop@DISPLAY_SOURCE@@QEAAXE@Z
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 *     ?WriteDpiToRegistry@DpiPersistence@@YAJAEBU_LUID@@IK@Z
 *     _lambda_7e5610efdd83aaacdfe03fc7ab7ce1b9_::operator()
 *     _lambda_a196522e28cbefec8f1ebe5a826d98cf_::_lambda_invoker_cdecl_
 *     ADAPTER_DISPLAY_DdiSetVidPnSourceAddressWithMultiPlaneOverlay3
 *     ADAPTER_RENDER_DdiSubmitCommandToHwQueue
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkCheckMonitorPowerState
 *     DxgkCheckVidPnExclusiveOwnership
 *     DxgkCreateSessionViewForCurrentSession
 *     DxgkDestroyCddDeviceAndContextForCurrentSession
 *     DxgkDestroyCsrssProcess
 *     DxgkDisplayOnOff
 *     DxgkDispMgrOperation
 *     DxgkGetAdapter
 *     DxgkGetAdapterDeviceDesc
 *     DxgkGetAllMonitorDevicesFromSessionView
 *     DxgkGetCddDeviceAndContextForCurrentSession
 *     DxgkGetDeviceStateInternal
 *     DxgkGetPresentHistoryInternal
 *     DxgkGetScanLine
 *     DxgkGetSessionFlipManagerRegistry
 *     DxgkGetSessionTokenManager
 *     DxgkGetSharedPrimaryHandle
 *     DxgkGetUseHWGPUInRemoteSession
 *     DxgkGetWddmRemoteSessionGdiViewRange
 *     DxgkIddHandleSetDisplayConfig
 *     DxgkIncreaseSessionAdapterUniqueness
 *     DxgkOpenVerticalBlankEventInternal
 *     DxgkPreSessionDisconnected
 *     DxgkRedrawCursorForPostCompositon
 *     DxgkRegisterDwmProcess
 *     DxgkReleaseAdapter
 *     DxgkReleaseSessionModeChangeLock
 *     DxgkRemoveAllSessionViewForCurrentSession
 *     DxgkRemoveSessionViewForCurrentSession
 *     DxgkSessionConnected
 *     DxgkSessionDisconnected
 *     DxgkSessionReconnected
 *     DxgkUseAdapterViewInCurrentSession
 *     DxgkWaitForVerticalBlankEventInternal
 *     DxgkWin32kSetDDAPointer
 *     DxgkWin32kSetPointerPosition
 *     DxgkWin32kSetPointerShape
 *     DxgNotifyVSyncCB
 *     DxgSetPowerComponentActiveNoWaitForceAsyncCB
 *     NtDxgkVailConnect
 *     NtDxgkVailDisconnect
 *     NtNotifyPresentToCompositionSurface
 *     OutputDuplCleanUpPendingList
 *     OutputDuplProcessTerminateForSession
 * Callees:
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

struct DXGSESSIONDATA *__fastcall DXGGLOBAL::GetSessionData(DXGGLOBAL *this)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rdi
  unsigned int CurrentProcessSessionId; // eax
  __int64 v6; // rcx
  struct DXGSESSIONDATA *v7; // rsi
  __int64 v8; // rbp
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // r9d
  __int64 v13; // rbx
  struct DXGSESSIONDATA *v14; // rdi
  __int64 v17; // [rsp+20h] [rbp-48h]
  __int64 v18; // [rsp+28h] [rbp-40h]
  __int64 v19; // [rsp+50h] [rbp-18h] BYREF
  char v20; // [rsp+58h] [rbp-10h]

  v4 = *((_QWORD *)this + 122);
  if ( !v4 )
  {
    return 0LL;
  }
  CurrentProcessSessionId = PsGetCurrentProcessSessionId(this, v1, v2, v3, v17, v18);
  v6 = v4 + 88;
  v20 = 0;
  v7 = 0LL;
  v8 = CurrentProcessSessionId;
  v19 = v4 + 88;
  if ( v4 == -88 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 637;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL, 0LL);
    v6 = v19;
  }
  if ( *(struct _KTHREAD **)(v6 + 24) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 644;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 644LL, 0LL, 0LL, 0LL, 0LL);
  }
  v9 = v19;
  KeEnterCriticalRegion();
  if ( *(struct _KTHREAD **)(v9 + 24) == KeGetCurrentThread() )
  {
    if ( *(int *)(v9 + 32) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 519;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 519LL, 0LL, 0LL, 0LL, 0LL);
    }
    ++*(_DWORD *)(v9 + 32);
  }
  else
  {
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v9 + 8), 0) )
    {
      if ( bTracingEnabled )
      {
        v12 = *(_DWORD *)(v9 + 36);
        if ( v12 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v10, &EventBlockThread, v11, v12);
        }
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v9 + 16));
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v9 + 8), 0);
    }
    if ( *(_QWORD *)(v9 + 24) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 545;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_OwningThread", 545LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( *(_DWORD *)(v9 + 32) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 546;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 == m_OwnerAcquireCount", 546LL, 0LL, 0LL, 0LL, 0LL);
    }
    *(_QWORD *)(v9 + 24) = KeGetCurrentThread();
    *(_DWORD *)(v9 + 32) = 1;
  }
  v20 = 1;
  if ( (unsigned int)v8 >= *(_DWORD *)(v4 + 80) )
  {
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v19);
  }
  else
  {
    v13 = v19;
    v14 = *(struct DXGSESSIONDATA **)(*(_QWORD *)(v4 + 48) + 8 * v8);
    v20 = 0;
    if ( *(struct _KTHREAD **)(v19 + 24) != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, v19, 0LL, 0LL);
      WdLogGlobalForLineNumber = 568;
    }
    if ( *(int *)(v13 + 32) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 571;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 571LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v13 + 32))-- == 1 )
    {
      *(_QWORD *)(v13 + 24) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v13 + 8), 0);
    }
    KeLeaveCriticalRegion();
    return v14;
  }
  return v7;
}
