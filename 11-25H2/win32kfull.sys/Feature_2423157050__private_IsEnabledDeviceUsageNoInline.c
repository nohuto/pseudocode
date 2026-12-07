/*
 * XREFs of Feature_2423157050__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?GreGetDIBitsInternalWorker@@YAHKAEAVDCOBJ@@AEAVPDEVOBJ@@AEAVSURFREF@@AEAVXEPALOBJ@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 * Callees:
 *     Feature_2423157050__private_IsEnabledFallback
 */

__int64 Feature_2423157050__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2423157050__private_featureState & 0x10) != 0 )
  {
    return Feature_2423157050__private_featureState & 1;
  }
  else
  {
    return Feature_2423157050__private_IsEnabledFallback((unsigned int)Feature_2423157050__private_featureState, 3);
  }
}
