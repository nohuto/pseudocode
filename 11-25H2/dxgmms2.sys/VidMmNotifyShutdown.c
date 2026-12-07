/*
 * XREFs of VidMmNotifyShutdown
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyShutdown@VIDMM_GLOBAL@@QEAAXXZ
 */

void __fastcall VidMmNotifyShutdown(struct DXGADAPTER **a1)
{
  VIDMM_GLOBAL::NotifyShutdown(a1);
}
