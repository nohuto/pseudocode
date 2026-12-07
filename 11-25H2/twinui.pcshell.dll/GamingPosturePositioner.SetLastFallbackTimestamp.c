/*
 * XREFs of ?SetLastFallbackTimestamp@GamingPosturePositioner@@AEAAXXZ
 * Callers:
 *     ?HandleViewFallbackWorker@GamingPosturePositioner@@AEAAX_N0@Z
 * Callees:
 *     ?SetLastFallbackTimestamp@GamingPosturePositionerTelemetryProvider@@SAXXZ
 */

void __fastcall GamingPosturePositioner::SetLastFallbackTimestamp(GamingPosturePositioner *this)
{
  __int64 v1; // rcx

  *((_QWORD *)this + 100) = GetTickCount64();
  GamingPosturePositionerTelemetryProvider::SetLastFallbackTimestamp(v1);
}
