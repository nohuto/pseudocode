/*
 * XREFs of Feature_DesktopAppOptionalIdentityForSparsePackages__private_IsEnabledDeviceUsageNoInline @ 0x18018AF0C
 * Callers:
 *     CreateProcessInternalW @ 0x18006B770 (CreateProcessInternalW.c)
 *     BasepConvertWin32AttributeList @ 0x1800CC00C (BasepConvertWin32AttributeList.c)
 *     UpdateProcThreadAttribute @ 0x18011DD40 (UpdateProcThreadAttribute.c)
 * Callees:
 *     <none>
 */

__int64 Feature_DesktopAppOptionalIdentityForSparsePackages__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DesktopAppOptionalIdentityForSparsePackages__private_featureState & 0x10) != 0 )
    return Feature_DesktopAppOptionalIdentityForSparsePackages__private_featureState & 1;
  else
    return Feature_DesktopAppOptionalIdentityForSparsePackages__private_IsEnabledFallback(
             (unsigned int)Feature_DesktopAppOptionalIdentityForSparsePackages__private_featureState,
             3LL);
}
