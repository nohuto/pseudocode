/*
 * XREFs of ?OnApplicationViewChanged@SnapEducationHandler@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SETest@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?HasWindowFocusUpdatedFrequently@SnapEducationHandler@@AEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SETest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     ?SnapEducation_FrequentFocusMovement@CSnapComponentTelemetry@@SAXXZ
 *     ?WindowFocusChanged@SnapEducationHandler@@AEAAXPEAUHWND__@@@Z
 *     ShouldIgnoreWindow
 */

__int64 __fastcall SnapEducationHandler::OnApplicationViewChanged(
        wil::details *a1,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        int a3)
{
  __int64 v6; // r8
  struct IApplicationView *v7; // rdx
  HWND WindowForView; // rax
  __int64 v10; // rbx
  char v11; // r8
  __int64 v12; // r9
  __int64 v13; // r9
  __int64 v14; // [rsp+30h] [rbp-38h]
  unsigned __int8 v15; // [rsp+38h] [rbp-30h]
  int v16; // [rsp+40h] [rbp-28h] BYREF
  __int16 v17; // [rsp+44h] [rbp-24h]
  __int64 v18; // [rsp+48h] [rbp-20h]
  __int64 v19; // [rsp+50h] [rbp-18h] BYREF

  LODWORD(v6) = *(_DWORD *)Feature_SETest__descriptor;
  if ( (*(_DWORD *)Feature_SETest__descriptor & 4) == 0 )
  {
    v6 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_SETest>::GetCachedFeatureEnabledState(a1, &v19);
    v18 = v6;
  }
  v16 = 3;
  v17 = 3;
  LODWORD(v14) = 0;
  wil::details::ReportUsageToService(
    (unsigned __int64)&unk_180961268,
    0x1C567CDu,
    ((unsigned int)v6 >> 10) & 1,
    ((unsigned int)v6 >> 11) & 1,
    (__int64)&v16,
    1u,
    v14,
    v15);
  if ( a3 == 7 )
  {
    WindowForView = ApplicationViewHelpers::GetWindowForView(a2, v7);
    v10 = (__int64)WindowForView;
    if ( WindowForView )
    {
      if ( !ShouldIgnoreWindow(WindowForView) )
      {
        SnapEducationHandler::WindowFocusChanged(a1, v10, v11);
        if ( SnapEducationHandler::HasWindowFocusUpdatedFrequently(a1) )
        {
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_SETest>::ReportUsage(
            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SETest>::GetImpl'::`2'::impl,
            1u,
            0,
            v12);
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_SETest>::ReportUsage(
            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SETest>::GetImpl'::`2'::impl,
            1u,
            0x64u,
            v13);
          CSnapComponentTelemetry::SnapEducation_FrequentFocusMovement();
        }
      }
    }
  }
  return 0LL;
}
