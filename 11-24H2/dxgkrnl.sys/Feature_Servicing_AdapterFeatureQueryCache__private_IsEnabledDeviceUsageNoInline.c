/*
 * XREFs of Feature_Servicing_AdapterFeatureQueryCache__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?DxgkIsFeatureEnabled@@YAJPEAUDXGK_FEATURE_DATABASE@@W4_DXGK_FEATURE_ID@@UDXGK_ISFEATUREENABLED_FLAGS@@PEAU_DXGK_ISFEATUREENABLED_RESULT@@@Z
 *     DpiFdoStartAdapter
 *     NtDxgkIsFeatureEnabled
 * Callees:
 *     Feature_Servicing_AdapterFeatureQueryCache__private_IsEnabledFallback
 */

__int64 Feature_Servicing_AdapterFeatureQueryCache__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_AdapterFeatureQueryCache__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_AdapterFeatureQueryCache__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_AdapterFeatureQueryCache__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_AdapterFeatureQueryCache__private_featureState,
             3);
  }
}
