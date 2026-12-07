/*
 * XREFs of Feature_514740536__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?IsValidIFIMETRICS@@YA_NPEBU_IFIMETRICS@@K@Z
 *     ?ValidateIFIMETRICS@@YA_NPEAU_IFIMETRICS@@@Z
 * Callees:
 *     Feature_514740536__private_IsEnabledFallback
 */

__int64 Feature_514740536__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_514740536__private_featureState & 0x10) != 0 )
  {
    return Feature_514740536__private_featureState & 1;
  }
  else
  {
    return Feature_514740536__private_IsEnabledFallback((unsigned int)Feature_514740536__private_featureState, 3);
  }
}
