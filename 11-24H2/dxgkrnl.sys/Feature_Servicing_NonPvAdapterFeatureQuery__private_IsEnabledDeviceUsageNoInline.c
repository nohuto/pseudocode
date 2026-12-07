/*
 * XREFs of Feature_Servicing_NonPvAdapterFeatureQuery__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?DxgkIsFeatureEnabledVmBus@@YAJPEAXW4_DXGK_FEATURE_ID@@PEAUDXGK_FEATURE_DESC@@PEAU_DXGK_ISFEATUREENABLED_RESULT@@@Z
 * Callees:
 *     Feature_Servicing_NonPvAdapterFeatureQuery__private_IsEnabledFallback
 */

__int64 Feature_Servicing_NonPvAdapterFeatureQuery__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_NonPvAdapterFeatureQuery__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_NonPvAdapterFeatureQuery__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_NonPvAdapterFeatureQuery__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_NonPvAdapterFeatureQuery__private_featureState,
             3);
  }
}
