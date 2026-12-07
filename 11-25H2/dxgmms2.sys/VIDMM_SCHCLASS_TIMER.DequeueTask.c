/*
 * XREFs of ?DequeueTask@VIDMM_SCHCLASS_TIMER@@UEAAXPEAUVIDMM_WORKER_THREAD2@@PEAUVIDMM_TASK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall VIDMM_SCHCLASS_TIMER::DequeueTask(
        VIDMM_SCHCLASS_TIMER *this,
        struct VIDMM_WORKER_THREAD2 *a2,
        struct VIDMM_TASK *a3)
{
  RtlAvlRemoveNode((__int64)this + 24, (__int64)a3 + 8);
}
