/*
 * XREFs of ?CurrentVirtualDesktopChanged@CVirtualDesktopSoftLandingHandler@@UEAAJPEAUIVirtualDesktop@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VDSLTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?WithdrawCampaign@CVirtualDesktopSoftLandingHandler@@AEAAJXZ
 */

__int64 __fastcall CVirtualDesktopSoftLandingHandler::CurrentVirtualDesktopChanged(
        CVirtualDesktopSoftLandingHandler *this,
        struct IVirtualDesktop *a2,
        struct IVirtualDesktop *a3,
        __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VDSLTest>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VDSLTest>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  CVirtualDesktopSoftLandingHandler::WithdrawCampaign(this, v5, v6, v7);
  return 0LL;
}
