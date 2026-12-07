/*
 * XREFs of VidMmEnableIoMmuIsolation
 * Callers:
 *     <none>
 * Callees:
 *     ?EnableIoMmuIsolation@VIDMM_GLOBAL@@QEAAJXZ
 */

__int64 __fastcall VidMmEnableIoMmuIsolation(__int64 ***a1, __int64 a2, void (*a3)(void *))
{
  return VIDMM_GLOBAL::EnableIoMmuIsolation(a1, a2, a3);
}
