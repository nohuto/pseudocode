/*
 * XREFs of ?IsControllerPresent@ControllerDetector@@SA_NXZ @ 0x180036EE0
 * Callers:
 *     ?QueryTabletOrGamingHardware@@YA?AUHARDWARE_INFO@@XZ @ 0x180036B98 (-QueryTabletOrGamingHardware@@YA-AUHARDWARE_INFO@@XZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad@@@details@wil@@QEAA_NXZ @ 0x180036D34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad@@@detail.c)
 *     IsHidGamepadPresent @ 0x18003703C (IsHidGamepadPresent.c)
 *     ?IsXUsbDevicePresent@@YA_NXZ @ 0x1800371B4 (-IsXUsbDevicePresent@@YA_NXZ.c)
 */

bool ControllerDetector::IsControllerPresent(void)
{
  if ( IsXUsbDevicePresent() )
    return 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::GetImpl'::`2'::impl) )
    return (unsigned __int8)IsHidGamepadPresent() != 0;
  return 0;
}
