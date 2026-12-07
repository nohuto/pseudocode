/*
 * XREFs of ?FreeSwapchainSyncContext@CAdapter@@AEAAXPEAUSwapchainSyncContext@1@@Z
 * Callers:
 *     ??1CAdapter@@IEAA@XZ
 *     ?DeferDestroySwapchainSyncContexts@CAdapterCollection@@QEAAXXZ
 *     ?DestroySwapchainSyncContext@CAdapterCollection@@QEAAXAEBU_LUID@@PEAXPEA_N@Z
 *     ?IssueFlipManagerSignal@CAdapter@@QEAAJPEAUFlipManagerObject@@PEAXPEAU_KEVENT@@_K@Z
 *     ?IssueFlipManagerWaitForFrameRenderingComplete@CAdapter@@QEAAJPEAUFlipManagerObject@@_K@Z
 *     ?IssueWaitForFlipAwayByKey@CAdapter@@QEAAJPEAXAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@_K@Z
 *     ?SignalSwapchainFenceByKey@CAdapter@@QEAAJPEAX0_K_N@Z
 * Callees:
 *     DxgkDestroyContextInternal
 */

void __fastcall CAdapter::FreeSwapchainSyncContext(
        CAdapter *this,
        struct CAdapter::SwapchainSyncContext *a2,
        __int64 a3)
{
  struct _D3DKMT_DESTROYCONTEXT v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)a2 + 2) )
  {
    v5.hContext = *((_DWORD *)a2 + 2);
    DxgkDestroyContextInternal(&v5, (__int64)a2, a3);
  }
  RtlDeleteElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 120), a2);
}
