/*
 * XREFs of VidMmFreeTransportBuffer
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeTransportBuffer@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_TRANSPORT_BUFFER@@@Z
 */

__int64 __fastcall VidMmFreeTransportBuffer(VIDMM_GLOBAL *a1, struct VIDMM_TRANSPORT_BUFFER *a2)
{
  return VIDMM_GLOBAL::FreeTransportBuffer(a1, a2);
}
