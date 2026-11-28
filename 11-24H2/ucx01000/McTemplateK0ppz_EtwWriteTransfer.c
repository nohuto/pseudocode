/*
 * XREFs of McTemplateK0ppz_EtwWriteTransfer @ 0x14000AEE0
 * Callers:
 *     Etw_UcxDeviceRundown @ 0x140003EF0 (Etw_UcxDeviceRundown.c)
 *     Etw_UcxRootHubInitiatingWake @ 0x14000AE9C (Etw_UcxRootHubInitiatingWake.c)
 *     RootHub_EvtCleanupCallback @ 0x140016BD0 (RootHub_EvtCleanupCallback.c)
 *     _UcxRootHubCreate @ 0x140019380 (_UcxRootHubCreate.c)
 *     Etw_UcxRootHubPrepare @ 0x140022E00 (Etw_UcxRootHubPrepare.c)
 *     Etw_UcxRootHubRelease @ 0x140022FE0 (Etw_UcxRootHubRelease.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140006A60 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1400244D0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0ppz_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  const wchar_t *v3; // rcx
  __int64 v4; // rax
  int v5; // eax
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-50h] BYREF
  va_list v8; // [rsp+40h] [rbp-40h]
  __int64 v9; // [rsp+48h] [rbp-38h]
  va_list v10; // [rsp+50h] [rbp-30h]
  __int64 v11; // [rsp+58h] [rbp-28h]
  const wchar_t *v12; // [rsp+60h] [rbp-20h]
  int v13; // [rsp+68h] [rbp-18h]
  int v14; // [rsp+6Ch] [rbp-14h]
  __int64 v15; // [rsp+A8h] [rbp+28h] BYREF
  va_list va; // [rsp+A8h] [rbp+28h]
  __int64 v17; // [rsp+B0h] [rbp+30h] BYREF
  va_list va1; // [rsp+B0h] [rbp+30h]
  const wchar_t *v19; // [rsp+B8h] [rbp+38h]
  va_list va2; // [rsp+C0h] [rbp+40h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, _QWORD);
  v19 = va_arg(va2, const wchar_t *);
  v3 = v19;
  va_copy(v8, va);
  v9 = 8LL;
  va_copy(v10, va1);
  v11 = 8LL;
  if ( v19 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v19[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10;
  }
  v13 = v5;
  v14 = 0;
  if ( !v19 )
    v3 = L"NULL";
  v12 = v3;
  return McGenEventWrite_EtwWriteTransfer((__int64)v3, a2, a3, 4u, &v7);
}
