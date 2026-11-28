/*
 * XREFs of Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline @ 0x18018AE84
 * Callers:
 *     BasepConvertWin32AttributeList @ 0x1800CC00C (BasepConvertWin32AttributeList.c)
 *     UpdateProcThreadAttribute @ 0x18011DD40 (UpdateProcThreadAttribute.c)
 * Callees:
 *     <none>
 */

__int64 Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CreateProcessSegmentHeapEnablement__private_featureState & 0x10) != 0 )
    return Feature_CreateProcessSegmentHeapEnablement__private_featureState & 1;
  else
    return Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledFallback(
             (unsigned int)Feature_CreateProcessSegmentHeapEnablement__private_featureState,
             3LL);
}
