/*
 * XREFs of McTemplateU0qj_EtwEventWriteTransfer @ 0x18015F320
 * Callers:
 *     PerfStartProviderEx @ 0x1800912C0 (PerfStartProviderEx.c)
 *     PerfStopProvider @ 0x180094EB0 (PerfStopProvider.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180090FDC (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qj_EtwEventWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, __int64 a4)
{
  _QWORD v5[6]; // [rsp+30h] [rbp-48h] BYREF
  int v6; // [rsp+90h] [rbp+18h] BYREF

  v6 = a3;
  v5[4] = a4;
  v5[2] = &v6;
  v5[3] = 4LL;
  v5[5] = 16LL;
  return McGenEventWrite_EtwEventWriteTransfer(PCW_EVENT_PROVIDER_Context, a2, a3, 3u, (PEVENT_DATA_DESCRIPTOR)v5);
}
