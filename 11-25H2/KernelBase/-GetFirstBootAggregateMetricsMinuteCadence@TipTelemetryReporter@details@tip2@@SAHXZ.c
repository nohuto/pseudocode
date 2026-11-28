/*
 * XREFs of ?GetFirstBootAggregateMetricsMinuteCadence@TipTelemetryReporter@details@tip2@@SAHXZ @ 0x18010D43C
 * Callers:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180174C14 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 * Callees:
 *     ?IsEnabled@TestInProductionTelemetry@details@tip2@@SA_NE_K@Z @ 0x18010D46C (-IsEnabled@TestInProductionTelemetry@details@tip2@@SA_NE_K@Z.c)
 */

__int64 tip2::details::TipTelemetryReporter::GetFirstBootAggregateMetricsMinuteCadence(void)
{
  return tip2::details::TestInProductionTelemetry::IsEnabled(0, 0x200000000000uLL) ? 30 : 720;
}
