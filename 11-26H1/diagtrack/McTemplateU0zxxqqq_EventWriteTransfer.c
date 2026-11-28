/*
 * XREFs of McTemplateU0zxxqqq_EventWriteTransfer @ 0x18023F770
 * Callers:
 *     ?OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAX_K@Z @ 0x18023F090 (-OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAX_K@Z.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x1800C8024 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

ULONG McTemplateU0zxxqqq_EventWriteTransfer(__int64 a1, __int64 a2, const wchar_t *a3, ...)
{
  __int64 v3; // rax
  int v4; // eax
  _BYTE v6[16]; // [rsp+30h] [rbp-49h] BYREF
  const wchar_t *v7; // [rsp+40h] [rbp-39h]
  int v8; // [rsp+48h] [rbp-31h]
  int v9; // [rsp+4Ch] [rbp-2Dh]
  va_list v10; // [rsp+50h] [rbp-29h]
  __int64 v11; // [rsp+58h] [rbp-21h]
  va_list v12; // [rsp+60h] [rbp-19h]
  __int64 v13; // [rsp+68h] [rbp-11h]
  va_list v14; // [rsp+70h] [rbp-9h]
  __int64 v15; // [rsp+78h] [rbp-1h]
  va_list v16; // [rsp+80h] [rbp+7h]
  __int64 v17; // [rsp+88h] [rbp+Fh]
  va_list v18; // [rsp+90h] [rbp+17h]
  __int64 v19; // [rsp+98h] [rbp+1Fh]
  __int64 v20; // [rsp+D8h] [rbp+5Fh] BYREF
  va_list va; // [rsp+D8h] [rbp+5Fh]
  __int64 v22; // [rsp+E0h] [rbp+67h] BYREF
  va_list va1; // [rsp+E0h] [rbp+67h]
  __int64 v24; // [rsp+E8h] [rbp+6Fh] BYREF
  va_list va2; // [rsp+E8h] [rbp+6Fh]
  __int64 v26; // [rsp+F0h] [rbp+77h] BYREF
  va_list va3; // [rsp+F0h] [rbp+77h]
  va_list va4; // [rsp+F8h] [rbp+7Fh] BYREF

  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v20 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v22 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v24 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v26 = va_arg(va4, _QWORD);
  if ( a3 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( a3[v3] );
    v4 = 2 * v3 + 2;
  }
  else
  {
    v4 = 10;
  }
  v8 = v4;
  v9 = 0;
  va_copy(v10, va);
  v11 = 8LL;
  va_copy(v12, va1);
  v13 = 8LL;
  va_copy(v14, va2);
  if ( !a3 )
    a3 = L"NULL";
  v7 = a3;
  va_copy(v16, va3);
  v15 = 4LL;
  va_copy(v18, va4);
  v17 = 4LL;
  v19 = 4LL;
  return McGenEventWrite_EventWriteTransfer(
           Microsoft_Windows_UniversalTelemetryClient_Context,
           &Upload_SevilleBandwidthMonitor_TierChange,
           (__int64)a3,
           7u,
           (PEVENT_DATA_DESCRIPTOR)v6);
}
