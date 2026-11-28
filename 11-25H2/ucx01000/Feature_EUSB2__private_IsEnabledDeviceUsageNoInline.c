/*
 * XREFs of Feature_EUSB2__private_IsEnabledDeviceUsageNoInline @ 0x1400161A4
 * Callers:
 *     Endpoint_CalculateMaximumTransferSize @ 0x14000BA00 (Endpoint_CalculateMaximumTransferSize.c)
 *     RootHub_EvtHubControllerStackQueryInterfaceRequest @ 0x140016C80 (RootHub_EvtHubControllerStackQueryInterfaceRequest.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x140017684 (RootHub_Pdo_QueryInterfaceAdd.c)
 * Callees:
 *     Feature_EUSB2__private_IsEnabledFallback @ 0x1400161DC (Feature_EUSB2__private_IsEnabledFallback.c)
 */

__int64 Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
{
  if ( ((__int64)WPP_MAIN_CB.Dpc.SystemArgument1 & 0x10) != 0 )
    return (__int64)WPP_MAIN_CB.Dpc.SystemArgument1 & 1;
  else
    return Feature_EUSB2__private_IsEnabledFallback(LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1), 3LL);
}
