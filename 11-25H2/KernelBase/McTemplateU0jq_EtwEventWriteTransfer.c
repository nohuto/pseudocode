/*
 * XREFs of McTemplateU0jq_EtwEventWriteTransfer @ 0x180123CF0
 * Callers:
 *     PerfpNotificationCallback @ 0x180097D50 (PerfpNotificationCallback.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18009B818 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0jq_EtwEventWriteTransfer(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-48h] BYREF
  int v6; // [rsp+48h] [rbp-30h]
  int v7; // [rsp+4Ch] [rbp-2Ch]
  int *v8; // [rsp+50h] [rbp-28h]
  int v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+5Ch] [rbp-1Ch]
  int v11; // [rsp+98h] [rbp+20h] BYREF

  v11 = a4;
  v5[2] = a3;
  v7 = 0;
  v6 = 16;
  v8 = &v11;
  v10 = 0;
  v9 = 4;
  return McGenEventWrite_EtwEventWriteTransfer(
           PCW_EVENT_PROVIDER_Context,
           (const EVENT_DESCRIPTOR *)"\a",
           a3,
           3u,
           (PEVENT_DATA_DESCRIPTOR)v5);
}
