/*
 * XREFs of ??$LogIconOnScreenAdjust@AEAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SAXAEAVIconGridItemWorker@@@Z
 * Callers:
 *     ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z
 * Callees:
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z
 *     ?LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z
 */

void __fastcall DesktopIconLayoutTelemetry::LogIconOnScreenAdjust<IconGridItemWorker &>(__int64 a1)
{
  __int64 v2; // rcx
  DesktopIconLayoutTelemetry *v3; // rcx

  if ( DesktopIconLayoutTelemetry::IsEnabled(a1) )
  {
    wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
      v2,
      (void (__cdecl *)())_lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
    DesktopIconLayoutTelemetry::LogIconOnScreenAdjust_(v3, (const struct IconGridItem *)(a1 + 8));
  }
}
