/*
 * XREFs of Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline @ 0x18018AEC8
 * Callers:
 *     CreateProcessInternalW @ 0x18006B770 (CreateProcessInternalW.c)
 *     BasepConvertWin32AttributeList @ 0x1800CC00C (BasepConvertWin32AttributeList.c)
 *     BasepCreateTokenFromLowboxToken @ 0x18011D938 (BasepCreateTokenFromLowboxToken.c)
 *     CreateAppContainerToken @ 0x18011DC00 (CreateAppContainerToken.c)
 *     UpdateProcThreadAttribute @ 0x18011DD40 (UpdateProcThreadAttribute.c)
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
