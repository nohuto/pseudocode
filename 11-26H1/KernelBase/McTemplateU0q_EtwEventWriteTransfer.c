/*
 * XREFs of McTemplateU0q_EtwEventWriteTransfer @ 0x1801293B4
 * Callers:
 *     PerfpEnumerateInstances @ 0x180092004 (PerfpEnumerateInstances.c)
 *     PerfpNotificationCallback @ 0x1800924E0 (PerfpNotificationCallback.c)
 *     PerfpNotifyAndCollect @ 0x180092604 (PerfpNotifyAndCollect.c)
 *     PerfpValidateCounter @ 0x180094934 (PerfpValidateCounter.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180090FDC (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0q_EtwEventWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3)
{
  _QWORD v4[4]; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+80h] [rbp+18h] BYREF

  v5 = a3;
  v4[3] = 4LL;
  v4[2] = &v5;
  return McGenEventWrite_EtwEventWriteTransfer(PCW_EVENT_PROVIDER_Context, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
}
