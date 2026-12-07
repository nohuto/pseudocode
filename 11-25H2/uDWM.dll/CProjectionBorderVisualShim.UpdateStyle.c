/*
 * XREFs of ?UpdateStyle@CProjectionBorderVisualShim@@QEAAXXZ
 * Callers:
 *     ?UpdateCaptureBorderStyles@CCaptureManager@@UEAAJXZ
 *     ?UpdateMarginsAndStyle@CTopLevelWindow@@AEAAJ_N00PEA_N11@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_RedCaptureBorder@@@details@wil@@QEAA_NXZ
 *     ?UpdateStyle@CCaptureBorderVisual@@QEAAXXZ
 *     ?UpdateStyle@CProjectionBorderVisual@@QEAAXXZ
 */

void __fastcall CProjectionBorderVisualShim::UpdateStyle(CCaptureBorderVisual **this)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::GetImpl'::`2'::impl) )
  {
    CCaptureBorderVisual::UpdateStyle(this[26]);
  }
  else
  {
    CProjectionBorderVisual::UpdateStyle(this[25]);
  }
}
