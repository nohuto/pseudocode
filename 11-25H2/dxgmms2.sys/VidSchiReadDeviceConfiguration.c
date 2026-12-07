/*
 * XREFs of VidSchiReadDeviceConfiguration
 * Callers:
 *     VidSchiCreateDeviceInternal
 * Callees:
 *     memset
 */

NTSTATUS __fastcall VidSchiReadDeviceConfiguration(__int64 a1)
{
  int v1; // ebx
  NTSTATUS result; // eax
  _RTL_QUERY_REGISTRY_TABLE QueryTable[2]; // [rsp+30h] [rbp-29h] BYREF
  int v5; // [rsp+C8h] [rbp+6Fh] BYREF
  int v6; // [rsp+D0h] [rbp+77h] BYREF

  v1 = 0;
  v6 = 0;
  v5 = 0;
  memset(QueryTable, 0, sizeof(QueryTable));
  QueryTable[0].Flags = 288;
  QueryTable[0].Name = L"FlipOverrideMode";
  QueryTable[0].DefaultType = 67108868;
  QueryTable[0].EntryContext = &v5;
  QueryTable[0].DefaultLength = 4;
  QueryTable[0].DefaultData = &v6;
  result = RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\Scheduler", QueryTable, 0LL, 0LL);
  if ( v5 == 1 )
  {
    *(_DWORD *)(a1 + 1216) = 1;
  }
  else
  {
    if ( v5 == 2 )
    {
      v1 = 2;
    }
    *(_DWORD *)(a1 + 1216) = v1;
  }
  return result;
}
