/*
 * XREFs of ?get_IsApplicable@LiveCaptionsTranscriptRecordingLengthSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A5040
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength@@@details@wil@@QEAA_NXZ @ 0x1800A4B78 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LiveCaptionsTranscri_ea_1800A4B78.c)
 */

__int64 __fastcall SystemSettings::DataModel::LiveCaptionsTranscriptRecordingLengthSetting::get_IsApplicable(
        SystemSettings::DataModel::LiveCaptionsTranscriptRecordingLengthSetting *this,
        char *a2)
{
  *a2 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength>::GetImpl'::`2'::impl);
  return 0LL;
}
