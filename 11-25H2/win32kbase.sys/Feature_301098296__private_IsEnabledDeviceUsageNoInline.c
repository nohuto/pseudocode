/*
 * XREFs of Feature_301098296__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?PostInitialize@CMouseSensor@@EEAAJXZ
 *     ?PreUninitialize@CMouseSensor@@EEAAXXZ
 *     InitiateWaitForInjectionCompletion
 *     SynthesizeMouseInput
 * Callees:
 *     Feature_301098296__private_IsEnabledFallback
 */

__int64 Feature_301098296__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_301098296__private_featureState & 0x10) != 0 )
  {
    return Feature_301098296__private_featureState & 1;
  }
  else
  {
    return Feature_301098296__private_IsEnabledFallback((unsigned int)Feature_301098296__private_featureState, 3);
  }
}
