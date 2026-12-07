/*
 * XREFs of DxgkGetSessionTokenManager
 * Callers:
 *     ??1CFlipExBuffer@@MEAA@XZ
 *     ?ConsumerPostMessage@FlipManagerObject@@QEAAJPEAVCFlipConsumerMessage@@@Z
 *     ?Delete@CFlipManager@@MEAAJPEAX@Z
 *     ?EnableCascadedSignaling@CFlipExBuffer@@QEAAJPEAUCSM_BUFFER_INFO@@@Z
 *     ?FlipManagerDwmProcessFlipManagerSignal@@YAXPEAU_LIST_ENTRY@@_K@Z
 *     ?InsertCascadedTokenSignal@CFlipExBuffer@@QEAAJ_K@Z
 *     ?InsertCompletedToken@CompositionSurfaceObject@@UEAAJ_K0PEAUtagCloneableFlipTokenData@@@Z
 *     ?IssueAndFreeSignal@CFlipManager@@AEAAXPEAVCFlipManagerSignal@@_K_N@Z
 *     ?IsTokenManagerReady@@YAHXZ
 *     ?NotifyPendingFlipPresent@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?PairedUnBind@CompositionSurfaceObject@@UEAAJ_N@Z
 *     ?SendToTokenManager@CDisableScanoutToken@@SAJAEAPEAV1@@Z
 *     ?SetFlipAwayFence@CFlipExBuffer@@UEAAJAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@_K@Z
 *     ?SignalGpuFence@CFlipExBuffer@@UEAAJ_K_N@Z
 *     NtBindCompositionSurface
 *     NtDxgkVailPromoteCompositionSurface
 *     NtSetCompositionSurfaceAnalogExclusive
 *     NtTokenManagerConfirmOutstandingAnalogToken
 *     NtTokenManagerGetAnalogExclusiveSurfaceUpdates
 *     NtTokenManagerGetAnalogExclusiveTokenEvent
 *     NtTokenManagerOpenSectionAndEvents
 *     NtTokenManagerThread
 *     NtUnBindCompositionSurface
 * Callees:
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     _guard_dispatch_icall
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DxgkGetSessionTokenManager(_QWORD *a1)
{
  unsigned int v2; // edi
  struct DXGSESSIONDATA *SessionData; // rax
  void (__fastcall ***v4)(_QWORD); // rbx
  __int64 v6; // rdx
  __int64 v7; // r8

  v2 = -1073741823;
  if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2730;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(2730LL, v6, v7, 0LL, 2, -1, L"m_pGlobal != NULL", 170, 0, 0, 0, 0);
      }
    }
  }
  SessionData = DXGGLOBAL::GetSessionData(*(DXGGLOBAL **)&DXGGLOBAL::m_pGlobal);
  if ( SessionData )
  {
    v4 = (void (__fastcall ***)(_QWORD))*((_QWORD *)SessionData + 2360);
    if ( v4 )
    {
      (**v4)(*((_QWORD *)SessionData + 2360));
      v2 = 0;
      *a1 = v4;
    }
  }
  return v2;
}
