/*
 * XREFs of WfpVpnCalloutNotifyV4 @ 0x140167E30
 * Callers:
 *     <none>
 * Callees:
 *     WfpVpnHandleCalloutNotify @ 0x140168194 (WfpVpnHandleCalloutNotify.c)
 */

__int64 __fastcall WfpVpnCalloutNotifyV4(__int64 a1)
{
  return WfpVpnHandleCalloutNotify(a1, &vpnFlowTrackingEnabledv4, &qword_14022C688);
}
