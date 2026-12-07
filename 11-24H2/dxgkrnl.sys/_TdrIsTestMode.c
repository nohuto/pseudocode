/*
 * XREFs of ?_TdrIsTestMode@@YA_NXZ
 * Callers:
 *     ?TdrDbgCtrl@@YAJW4_TDR_DBG_CTRL@@@Z
 * Callees:
 *     <none>
 */

bool _TdrIsTestMode(void)
{
  int v0; // eax
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-19h] BYREF
  __int64 v3; // [rsp+68h] [rbp+1Fh]
  int v4; // [rsp+70h] [rbp+27h]
  __int64 v5; // [rsp+78h] [rbp+2Fh]
  __int128 v6; // [rsp+80h] [rbp+37h]
  __int128 v7; // [rsp+90h] [rbp+47h]
  int v8; // [rsp+B0h] [rbp+67h] BYREF
  int v9; // [rsp+B8h] [rbp+6Fh] BYREF

  v9 = 0;
  v8 = 0;
  QueryTable.QueryRoutine = 0LL;
  v3 = 0LL;
  v4 = 0;
  v5 = 0LL;
  QueryTable.Name = L"TdrTestMode";
  QueryTable.EntryContext = &v8;
  QueryTable.DefaultData = &v9;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v6 = 0LL;
  v7 = 0LL;
  if ( RtlQueryRegistryValuesEx(
         0,
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers",
         &QueryTable,
         0LL,
         0LL) >= 0 )
  {
    v0 = v8;
  }
  else
  {
    v0 = 0;
  }
  return v0 != 0;
}
