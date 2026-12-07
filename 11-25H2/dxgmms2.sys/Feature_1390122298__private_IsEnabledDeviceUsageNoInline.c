/*
 * XREFs of Feature_1390122298__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?VidSchiAddPendingCommandToSyncPointList@@YAJPEAU_VIDSCH_DEVICE@@PEAUVIDMM_ALLOC@@_JIIW4_VIDSCH_DEVICE_COMMAND_TYPE@@@Z
 * Callees:
 *     Feature_1390122298__private_IsEnabledFallback
 */

__int64 Feature_1390122298__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1390122298__private_featureState & 0x10) != 0 )
  {
    return Feature_1390122298__private_featureState & 1;
  }
  else
  {
    return Feature_1390122298__private_IsEnabledFallback((unsigned int)Feature_1390122298__private_featureState, 3);
  }
}
