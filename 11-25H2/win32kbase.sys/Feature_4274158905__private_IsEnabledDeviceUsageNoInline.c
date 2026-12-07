/*
 * XREFs of Feature_4274158905__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?FindTouchpadAndContact@VirtualTouchpadProcessor@@AEAA_NQEAUtagHID_POINTER_DEVICE_INFO@@PEBUCPointerInfoNode@@PEAPEAVVPTPTouchpad@@PEAPEAVVPTPContact@@@Z
 * Callees:
 *     Feature_4274158905__private_IsEnabledFallback
 */

__int64 Feature_4274158905__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4274158905__private_featureState & 0x10) != 0 )
  {
    return Feature_4274158905__private_featureState & 1;
  }
  else
  {
    return Feature_4274158905__private_IsEnabledFallback((unsigned int)Feature_4274158905__private_featureState, 3);
  }
}
