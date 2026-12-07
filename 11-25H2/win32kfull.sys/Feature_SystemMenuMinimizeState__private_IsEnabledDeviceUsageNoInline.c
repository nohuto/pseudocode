/*
 * XREFs of Feature_SystemMenuMinimizeState__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?SetLPITEMInfoNoRedraw@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagMENUITEMINFOW@@PEAU_UNICODE_STRING@@PEAH@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxRemoveDeleteMenuHelper@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@IKH@Z
 *     NtUserEnableMenuItem
 *     xxxSetSysMenu
 * Callees:
 *     Feature_SystemMenuMinimizeState__private_IsEnabledFallback
 */

__int64 Feature_SystemMenuMinimizeState__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SystemMenuMinimizeState__private_featureState & 0x10) != 0 )
  {
    return Feature_SystemMenuMinimizeState__private_featureState & 1;
  }
  else
  {
    return Feature_SystemMenuMinimizeState__private_IsEnabledFallback(
             (unsigned int)Feature_SystemMenuMinimizeState__private_featureState,
             3);
  }
}
