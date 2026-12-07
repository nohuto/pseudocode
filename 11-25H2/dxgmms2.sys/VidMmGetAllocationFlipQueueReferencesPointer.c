/*
 * XREFs of VidMmGetAllocationFlipQueueReferencesPointer
 * Callers:
 *     <none>
 * Callees:
 *     ?VidMmGetAllocationFlipQueueReferencesPointer@VIDMM_GLOBAL@@QEAAPEAUVIDMM_FLIP_QUEUE_REFERENCES@@PEAUVIDMM_MULTI_ALLOC@@@Z
 */

struct VIDMM_FLIP_QUEUE_REFERENCES *__fastcall VidMmGetAllocationFlipQueueReferencesPointer(
        VIDMM_GLOBAL *a1,
        struct VIDMM_MULTI_ALLOC *a2)
{
  return VIDMM_GLOBAL::VidMmGetAllocationFlipQueueReferencesPointer(a1, a2);
}
