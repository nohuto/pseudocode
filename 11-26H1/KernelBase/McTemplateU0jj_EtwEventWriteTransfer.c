/*
 * XREFs of McTemplateU0jj_EtwEventWriteTransfer @ 0x18015F450
 * Callers:
 *     PerfpRegisterCounterSet @ 0x180090908 (PerfpRegisterCounterSet.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180090FDC (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0jj_EtwEventWriteTransfer(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD v5[6]; // [rsp+30h] [rbp-48h] BYREF

  v5[4] = a4;
  v5[2] = a3;
  v5[3] = 16LL;
  v5[5] = 16LL;
  return McGenEventWrite_EtwEventWriteTransfer(
           PCW_EVENT_PROVIDER_Context,
           &DeviceMissing,
           a3,
           3u,
           (PEVENT_DATA_DESCRIPTOR)v5);
}
