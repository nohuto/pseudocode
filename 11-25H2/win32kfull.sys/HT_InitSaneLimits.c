/*
 * XREFs of HT_InitSaneLimits
 * Callers:
 *     EnableHalftone
 * Callees:
 *     __security_check_cookie
 */

NTSTATUS __fastcall HT_InitSaneLimits(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rdi
  NTSTATUS result; // eax
  int v4; // [rsp+30h] [rbp-79h] BYREF
  NTSTATUS v5; // [rsp+34h] [rbp-75h] BYREF
  int v6; // [rsp+38h] [rbp-71h] BYREF
  int v7; // [rsp+3Ch] [rbp-6Dh] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+40h] [rbp-69h] BYREF
  __int64 v9; // [rsp+78h] [rbp-31h]
  int v10; // [rsp+80h] [rbp-29h]
  const wchar_t *v11; // [rsp+88h] [rbp-21h]
  NTSTATUS *v12; // [rsp+90h] [rbp-19h]
  int v13; // [rsp+98h] [rbp-11h]
  int *v14; // [rsp+A0h] [rbp-9h]
  int v15; // [rsp+A8h] [rbp-1h]
  __int64 v16; // [rsp+B0h] [rbp+7h]
  int v17; // [rsp+B8h] [rbp+Fh]
  __int64 v18; // [rsp+C0h] [rbp+17h]
  __int128 v19; // [rsp+C8h] [rbp+1Fh]
  __int128 v20; // [rsp+D8h] [rbp+2Fh]

  v1 = 0;
  v7 = 20000000;
  v6 = 0;
  v4 = 0;
  v5 = 0;
  v2 = *(_QWORD *)(W32GetSessionState(a1) + 112);
  QueryTable.Name = L"DisableSaneLimits";
  QueryTable.EntryContext = &v4;
  QueryTable.DefaultData = &v6;
  v11 = L"HTSurfaceSizeLimit";
  v12 = &v5;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v10 = 288;
  v13 = 67108868;
  v15 = 4;
  v14 = &v7;
  QueryTable.QueryRoutine = 0LL;
  v9 = 0LL;
  v16 = 0LL;
  v17 = 0;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  result = RtlQueryRegistryValues(3u, L"GRE_Initialize", &QueryTable, 0LL, 0LL);
  if ( !result )
  {
    LOBYTE(v1) = v4 == 0;
    *(_DWORD *)(v2 + 72) = v1;
    result = v5;
    *(_DWORD *)(v2 + 76) = v5;
  }
  return result;
}
