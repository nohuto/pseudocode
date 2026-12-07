/*
 * XREFs of VidMmSetWorkingSetInformation
 * Callers:
 *     <none>
 * Callees:
 *     ?SetWorkingSetInformation@VIDMM_PROCESS@@QEAAJPEBU_D3DKMT_WORKINGSETINFO@@@Z
 */

__int64 __fastcall VidMmSetWorkingSetInformation(
        VIDMM_PROCESS *a1,
        const struct _D3DKMT_WORKINGSETINFO *a2,
        __int64 a3)
{
  return VIDMM_PROCESS::SetWorkingSetInformation(a1, a2, a3);
}
