/*
 * XREFs of WfpVpnCalloutNotifyV4
 * Callers:
 *     <none>
 * Callees:
 *     WfpVpnHandleCalloutNotify
 */

__int64 __fastcall WfpVpnCalloutNotifyV4(int a1)
{
  return WfpVpnHandleCalloutNotify(a1, &vpnFlowTrackingEnabledv4, &qword_14022C658);
}
