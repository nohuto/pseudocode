/*
 * XREFs of ?DxgkCddDestroySynchronizationObject@@YAJPEBU_D3DKMT_DESTROYSYNCHRONIZATIONOBJECT@@@Z
 * Callers:
 *     ??1CAdapter@@IEAA@XZ
 *     ??1CFlipAwayFence@@QEAA@XZ
 *     ?FreeCascadedSignalingResources@CAdapter@@UEAAXPEAXI0II@Z
 *     ?UpdateRenderFence@CAdapter@@QEAAJPEAX@Z
 * Callees:
 *     ?DxgkDestroySynchronizationObjectImpl@@YAJPEBU_D3DKMT_DESTROYSYNCHRONIZATIONOBJECT@@H@Z
 */

__int64 __fastcall DxgkCddDestroySynchronizationObject(
        const struct _D3DKMT_DESTROYSYNCHRONIZATIONOBJECT *a1,
        __int64 a2,
        __int64 a3)
{
  return DxgkDestroySynchronizationObjectImpl(a1, 0, a3);
}
