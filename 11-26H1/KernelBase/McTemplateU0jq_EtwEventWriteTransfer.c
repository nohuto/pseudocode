/*
 * XREFs of McTemplateU0jq_EtwEventWriteTransfer @ 0x180128790
 * Callers:
 *     PerfpNotificationCallback @ 0x1800924E0 (PerfpNotificationCallback.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180090FDC (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0jq_EtwEventWriteTransfer(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _QWORD v5[6]; // [rsp+30h] [rbp-48h] BYREF
  int v6; // [rsp+98h] [rbp+20h] BYREF

  v6 = a4;
  v5[2] = a3;
  v5[4] = &v6;
  v5[3] = 16LL;
  v5[5] = 4LL;
  return McGenEventWrite_EtwEventWriteTransfer(
           PCW_EVENT_PROVIDER_Context,
           (const EVENT_DESCRIPTOR *)"\a",
           a3,
           3u,
           (PEVENT_DATA_DESCRIPTOR)v5);
}
