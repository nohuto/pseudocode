/*
 * XREFs of DpiMiracastGetForcedMode
 * Callers:
 *     DxgkMiracastQueryMiracastSupportInternal
 * Callees:
 *     __security_check_cookie
 */

__int64 DpiMiracastGetForcedMode()
{
  __int64 result; // rax
  int v1; // [rsp+30h] [rbp-79h] BYREF
  int v2; // [rsp+34h] [rbp-75h] BYREF
  int v3; // [rsp+38h] [rbp-71h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+40h] [rbp-69h] BYREF
  __int64 v5; // [rsp+78h] [rbp-31h]
  int v6; // [rsp+80h] [rbp-29h]
  const wchar_t *v7; // [rsp+88h] [rbp-21h]
  int *v8; // [rsp+90h] [rbp-19h]
  int v9; // [rsp+98h] [rbp-11h]
  int *v10; // [rsp+A0h] [rbp-9h]
  int v11; // [rsp+A8h] [rbp-1h]
  __int64 v12; // [rsp+B0h] [rbp+7h]
  int v13; // [rsp+B8h] [rbp+Fh]
  __int64 v14; // [rsp+C0h] [rbp+17h]
  __int128 v15; // [rsp+C8h] [rbp+1Fh]
  __int128 v16; // [rsp+D8h] [rbp+2Fh]

  QueryTable.QueryRoutine = 0LL;
  v5 = 0LL;
  v12 = 0LL;
  v13 = 0;
  v14 = 0LL;
  QueryTable.Name = L"MiracastUseIhvDriver";
  QueryTable.EntryContext = &v3;
  QueryTable.DefaultData = &v1;
  v7 = L"MiracastForceDisable";
  v8 = &v2;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v6 = 288;
  v9 = 67108868;
  v11 = 4;
  v10 = &v1;
  v1 = 2;
  v3 = 2;
  v2 = 2;
  v15 = 0LL;
  v16 = 0LL;
  if ( RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL) < 0 )
  {
    return 0LL;
  }
  result = 1LL;
  if ( v2 == 1 )
  {
    return 3LL;
  }
  if ( v3 != 1 )
  {
    return v3 == 0 ? 2 : 0;
  }
  return result;
}
