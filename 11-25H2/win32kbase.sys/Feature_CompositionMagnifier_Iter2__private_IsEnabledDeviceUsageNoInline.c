/*
 * XREFs of Feature_CompositionMagnifier_Iter2__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 *     ApiSetEditionEnableSoftwareCursorForDCompk
 * Callees:
 *     Feature_CompositionMagnifier_Iter2__private_IsEnabledFallback
 */

__int64 Feature_CompositionMagnifier_Iter2__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompositionMagnifier_Iter2__private_featureState & 0x10) != 0 )
  {
    return Feature_CompositionMagnifier_Iter2__private_featureState & 1;
  }
  else
  {
    return Feature_CompositionMagnifier_Iter2__private_IsEnabledFallback(
             (unsigned int)Feature_CompositionMagnifier_Iter2__private_featureState,
             3);
  }
}
