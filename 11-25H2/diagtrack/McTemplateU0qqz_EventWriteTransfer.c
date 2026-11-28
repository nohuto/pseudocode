/*
 * XREFs of McTemplateU0qqz_EventWriteTransfer @ 0x1802515FC
 * Callers:
 *     ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4TelemetryLevel@@@Z @ 0x18024D450 (-SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4TelemetryLevel@@@Z.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x1801297C4 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qqz_EventWriteTransfer(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rax
  _BYTE v6[16]; // [rsp+30h] [rbp-50h] BYREF
  int *v7; // [rsp+40h] [rbp-40h]
  __int64 v8; // [rsp+48h] [rbp-38h]
  int *v9; // [rsp+50h] [rbp-30h]
  __int64 v10; // [rsp+58h] [rbp-28h]
  const wchar_t *v11; // [rsp+60h] [rbp-20h]
  int v12; // [rsp+68h] [rbp-18h]
  int v13; // [rsp+6Ch] [rbp-14h]
  int v14; // [rsp+A0h] [rbp+20h] BYREF
  int v15; // [rsp+A8h] [rbp+28h] BYREF

  v15 = a4;
  v14 = a3;
  v7 = &v14;
  v8 = 4LL;
  v9 = &v15;
  v4 = -1LL;
  v10 = 4LL;
  do
    ++v4;
  while ( aApi_0[v4] );
  v11 = L"Api";
  v12 = 2 * v4 + 2;
  v13 = 0;
  return McGenEventWrite_EventWriteTransfer(
           Microsoft_Windows_UniversalTelemetryClient_Context,
           &Service_OptInApiEventlog_Info,
           a3,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v6);
}
