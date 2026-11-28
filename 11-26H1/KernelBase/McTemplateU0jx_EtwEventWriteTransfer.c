/*
 * XREFs of McTemplateU0jx_EtwEventWriteTransfer @ 0x180128800
 * Callers:
 *     PerfpNotifyAndCollect @ 0x180092604 (PerfpNotifyAndCollect.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180090FDC (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

ULONG McTemplateU0jx_EtwEventWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _QWORD v4[6]; // [rsp+30h] [rbp-48h] BYREF
  va_list va; // [rsp+98h] [rbp+20h] BYREF

  va_start(va, a3);
  v4[2] = a3;
  va_copy((va_list)&v4[4], va);
  v4[3] = 16LL;
  v4[5] = 8LL;
  return McGenEventWrite_EtwEventWriteTransfer(
           PCW_EVENT_PROVIDER_Context,
           &QueryCollected,
           a3,
           3u,
           (PEVENT_DATA_DESCRIPTOR)v4);
}
