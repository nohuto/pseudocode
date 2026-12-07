/*
 * XREFs of DxgkGetWin32kImportTable
 * Callers:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CFlipAwayFence@@QEAA@XZ
 *     ?AddContent@CFlipManager@@QEAAJ_KPEAVCFlipPropertySet@@@Z
 *     ?AddDisableScanoutToken@CTokenManager@@UEAAJAEAPEAVCDisableScanoutToken@@@Z
 *     ?AddPoolBuffer@CFlipManager@@QEAAJ_KPEAXAEBU_LUID@@PEAVCFlipPropertySet@@@Z
 *     ?AddScrollAsDirty@CCompositionBuffer@@IEAAXAEBUScrollOptimization@@@Z
 *     ?AddUsageReference@CPoolBufferResource@@QEAAXXZ
 *     ?ClearCompositionSurfaceBinding@CContentResource@@QEAAJPEAPEAVCDisableScanoutToken@@@Z
 *     ?Close@DxgkCompositionObject@@SAXPEAU_EPROCESS@@PEAX_K2@Z
 *     ?CompleteFlipManagerToken@CTokenManager@@IEAAXPEAUFlipManagerTokenObject@@PEA_N@Z
 *     ?CompleteIndependentFlipToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@I@Z
 *     ?ConsumerBeginProcessPresent@CFlipManager@@QEAAJPEAI0@Z
 *     ?ConsumerDwmApplyUpdate@CFlipManager@@AEAAXPEAUFlipManagerTokenObject@@PEAVCCompositionFrame@@PEAPEAVCFlipPresentUpdate@@@Z
 *     ?ConsumerDwmApplyUpdates@CFlipManager@@QEAAXPEAU_LIST_ENTRY@@PEAVCCompositionFrame@@@Z
 *     ?ConsumerIFlipTokenSubmitted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@@Z
 *     ?ConsumerImmediateTokenCompleted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@PEAPEAVCToken@@PEAPEAVCFlipManagerSignal@@@Z
 *     ?ConsumerPostMessage@FlipManagerObject@@QEAAJPEAVCFlipConsumerMessage@@@Z
 *     ?Create@CFlipAwayFence@@SAJPEAU_LIST_ENTRY@@IAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@PEAPEAV1@@Z
 *     ?CreateFlipExToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEA_N@Z
 *     ?CreateUpdateTokens@CContentResourceState@@QEAAJPEAVCEndpointResourceStateManager@@PEAVCFlipPropertySet@@_NAEAU_LIST_ENTRY@@@Z
 *     ?Deactivate@ActivatableDwmStateLock@@QEAAXXZ
 *     ?Delete@CFlipManager@@MEAAJPEAX@Z
 *     ?DestroySwapchainSyncContext@CAdapterCollection@@QEAAXAEBU_LUID@@PEAXPEA_N@Z
 *     ?Discard@CCompositionToken@@UEAAXXZ
 *     ?DxgkCancelSwapChainBinding@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?DxgkQuerySwapChainBindingStatus@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?EnqueueConsumerUpdate@CFlipManager@@QEAAXPEAVCFlipPresentUpdate@@@Z
 *     ?EnsureActive@ActivatableDwmStateLock@@QEAAJXZ
 *     ?FlipManagerCreateProducerTokenInitInfo@@YAJPEAXU_LUID@@_N_KIPEAUFlipPropertyItem@@PEAUFlipManagerTokenInitInfo@@@Z
 *     ?FreeQueuedUpdates@CFlipManager@@AEAAXXZ
 *     ?GetSwapChainRealizationInfo@CFlipExBuffer@@UEBAJ_NPEAIPEAUCSM_REALIZATION_INFO@@@Z
 *     ?Initialize@CBufferRealization@@IEAAJ_N@Z
 *     ?Initialize@CCompositionBuffer@@AEAAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@@Z
 *     ?Initialize@CFlipManager@@IEAAJPEAX@Z
 *     ?InitializeAttributes@CFlipExBuffer@@IEAAJAEBUCSM_BUFFER_ATTRIBUTES@@@Z
 *     ?InitializeCompleted@CFlipToken@@IEAAJAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@_N@Z
 *     ?IssueAndFreeSignal@CFlipManager@@AEAAXPEAVCFlipManagerSignal@@_K_N@Z
 *     ?MarkAsLost@CFlipManager@@AEAAXJW4Operation@PresentHistory@1@_K@Z
 *     ?NotifyPendingFlipManagerPresent@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?NotifyPendingFlipPresent@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?OkToClose@DxgkCompositionObject@@SAEPEAU_EPROCESS@@PEAX1D@Z
 *     ?Open@DxgkCompositionObject@@SAJW4_OB_OPEN_REASON@@DPEAU_EPROCESS@@PEAXPEAKK@Z
 *     ?OpenEndpoint@CFlipManager@@QEAAJHPEAPEAX@Z
 *     ?OpenLifetimeDirtyRegion@CBufferRealization@@QEBAJPEAUCSM_RGNDATA_@@@Z
 *     ?PrepareCompTexOptimizedUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@_K@Z
 *     ?PrepareIncrementalUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@_K@Z
 *     ?PresentCancel@CFlipManager@@QEAAJ_K@Z
 *     ?ProcessDxgkAdapterTokens@CTokenManager@@IEAAJI@Z
 *     ?ProcessGdiSysmemTokens@CTokenManager@@IEAAJXZ
 *     ?ProcessPendingProducerPresentUpdate@CFlipManager@@QEAAXPEAVCFlipPresentUpdate@@@Z
 *     ?ProcessSignal@CFlipManager@@QEAAXPEAVCFlipManagerSignal@@_K_N@Z
 *     ?ProcessTokens@CTokenManager@@IEAAJPEAX0PEAUCSM_TOKEN_ADAPTER_INFO@@I@Z
 *     ?PurgeSkippedTokens@CFlipManager@@AEAAX_K_N@Z
 *     ?RebindCompositionSurfaceBuffer@CContentResource@@QEAAJPEAVCCompositionSwapchainBuffer@@@Z
 *     ?ReleaseAnalogTokensAndGetUpdates@CTokenQueue@@QEAA_NIPEAUCSM_SURFACE_UPDATE_@@IPEA_NPEAIPEAPEAVCToken@@@Z
 *     ?RemoveContent@CFlipManager@@QEAAJ_KPEAPEAVCDisableScanoutToken@@@Z
 *     ?RemovePoolBuffer@FlipManagerObject@@QEAAJ_K@Z
 *     ?RemoveUsageReference@CPoolBufferResource@@QEAAXXZ
 *     ?ResolveCompositionHandleToken@CTokenManager@@IEAAJAEBU_D3DKMT_COMPOSITION_PRESENTHISTORYTOKEN@@@Z
 *     ?SetContent@CFlipManager@@QEAAJ_K0PEAVCFlipPropertySet@@@Z
 *     ?SetTokenThreadProcess@CTokenManager@@IEAAXXZ
 *     ?TokenThread@CTokenManager@@UEAAJPEAXPEAUCSM_TOKEN_ADAPTER_INFO@@I@Z
 *     ?UpdateNextConsumerPresentIdForUpdate@CFlipManager@@AEAAXPEAVCFlipPresentUpdate@@I@Z
 *     NtBindCompositionSurface
 *     NtConfirmCompositionSurfaceIndependentFlipEntry
 *     NtOpenCompositionSurfaceDirtyRegion
 *     NtOpenCompositionSurfaceRealizationInfo
 *     NtOpenCompositionSurfaceSectionInfo
 *     NtQueryCompositionSurfaceHDRMetaData
 *     NtQueryCompositionSurfaceRenderingRealization
 *     NtSetCompositionSurfaceAnalogExclusive
 *     NtSetCompositionSurfaceBufferUsage
 *     NtSetCompositionSurfaceDirectFlipState
 *     NtSetCompositionSurfaceFlipAwayFence
 *     NtSetCompositionSurfaceIndependentFlipInfo
 *     NtSetCompositionSurfaceStatistics
 *     NtTokenManagerConfirmOutstandingAnalogToken
 *     NtTokenManagerCreateCompositionTokenHandle
 *     NtTokenManagerCreateFlipObjectReturnTokenHandle
 *     NtTokenManagerCreateFlipObjectTokenHandle
 *     NtTokenManagerGetAnalogExclusiveSurfaceUpdates
 *     NtTokenManagerGetAnalogExclusiveTokenEvent
 *     NtTokenManagerOpenSectionAndEvents
 *     NtTokenManagerThread
 *     NtUnBindCompositionSurface
 *     wil::details::lambda_call__lambda_45b452eeef8f878a1390d07846441040___::reset
 *     wil::details::lambda_call__lambda_88f3ed85026e62755ea077db9998d4dd___::reset
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 DxgkGetWin32kImportTable()
{
  __int64 v1; // rdx
  __int64 v2; // r8

  if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2730;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(2730LL, v1, v2, 0LL, 2, -1, L"m_pGlobal != NULL", 170, 0, 0, 0, 0);
      }
    }
  }
  return *(_QWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 304952LL);
}
