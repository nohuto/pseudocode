/*
 * XREFs of Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline @ 0x18018A7FC
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 *     BasepConvertWin32AttributeList @ 0x1800CD4CC (BasepConvertWin32AttributeList.c)
 *     UpdateProcThreadAttribute @ 0x180121150 (UpdateProcThreadAttribute.c)
 * Callees:
 *     <none>
 */

__int64 Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_OutsideInProtection__private_featureState & 0x10) != 0 )
    return Feature_OutsideInProtection__private_featureState & 1;
  else
    return Feature_OutsideInProtection__private_IsEnabledFallback(
             (unsigned int)Feature_OutsideInProtection__private_featureState,
             3LL);
}
