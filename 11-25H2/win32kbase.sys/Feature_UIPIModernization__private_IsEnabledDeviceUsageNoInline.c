/*
 * XREFs of Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ??0tagPROCESSINFO@@QEAA@PEAU_EPROCESS@@@Z
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUtagUIPI_INFO@@0W4AccessCheckOptions@1@@Z
 *     ?IsUIPIAccessAllowed@UIPrivilegeIsolation@@YA_NAEBUUIPIAccessor@@0W4AppContainerMatch@1@@Z
 *     NtUserChangeDisplaySettings
 *     NtUserDisplayConfigSetDeviceInfo
 *     NtUserEnableTouchPad
 *     NtUserSetDisplayConfig
 *     NtUserSetSysColors
 *     NtUserSystemParametersInfo
 *     xxxInitProcessInfo
 * Callees:
 *     Feature_UIPIModernization__private_IsEnabledFallback
 */

__int64 Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_UIPIModernization__private_featureState & 0x10) != 0 )
  {
    return Feature_UIPIModernization__private_featureState & 1;
  }
  else
  {
    return Feature_UIPIModernization__private_IsEnabledFallback(
             (unsigned int)Feature_UIPIModernization__private_featureState,
             3);
  }
}
