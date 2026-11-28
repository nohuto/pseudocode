/*
 * XREFs of ?get_IsEnabled@MagnifierLockViewShortcutSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DDE80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SystemSettings::DataModel::IsMagnifierMultiMonitorZoomOn @ 0x1800D7FCC (SystemSettings--DataModel--IsMagnifierMultiMonitorZoomOn.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MLAM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800DD3C8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MLAM@@@details@wil@@QEAA_NW4Repor.c)
 */

__int64 __fastcall SystemSettings::DataModel::MagnifierLockViewShortcutSetting::get_IsEnabled(
        SystemSettings::DataModel::MagnifierLockViewShortcutSetting *this,
        bool *a2)
{
  bool IsMagnifierMultiMonitorZoomOn; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MLAM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MLAM>::GetImpl'::`2'::impl);
  if ( a2 )
  {
    IsMagnifierMultiMonitorZoomOn = SystemSettings::DataModel::IsMagnifierMultiMonitorZoomOn();
    *((_BYTE *)this + 288) = IsMagnifierMultiMonitorZoomOn;
    *a2 = IsMagnifierMultiMonitorZoomOn;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCA6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
