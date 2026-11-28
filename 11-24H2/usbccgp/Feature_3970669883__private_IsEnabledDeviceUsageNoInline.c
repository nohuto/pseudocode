/*
 * XREFs of Feature_3970669883__private_IsEnabledDeviceUsageNoInline @ 0x140013CF0
 * Callers:
 *     ParseUSBInterfaceAssociationDescriptors @ 0x140011388 (ParseUSBInterfaceAssociationDescriptors.c)
 * Callees:
 *     Feature_3970669883__private_IsEnabledFallback @ 0x140013D28 (Feature_3970669883__private_IsEnabledFallback.c)
 */

__int64 Feature_3970669883__private_IsEnabledDeviceUsageNoInline()
{
  if ( (WPP_MAIN_CB.ActiveThreadCount & 0x10) != 0 )
    return WPP_MAIN_CB.ActiveThreadCount & 1;
  else
    return Feature_3970669883__private_IsEnabledFallback(WPP_MAIN_CB.ActiveThreadCount, 3LL);
}
