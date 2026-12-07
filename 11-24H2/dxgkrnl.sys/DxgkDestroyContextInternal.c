/*
 * XREFs of DxgkDestroyContextInternal
 * Callers:
 *     ??1CAdapter@@IEAA@XZ
 *     ?FreeCascadedSignalingResources@CAdapter@@UEAAXPEAXI0II@Z
 *     ?FreeSwapchainSyncContext@CAdapter@@AEAAXPEAUSwapchainSyncContext@1@@Z
 *     ?UpdateRenderFence@CAdapter@@QEAAJPEAX@Z
 * Callees:
 *     ?DxgkDestroyContextImpl@@YAJPEBU_D3DKMT_DESTROYCONTEXT@@E@Z
 */

__int64 __fastcall DxgkDestroyContextInternal(const struct _D3DKMT_DESTROYCONTEXT *a1, __int64 a2, __int64 a3)
{
  return DxgkDestroyContextImpl(a1, 0, a3);
}
