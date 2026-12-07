/*
 * XREFs of McTemplateU0qzz_EtwEventWriteTransfer
 * Callers:
 *     ?RestartMonitorIfAppropriate@CaptureMonitor@CMonitorManager@@QEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

ULONG __fastcall McTemplateU0qzz_EtwEventWriteTransfer(
        __int64 a1,
        __int64 a2,
        int a3,
        const wchar_t *a4,
        const wchar_t *a5)
{
  __int64 v5; // rax
  int v6; // edx
  __int64 v7; // rcx
  int v8; // ecx
  const wchar_t *v9; // rcx
  bool v10; // zf
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+30h] [rbp-50h] BYREF
  int *v13; // [rsp+40h] [rbp-40h]
  __int64 v14; // [rsp+48h] [rbp-38h]
  const wchar_t *v15; // [rsp+50h] [rbp-30h]
  int v16; // [rsp+58h] [rbp-28h]
  int v17; // [rsp+5Ch] [rbp-24h]
  const wchar_t *v18; // [rsp+60h] [rbp-20h]
  int v19; // [rsp+68h] [rbp-18h]
  int v20; // [rsp+6Ch] [rbp-14h]
  int v21; // [rsp+A0h] [rbp+20h] BYREF

  v21 = a3;
  v13 = &v21;
  v5 = -1LL;
  v14 = 4LL;
  v6 = 10;
  if ( a4 )
  {
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( a4[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10;
  }
  v16 = v8;
  v9 = a5;
  if ( !a4 )
  {
    a4 = L"NULL";
  }
  v17 = 0;
  v15 = a4;
  v10 = a5 == 0LL;
  if ( a5 )
  {
    do
    {
      ++v5;
    }
    while ( a5[v5] );
    v6 = 2 * v5 + 2;
    v10 = a5 == 0LL;
  }
  if ( v10 )
  {
    v9 = L"NULL";
  }
  v19 = v6;
  v18 = v9;
  v20 = 0;
  return McGenEventWrite_EtwEventWriteTransfer(
           (__int64)v9,
           &EVT_CAPTUREMONITOR_MONITOR_RESTART_LIMIT_HIT,
           0LL,
           4u,
           &v12);
}
