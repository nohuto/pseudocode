/*
 * XREFs of WfpVpnCalloutInit @ 0x140167F0C
 * Callers:
 *     WfpVpnAppTriggerInit @ 0x1401677C0 (WfpVpnAppTriggerInit.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 WfpVpnCalloutInit()
{
  __int64 v0; // rbx
  int v1; // eax
  __int64 v2; // rcx
  __int64 v3; // rax
  int v5; // [rsp+20h] [rbp-40h] BYREF
  GUID v6; // [rsp+28h] [rbp-38h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h]
  void *v8; // [rsp+40h] [rbp-20h]
  __int64 (__fastcall *v9)(); // [rsp+48h] [rbp-18h]
  __int64 (__fastcall *v10)(__int64, unsigned int, __int64); // [rsp+50h] [rbp-10h]

  v0 = 0LL;
  v7 = 0LL;
  v5 = 0;
  v8 = WfpVpnCalloutClassifyV4;
  v9 = WfpVpnCalloutNotifyV4;
  v10 = WfpVpnCalloutFlowDeleteV6;
  v6 = calloutKey;
  v1 = FwpsCalloutRegisterWithoutDevice0(&v6, &v5);
  if ( v1 >= 0
    && (vpnFlowCalloutIdv4 = v5,
        vpnFlowTrackingCalloutV4Init = 1,
        v8 = WfpVpnCalloutClassifyV6,
        v9 = WfpVpnCalloutNotifyV6,
        v10 = WfpVpnCalloutFlowDeleteV6,
        v6 = stru_1401EBF00,
        v1 = FwpsCalloutRegisterWithoutDevice0(&v6, &v5),
        v1 >= 0) )
  {
    vpnFlowCalloutIdv6 = v5;
    qword_14022D820 = (__int64)&qword_14022D818;
    qword_14022D818 = (__int64)&qword_14022D818;
    vpnFlowTrackingCalloutV6Init = 1;
  }
  else
  {
    v3 = WfpReportSysErrorAsNtStatus(v2, (int)"FwpsCalloutRegisterWithoutDevice0", v1);
    v0 = v3;
    if ( v3 )
      WfpReportError(v3, (int)"WfpVpnCalloutInit");
  }
  return v0;
}
