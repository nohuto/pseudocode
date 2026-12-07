/*
 * XREFs of VidMmEscape
 * Callers:
 *     <none>
 * Callees:
 *     ?Escape@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAU_D3DKMT_VIDMM_ESCAPE@@_N@Z
 */

__int64 __fastcall VidMmEscape(struct _KTHREAD **a1, struct VIDMM_DEVICE *a2, struct _D3DKMT_VIDMM_ESCAPE *a3, char a4)
{
  return VIDMM_GLOBAL::Escape(a1, a2, a3, a4);
}
