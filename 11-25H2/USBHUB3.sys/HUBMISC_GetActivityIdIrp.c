/*
 * XREFs of HUBMISC_GetActivityIdIrp
 * Callers:
 *     HUBFDO_IoctlCyclePort
 *     HUBFDO_IoctlGetDescriptorFromNodeConnection
 *     HUBFDO_IoctlGetHubCaps
 *     HUBFDO_IoctlGetHubCapsEx
 *     HUBFDO_IoctlGetHubInformationEx
 *     HUBFDO_IoctlGetNodeConnectionAttributes
 *     HUBFDO_IoctlGetNodeConnectionDriverKeyName
 *     HUBFDO_IoctlGetNodeConnectionInformationExV2
 *     HUBFDO_IoctlGetNodeConnectionName
 *     HUBFDO_IoctlGetNodeConnectionSuperSpeedPlusInformation
 *     HUBFDO_IoctlGetNodeInformation
 *     HUBFDO_IoctlGetPortConnectorProperties
 *     HUBFDO_IoctlResetHub
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall HUBMISC_GetActivityIdIrp(__int64 a1, __int64 a2)
{
  if ( g_IoGetActivityIdIrp )
  {
    return g_IoGetActivityIdIrp(a1, a2);
  }
  else
  {
    return 3221226021LL;
  }
}
