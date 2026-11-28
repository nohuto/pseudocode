/*
 * XREFs of Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline @ 0x18018A76C
 * Callers:
 *     BasepCreateTokenFromLowboxToken @ 0x18009E6C0 (BasepCreateTokenFromLowboxToken.c)
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 *     BasepConvertWin32AttributeList @ 0x1800CD4CC (BasepConvertWin32AttributeList.c)
 *     CreateAppContainerToken @ 0x1801210B0 (CreateAppContainerToken.c)
 *     UpdateProcThreadAttribute @ 0x180121150 (UpdateProcThreadAttribute.c)
 * Callees:
 *     <none>
 */

__int64 Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DecoupleAppContainerAndIntegrityLevel__private_featureState & 0x10) != 0 )
    return Feature_DecoupleAppContainerAndIntegrityLevel__private_featureState & 1;
  else
    return Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledFallback(
             (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_featureState,
             3LL);
}
