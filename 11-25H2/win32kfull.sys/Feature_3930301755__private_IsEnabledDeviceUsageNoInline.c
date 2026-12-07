/*
 * XREFs of Feature_3930301755__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ??0SURFFAKEOBJ@@QEAA@PEAUHDEV__@@PEAUDHPDEV__@@@Z
 *     ??1SURFFAKEOBJ@@QEAA@XZ
 * Callees:
 *     Feature_3930301755__private_IsEnabledFallback
 */

__int64 Feature_3930301755__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3930301755__private_featureState & 0x10) != 0 )
  {
    return Feature_3930301755__private_featureState & 1;
  }
  else
  {
    return Feature_3930301755__private_IsEnabledFallback((unsigned int)Feature_3930301755__private_featureState, 3);
  }
}
