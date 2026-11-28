/*
 * XREFs of Feature_3970669883__private_IsEnabledDeviceUsageNoInline @ 0x140013BDC
 * Callers:
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1400112CC (ParseUSBInterfaceAssociationDescriptors.c)
 * Callees:
 *     Feature_3970669883__private_IsEnabledFallback @ 0x140013C14 (Feature_3970669883__private_IsEnabledFallback.c)
 */

__int64 Feature_3970669883__private_IsEnabledDeviceUsageNoInline()
{
  if ( ((__int64)WPP_MAIN_CB.Dpc.DpcData & 0x10) != 0 )
    return (__int64)WPP_MAIN_CB.Dpc.DpcData & 1;
  else
    return Feature_3970669883__private_IsEnabledFallback(LODWORD(WPP_MAIN_CB.Dpc.DpcData), 3LL);
}
