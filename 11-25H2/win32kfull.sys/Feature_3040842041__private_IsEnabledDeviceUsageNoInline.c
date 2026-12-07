/*
 * XREFs of Feature_3040842041__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?WriteEFE@EFSOBJ@@QEAAXAEBU_EFENTRY@@AEAVPFEOBJ@@@Z
 * Callees:
 *     Feature_3040842041__private_IsEnabledFallback
 */

__int64 Feature_3040842041__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3040842041__private_featureState & 0x10) != 0 )
  {
    return Feature_3040842041__private_featureState & 1;
  }
  else
  {
    return Feature_3040842041__private_IsEnabledFallback((unsigned int)Feature_3040842041__private_featureState, 3);
  }
}
