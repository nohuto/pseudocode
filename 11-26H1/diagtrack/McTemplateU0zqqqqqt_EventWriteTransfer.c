/*
 * XREFs of McTemplateU0zqqqqqt_EventWriteTransfer @ 0x1802AAE8C
 * Callers:
 *     ?Setup@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AAD08 (-Setup@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x1800C8024 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zqqqqqt_EventWriteTransfer(__int64 a1, __int64 a2, const wchar_t *a3, int a4)
{
  __int64 v4; // rax
  int v5; // eax
  int v7; // [rsp+30h] [rbp-91h] BYREF
  int v8; // [rsp+38h] [rbp-89h] BYREF
  int v9; // [rsp+40h] [rbp-81h] BYREF
  int v10; // [rsp+48h] [rbp-79h] BYREF
  int v11; // [rsp+50h] [rbp-71h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp-61h] BYREF
  const wchar_t *v13; // [rsp+70h] [rbp-51h]
  int v14; // [rsp+78h] [rbp-49h]
  int v15; // [rsp+7Ch] [rbp-45h]
  int *v16; // [rsp+80h] [rbp-41h]
  __int64 v17; // [rsp+88h] [rbp-39h]
  int *v18; // [rsp+90h] [rbp-31h]
  __int64 v19; // [rsp+98h] [rbp-29h]
  int *v20; // [rsp+A0h] [rbp-21h]
  __int64 v21; // [rsp+A8h] [rbp-19h]
  int *v22; // [rsp+B0h] [rbp-11h]
  __int64 v23; // [rsp+B8h] [rbp-9h]
  int *v24; // [rsp+C0h] [rbp-1h]
  __int64 v25; // [rsp+C8h] [rbp+7h]
  int *v26; // [rsp+D0h] [rbp+Fh]
  __int64 v27; // [rsp+D8h] [rbp+17h]
  int v28; // [rsp+118h] [rbp+57h] BYREF

  v28 = a4;
  v10 = 20;
  v11 = 0;
  v9 = 5;
  v8 = 5000;
  v7 = 100;
  if ( a3 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a3[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10;
  }
  v14 = v5;
  v15 = 0;
  v16 = &v28;
  v17 = 4LL;
  v18 = &v7;
  v19 = 4LL;
  v20 = &v8;
  if ( !a3 )
    a3 = L"NULL";
  v13 = a3;
  v22 = &v9;
  v21 = 4LL;
  v24 = &v10;
  v23 = 4LL;
  v26 = &v11;
  v25 = 4LL;
  v27 = 4LL;
  return McGenEventWrite_EventWriteTransfer(
           PerfTrackScenarioProvider_Context,
           &IdleDetection_Parameters,
           (__int64)a3,
           8u,
           (PEVENT_DATA_DESCRIPTOR)v12);
}
