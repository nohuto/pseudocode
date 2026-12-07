/*
 * XREFs of ?DestroyDirtyBitplane@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DIRTY_BITPLANE@@@Z
 * Callers:
 *     VidMmDestroyDirtyBitplane
 * Callees:
 *     ?DestroyVidMmDirtyBitplane@VIDMM_DIRTY_BITPLANE@@SAXPEAV1@@Z
 */

void __fastcall VIDMM_GLOBAL::DestroyDirtyBitplane(VIDMM_GLOBAL *this, struct VIDMM_DIRTY_BITPLANE *a2)
{
  VIDMM_DIRTY_BITPLANE::DestroyVidMmDirtyBitplane(a2);
}
