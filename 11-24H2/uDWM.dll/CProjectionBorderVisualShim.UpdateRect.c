/*
 * XREFs of ?UpdateRect@CProjectionBorderVisualShim@@QEAAXAEBUtagRECT@@@Z
 * Callers:
 *     ?_AddProjectionBorderForDisplay@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAUCAPTURE_DISPLAY_MAP_ENTRY@1@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_RedCaptureBorder@@@details@wil@@QEAA_NXZ
 *     ?UpdateRect@CCaptureBorderVisual@@QEAAXAEBUtagRECT@@@Z
 *     ?UpdateRect@CSolidRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 */

void __fastcall CProjectionBorderVisualShim::UpdateRect(CProjectionBorderVisualShim *this, const struct tagRECT *a2)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::GetImpl'::`2'::impl) )
  {
    CCaptureBorderVisual::UpdateRect(*((CCaptureBorderVisual **)this + 26), a2);
  }
  else
  {
    CSolidRectangleVisual::UpdateRect(*((const RECT **)this + 25), a2);
  }
}
