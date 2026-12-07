/*
 * XREFs of Feature_2822663483__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?GetRawInputBuffer_NoUserCrit@@YAIPEAUtagTHREADINFO@@PEAUtagRAWINPUT@@PEAII@Z
 * Callees:
 *     Feature_2822663483__private_IsEnabledFallback
 */

__int64 Feature_2822663483__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2822663483__private_featureState & 0x10) != 0 )
  {
    return Feature_2822663483__private_featureState & 1;
  }
  else
  {
    return Feature_2822663483__private_IsEnabledFallback((unsigned int)Feature_2822663483__private_featureState, 3);
  }
}
