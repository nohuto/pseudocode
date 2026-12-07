/*
 * XREFs of ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 * Callers:
 *     ?AssignByHandle@DXGADAPTER_REFERENCE@@QEAA_NI@Z
 *     ?DxgkCreateDeviceImpl@@YAJPEAU_D3DKMT_CREATEDEVICE@@PEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 *     ?DxgkCreateOutputDuplInternal@@YAJPEAU_D3DKMT_CREATE_OUTPUTDUPL@@PEAU_D3DKMT_CREATE_OUTPUTDUPL_FLAGS@@@Z
 *     ?DxgkCreateSynchronizationObjectImpl@@YAJPEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@HPEAX2@Z
 *     ?DxgkGetDWMVerticalBlankEventInternal@@YAJIIIPEAPEAU_KEVENT@@@Z
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 *     ?DxgkSetSyncRefreshCountWaitTargetInternal@@YAJIIII@Z
 *     ?PollDisplayChildrenForAdapter@@YAJPEBU_D3DKMT_POLLDISPLAYCHILDREN@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?RunThunk@?$OutputDuplThunks@PEAU_D3DKMT_DESTROY_OUTPUTDUPL@@@@SAJIIPEAU_D3DKMT_DESTROY_OUTPUTDUPL@@P6AJPEAVOUTPUTDUPL_MGR@@0@Z@Z
 *     ?RunThunk@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_GET_FRAMEINFO@@@@SAJIIPEAU_D3DKMT_OUTPUTDUPL_GET_FRAMEINFO@@P6AJPEAVOUTPUTDUPL_MGR@@0@Z@Z
 *     ?RunThunk@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA@@@@SAJIIPEAU_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA@@P6AJPEAVOUTPUTDUPL_MGR@@0@Z@Z
 *     ?RunThunk@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_METADATA@@@@SAJIIPEAU_D3DKMT_OUTPUTDUPL_METADATA@@P6AJPEAVOUTPUTDUPL_MGR@@0@Z@Z
 *     ?RunThunk@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_RELEASE_FRAME@@@@SAJIIPEAU_D3DKMT_OUTPUTDUPL_RELEASE_FRAME@@P6AJPEAVOUTPUTDUPL_MGR@@0@Z@Z
 *     ?VmBusFlushAdapter@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkAdjustFullscreenGamma
 *     DxgkChangeVideoMemoryReservationInternal
 *     DxgkCheckMonitorPowerState
 *     DxgkCheckVidPnExclusiveOwnership
 *     DxgkConfirmToken
 *     DxgkFlushHeapTransitions
 *     DxgkFlushPresentHistory
 *     DxgkFreeGpuVirtualAddress
 *     DxgkGetDisplayModeList
 *     DxgkGetMultiPlaneOverlayCaps
 *     DxgkGetMultisampleMethodList
 *     DxgkGetPostCompositionCaps
 *     DxgkGetPresentHistoryInternal
 *     DxgkGetPresentHistoryReadyEvent
 *     DxgkGetScanLine
 *     DxgkGetSharedPrimaryHandle
 *     DxgkInvalidateActiveVidPn
 *     DxgkModifyVSyncWaiterInternal
 *     DxgkOpenVerticalBlankEventInternal
 *     DxgkQueryClockCalibration
 *     DxgkQueryVideoMemoryInfo
 *     DxgkReserveGpuVirtualAddress
 *     DxgkSetDodIndirectSwapchain
 *     DxgkSetStablePowerState
 *     DxgkSetVidPnSourceHwProtection
 *     DxgpAcquireExclusiveEngineAccessImpl
 *     DxgpCheckEngineAccessImpl
 *     NtDxgkIsFeatureEnabled
 * Callees:
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

DXGADAPTERBYHANDLE *__fastcall DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE(
        DXGADAPTERBYHANDLE *this,
        unsigned int a2,
        struct _KTHREAD **a3,
        struct DXGADAPTER **a4,
        bool a5)
{
  __int64 v5; // rdi
  volatile signed __int32 *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int v13; // ebp
  __int64 v14; // rdx
  int v15; // ecx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  struct _KTHREAD *v20; // r13
  __int64 v21; // rdx
  int v22; // ecx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8

  v5 = 0LL;
  *(_QWORD *)this = 0LL;
  if ( a4 )
  {
    v10 = (volatile signed __int32 *)(a3 + 31);
    if ( a3 != (struct _KTHREAD **)-248LL && a3[32] == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1512;
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v24,
            v23,
            v25,
            0LL,
            2,
            -1,
            L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
            232,
            0,
            0,
            0,
            0);
        }
      }
    }
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v10, 0) )
    {
      DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)v10, v11, v12);
      ExAcquirePushLockSharedEx((PULONG_PTR)v10, 0);
    }
    _InterlockedIncrement(v10 + 4);
    v13 = (a2 >> 6) & 0xFFFFFF;
    if ( ((_DWORD)a3[51] & 0x100) != 0 )
    {
      v20 = a3[74];
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)v20 + 31);
      if ( v13 < *((_DWORD *)v20 + 74) )
      {
        v21 = *((_QWORD *)v20 + 35) + 16LL * v13;
        if ( ((a2 >> 25) & 0x60) == (*(_BYTE *)(v21 + 8) & 0x60) && (*(_DWORD *)(v21 + 8) & 0x2000) == 0 )
        {
          v22 = *(_DWORD *)(v21 + 8) & 0x1F;
          if ( v22 )
          {
            if ( v22 == 1 )
            {
              v5 = *(_QWORD *)v21;
            }
            else if ( a5 )
            {
              WdLogSingleEntry0(2LL);
              WdLogGlobalForLineNumber = 318;
              if ( bTracingEnabled )
              {
                if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
                {
                  McTemplateK0zqqzxxxxx_EtwWriteTransfer(
                    v27,
                    v26,
                    v28,
                    0LL,
                    0,
                    -1,
                    L"Handle type mismatch",
                    62,
                    0,
                    0,
                    0,
                    0);
                }
              }
            }
          }
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)v20 + 66);
      ExReleasePushLockSharedEx((PULONG_PTR)v20 + 31, 0);
      KeLeaveCriticalRegion();
    }
    else if ( v13 < *((_DWORD *)a3 + 74) )
    {
      v14 = (__int64)a3[35] + 16 * v13;
      if ( ((a2 >> 25) & 0x60) == (*(_BYTE *)(v14 + 8) & 0x60) && (*(_DWORD *)(v14 + 8) & 0x2000) == 0 )
      {
        v15 = *(_DWORD *)(v14 + 8) & 0x1F;
        if ( v15 )
        {
          if ( v15 == 1 )
          {
            v5 = *(_QWORD *)v14;
          }
          else if ( a5 )
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 318;
            if ( bTracingEnabled )
            {
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
              {
                McTemplateK0zqqzxxxxx_EtwWriteTransfer(
                  v18,
                  v17,
                  v19,
                  0LL,
                  0,
                  -1,
                  L"Handle type mismatch",
                  62,
                  0,
                  0,
                  0,
                  0);
              }
            }
          }
        }
      }
    }
    *(_QWORD *)this = v5;
    if ( v5 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v5 + 24));
      *((_QWORD *)this + 1) = -1LL;
    }
    *a4 = *(struct DXGADAPTER **)this;
    _InterlockedDecrement(v10 + 4);
    ExReleasePushLockSharedEx((PULONG_PTR)v10, 0);
    KeLeaveCriticalRegion();
  }
  return this;
}
