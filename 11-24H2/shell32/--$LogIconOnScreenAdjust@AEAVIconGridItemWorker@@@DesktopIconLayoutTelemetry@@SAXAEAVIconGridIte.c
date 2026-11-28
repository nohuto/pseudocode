/*
 * XREFs of ??$LogIconOnScreenAdjust@AEAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SAXAEAVIconGridItemWorker@@@Z @ 0x1800B9C6C
 * Callers:
 *     ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z @ 0x1800B8F9C (-ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z.c)
 * Callees:
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x18005A58C (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x18005A5BC (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ?LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z @ 0x1800B8EFC (-LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z.c)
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
