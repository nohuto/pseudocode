/*
 * XREFs of ?SetBorderType@CProjectionBorderVisualShim@@QEAAXW4ProjectionBorderType@@@Z
 * Callers:
 *     ?_AddProjectionBorderForDisplay@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAUCAPTURE_DISPLAY_MAP_ENTRY@1@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_RedCaptureBorder@@@details@wil@@QEAA_NXZ
 */

__int64 __fastcall CProjectionBorderVisualShim::SetBorderType(__int64 a1)
{
  __int64 result; // rax

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::GetImpl'::`2'::impl) )
  {
    result = *(_QWORD *)(a1 + 208);
    *(_DWORD *)(result + 188) = 1;
  }
  else
  {
    result = *(_QWORD *)(a1 + 200);
    *(_DWORD *)(result + 260) = 1;
  }
  return result;
}
