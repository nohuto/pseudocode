/*
 * XREFs of Feature_1672193336__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     USBMidiInCopyEvent
 *     USBMidiInStateChangePin
 *     USBMidiOutProcessPin
 * Callees:
 *     Feature_1672193336__private_IsEnabledFallback
 */

__int64 Feature_1672193336__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1672193336__private_featureState & 0x10) != 0 )
  {
    return Feature_1672193336__private_featureState & 1;
  }
  else
  {
    return Feature_1672193336__private_IsEnabledFallback(Feature_1672193336__private_featureState, 3);
  }
}
