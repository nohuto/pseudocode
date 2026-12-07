/*
 * XREFs of Feature_Fp16ForRemoteSrcModes__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     _lambda_1412131ccc5ac7aee40d112735367b5b_::operator()
 * Callees:
 *     Feature_Fp16ForRemoteSrcModes__private_IsEnabledFallback
 */

__int64 Feature_Fp16ForRemoteSrcModes__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Fp16ForRemoteSrcModes__private_featureState & 0x10) != 0 )
  {
    return Feature_Fp16ForRemoteSrcModes__private_featureState & 1;
  }
  else
  {
    return Feature_Fp16ForRemoteSrcModes__private_IsEnabledFallback(
             (unsigned int)Feature_Fp16ForRemoteSrcModes__private_featureState,
             3);
  }
}
