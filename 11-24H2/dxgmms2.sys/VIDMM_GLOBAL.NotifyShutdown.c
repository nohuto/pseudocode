/*
 * XREFs of ?NotifyShutdown@VIDMM_GLOBAL@@QEAAXXZ
 * Callers:
 *     VidMmNotifyShutdown
 * Callees:
 *     ?LogTeardownTelemetry@VIDMM_GLOBAL@@QEAAXXZ
 */

void __fastcall VIDMM_GLOBAL::NotifyShutdown(struct DXGADAPTER **this)
{
  VIDMM_GLOBAL::LogTeardownTelemetry(this);
}
