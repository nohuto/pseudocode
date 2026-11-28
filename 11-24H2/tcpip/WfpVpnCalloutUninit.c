/*
 * XREFs of WfpVpnCalloutUninit @ 0x140168094
 * Callers:
 *     WfpVpnAppTriggerInit @ 0x1401677C0 (WfpVpnAppTriggerInit.c)
 *     WfpVpnAppTriggerUninit @ 0x140167948 (WfpVpnAppTriggerUninit.c)
 * Callees:
 *     <none>
 */

NTSTATUS WfpVpnCalloutUninit()
{
  NTSTATUS result; // eax

  if ( vpnFlowTrackingCalloutV4Init == 1 )
  {
    result = FwpsCalloutUnregisterByKey0(&calloutKey);
    vpnFlowTrackingCalloutV4Init = 0;
  }
  if ( vpnFlowTrackingCalloutV6Init == 1 )
  {
    result = FwpsCalloutUnregisterByKey0(&stru_1401EBF00);
    vpnFlowTrackingCalloutV6Init = 0;
  }
  return result;
}
