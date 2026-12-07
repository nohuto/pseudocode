/*
 * XREFs of ?Show@CProjectionBorderVisualShim@@QEAAX_N@Z
 * Callers:
 *     ?SetWindowOffscreen@CTopLevelWindow@@QEAAX_N@Z
 *     ?ShowProjectionBorder@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 *     ?ShowWindow@CTopLevelWindow@@QEAAJ_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_RedCaptureBorder@@@details@wil@@QEAA_NXZ
 *     ?Show@CCaptureBorderVisual@@QEAAX_N@Z
 *     ?Show@CProjectionBorderVisual@@QEAAX_N@Z
 */

void __fastcall CProjectionBorderVisualShim::Show(CCaptureBorderVisual **this, char a2)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::GetImpl'::`2'::impl) )
  {
    CCaptureBorderVisual::Show(this[26], a2);
  }
  else
  {
    CProjectionBorderVisual::Show(this[25], a2);
  }
}
