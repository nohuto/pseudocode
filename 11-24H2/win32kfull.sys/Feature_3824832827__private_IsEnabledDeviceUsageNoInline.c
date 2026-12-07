/*
 * XREFs of Feature_3824832827__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtGdiFillPath
 *     NtGdiStrokeAndFillPath
 * Callees:
 *     Feature_3824832827__private_IsEnabledFallback
 */

__int64 Feature_3824832827__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3824832827__private_featureState & 0x10) != 0 )
  {
    return Feature_3824832827__private_featureState & 1;
  }
  else
  {
    return Feature_3824832827__private_IsEnabledFallback((unsigned int)Feature_3824832827__private_featureState, 3);
  }
}
