/*
 * XREFs of Feature_RIMSysHandleTableResilience__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     rimCreateDev
 * Callees:
 *     Feature_RIMSysHandleTableResilience__private_IsEnabledFallback
 */

__int64 Feature_RIMSysHandleTableResilience__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_RIMSysHandleTableResilience__private_featureState & 0x10) != 0 )
  {
    return Feature_RIMSysHandleTableResilience__private_featureState & 1;
  }
  else
  {
    return Feature_RIMSysHandleTableResilience__private_IsEnabledFallback(
             (unsigned int)Feature_RIMSysHandleTableResilience__private_featureState,
             3);
  }
}
