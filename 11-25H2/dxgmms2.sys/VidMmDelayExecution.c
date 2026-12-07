/*
 * XREFs of VidMmDelayExecution
 * Callers:
 *     <none>
 * Callees:
 *     ?DelayExecution@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@IPEAUVIDMM_PAGING_QUEUE@@KPEA_K@Z
 */

void __fastcall VidMmDelayExecution(
        struct VIDMM_WORKER_THREAD **a1,
        struct VIDMM_DEVICE *a2,
        unsigned int a3,
        struct VIDMM_PAGING_QUEUE *a4,
        unsigned int a5,
        unsigned __int64 *a6)
{
  VIDMM_GLOBAL::DelayExecution(a1, a2, a3, a4, a5, a6);
}
