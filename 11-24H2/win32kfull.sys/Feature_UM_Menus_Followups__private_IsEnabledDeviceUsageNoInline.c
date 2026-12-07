/*
 * XREFs of Feature_UM_Menus_Followups__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Menus::IsCloseCommandId
 * Callees:
 *     Feature_UM_Menus_Followups__private_IsEnabledFallback
 */

__int64 Feature_UM_Menus_Followups__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_UM_Menus_Followups__private_featureState & 0x10) != 0 )
  {
    return Feature_UM_Menus_Followups__private_featureState & 1;
  }
  else
  {
    return Feature_UM_Menus_Followups__private_IsEnabledFallback(
             (unsigned int)Feature_UM_Menus_Followups__private_featureState,
             3);
  }
}
