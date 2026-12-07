/*
 * XREFs of Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?ComputeAndDeliverMouseButtons@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@@Z
 *     ?ComputeAndDeliverMouseWheel@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@@Z
 *     xxxSystemParametersInfo
 * Callees:
 *     Feature_FindMyMouse_Prototype__private_IsEnabledFallback
 */

__int64 Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_FindMyMouse_Prototype__private_featureState & 0x10) != 0 )
  {
    return Feature_FindMyMouse_Prototype__private_featureState & 1;
  }
  else
  {
    return Feature_FindMyMouse_Prototype__private_IsEnabledFallback(
             (unsigned int)Feature_FindMyMouse_Prototype__private_featureState,
             3);
  }
}
