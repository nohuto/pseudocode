/*
 * XREFs of VidMmInitializeAndMapTransportBuffer
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeAndMapTransportBuffer@VIDMM_GLOBAL@@QEAAJPEAPEAVVIDMM_TRANSPORT_BUFFER@@_KPEAPEAX@Z
 */

__int64 __fastcall VidMmInitializeAndMapTransportBuffer(
        VIDMM_GLOBAL *a1,
        struct VIDMM_TRANSPORT_BUFFER **a2,
        __int64 a3,
        void **a4)
{
  return VIDMM_GLOBAL::InitializeAndMapTransportBuffer(a1, a2, a3, a4);
}
