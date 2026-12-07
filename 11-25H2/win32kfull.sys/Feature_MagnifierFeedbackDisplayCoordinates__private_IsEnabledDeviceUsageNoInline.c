/*
 * XREFs of Feature_MagnifierFeedbackDisplayCoordinates__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     _anonymous_namespace_::PointerEventIntToDigitizerContactInfo
 *     MagGetLensContextInformation
 *     NtUserMagGetContextInformation
 * Callees:
 *     Feature_MagnifierFeedbackDisplayCoordinates__private_IsEnabledFallback
 */

__int64 Feature_MagnifierFeedbackDisplayCoordinates__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_MagnifierFeedbackDisplayCoordinates__private_featureState & 0x10) != 0 )
  {
    return Feature_MagnifierFeedbackDisplayCoordinates__private_featureState & 1;
  }
  else
  {
    return Feature_MagnifierFeedbackDisplayCoordinates__private_IsEnabledFallback(
             (unsigned int)Feature_MagnifierFeedbackDisplayCoordinates__private_featureState,
             3);
  }
}
