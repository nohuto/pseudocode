/*
 * XREFs of ?IsControllerPresent@ControllerDetector@@SA_NXZ @ 0x180035B50
 * Callers:
 *     ?QueryTabletOrGamingHardware@@YA?AUHARDWARE_INFO@@XZ @ 0x1800356EC (-QueryTabletOrGamingHardware@@YA-AUHARDWARE_INFO@@XZ.c)
 *     ?StartMonitoring@ControllerDetector@@QEAAJPEAX@Z @ 0x180036064 (-StartMonitoring@ControllerDetector@@QEAAJPEAX@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad@@@details@wil@@QEAA_NXZ @ 0x1800358F0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad@@@detail.c)
 *     IsHidGamepadPresent @ 0x180035CA4 (IsHidGamepadPresent.c)
 *     ?IsXUsbDevicePresent@@YA_NXZ @ 0x180035DF0 (-IsXUsbDevicePresent@@YA_NXZ.c)
 */

bool ControllerDetector::IsControllerPresent(void)
{
  if ( IsXUsbDevicePresent() )
    return 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::GetImpl'::`2'::impl) )
    return (unsigned __int8)IsHidGamepadPresent() != 0;
  return 0;
}
