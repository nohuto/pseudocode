/*
 * XREFs of Feature_WinUsb_Print__private_IsEnabledDeviceUsageNoInline @ 0x140012F80
 * Callers:
 *     CreateStaticFunctionPDOs @ 0x1400255E8 (CreateStaticFunctionPDOs.c)
 *     InstallExtPropDesc @ 0x14002DB1C (InstallExtPropDesc.c)
 *     QueryFunctionPdoID @ 0x14002E0E4 (QueryFunctionPdoID.c)
 * Callees:
 *     Feature_WinUsb_Print__private_IsEnabledFallback @ 0x140012FB8 (Feature_WinUsb_Print__private_IsEnabledFallback.c)
 */

__int64 Feature_WinUsb_Print__private_IsEnabledDeviceUsageNoInline()
{
  if ( ((__int64)WPP_MAIN_CB.Dpc.SystemArgument1 & 0x10) != 0 )
    return (__int64)WPP_MAIN_CB.Dpc.SystemArgument1 & 1;
  else
    return Feature_WinUsb_Print__private_IsEnabledFallback(LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1), 3LL);
}
