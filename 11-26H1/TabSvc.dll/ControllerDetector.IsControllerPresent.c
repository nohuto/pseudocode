/*
 * XREFs of ?IsControllerPresent@ControllerDetector@@SA_NXZ
 * Callers:
 *     ?QueryTabletOrGamingHardware@@YA?AUHARDWARE_INFO@@XZ
 *     ?StartMonitoring@ControllerDetector@@QEAAJPEAX@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad@@@details@wil@@QEAA_NXZ
 *     ?IsXUsbDevicePresent@@YA_NXZ
 *     IsHidGamepadPresent
 */

bool ControllerDetector::IsControllerPresent(void)
{
  if ( IsXUsbDevicePresent() )
  {
    return 1;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::GetImpl'::`2'::impl) )
  {
    return IsHidGamepadPresent() != 0;
  }
  return 0;
}
