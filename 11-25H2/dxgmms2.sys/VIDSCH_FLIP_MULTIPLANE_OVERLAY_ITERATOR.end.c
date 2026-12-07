/*
 * XREFs of ?end@VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR@@QEAA_NXZ
 * Callers:
 *     ?VidSchiRetireFlipFenceForCancelledFlipEntry@@YAXPEAU_VIDSCH_GLOBAL@@IPEAUVIDMM_ALLOC@@_KIIPEA_N@Z
 *     VidSchCollectDbgInfo
 *     VidSchiExecuteMmIoFlipAtPassiveLevel
 * Callees:
 *     <none>
 */

bool __fastcall VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR::end(VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR *this)
{
  return !*((_DWORD *)this + 4) && !*((_DWORD *)this + 5);
}
