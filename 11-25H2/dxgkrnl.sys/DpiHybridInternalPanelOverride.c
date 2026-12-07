/*
 * XREFs of DpiHybridInternalPanelOverride
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     <none>
 */

bool DpiHybridInternalPanelOverride()
{
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-19h] BYREF
  __int64 v2; // [rsp+68h] [rbp+1Fh]
  int v3; // [rsp+70h] [rbp+27h]
  __int64 v4; // [rsp+78h] [rbp+2Fh]
  __int128 v5; // [rsp+80h] [rbp+37h]
  __int128 v6; // [rsp+90h] [rbp+47h]
  int v7; // [rsp+B0h] [rbp+67h] BYREF

  if ( !g_OSTestSigningEnabled )
  {
    return 0;
  }
  v7 = 0;
  QueryTable.QueryRoutine = 0LL;
  v2 = 0LL;
  v3 = 0;
  v4 = 0LL;
  QueryTable.Name = L"HybridInternalPanelOverrideEnable";
  QueryTable.EntryContext = &v7;
  QueryTable.DefaultData = &v7;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v5 = 0LL;
  v6 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
  return v7 != 0;
}
