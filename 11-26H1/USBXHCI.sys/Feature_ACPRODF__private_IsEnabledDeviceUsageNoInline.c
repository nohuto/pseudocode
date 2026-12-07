/*
 * XREFs of Feature_ACPRODF__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Controller_SetControllerGone
 *     Controller_WdfEvtDeviceD0Entry
 * Callees:
 *     Feature_ACPRODF__private_IsEnabledFallback
 */

__int64 Feature_ACPRODF__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ACPRODF__private_featureState & 0x10) != 0 )
  {
    return Feature_ACPRODF__private_featureState & 1;
  }
  else
  {
    return Feature_ACPRODF__private_IsEnabledFallback((unsigned int)Feature_ACPRODF__private_featureState, 3);
  }
}
