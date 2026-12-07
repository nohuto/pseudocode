/*
 * XREFs of VidMmPurgeAllSegments
 * Callers:
 *     <none>
 * Callees:
 *     ?PurgeAllSegments@VIDMM_GLOBAL@@QEAAXUVIDMM_PURGE_FLAGS@@PEBVVIDMM_PROCESS@@@Z
 */

void __fastcall VidMmPurgeAllSegments(__int64 a1, unsigned int a2, __int64 a3)
{
  VIDMM_GLOBAL::PurgeAllSegments(a1, a2, a3);
}
