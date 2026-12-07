/*
 * XREFs of ?ReadWorkingSetConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callers:
 *     ?ReadConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callees:
 *     __security_check_cookie
 *     memset
 */

void VIDMM_GLOBAL::ReadWorkingSetConfiguration(void)
{
  int v0; // [rsp+30h] [rbp-79h] BYREF
  int v1; // [rsp+34h] [rbp-75h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[3]; // [rsp+40h] [rbp-69h] BYREF

  v0 = 90;
  dword_1400823D0 = 90;
  v1 = 65;
  dword_1400823D4 = 65;
  memset(QueryTable, 0, sizeof(QueryTable));
  QueryTable[1].QueryRoutine = 0LL;
  QueryTable[0].Name = L"WorkingSet.DefaultMaximumPercentile";
  QueryTable[0].Flags = 288;
  QueryTable[0].DefaultType = 67108868;
  QueryTable[0].EntryContext = &dword_1400823D0;
  QueryTable[0].DefaultLength = 4;
  QueryTable[0].DefaultData = &v0;
  QueryTable[1].Name = L"WorkingSet.DefaultMinimumPercentile";
  QueryTable[1].EntryContext = &dword_1400823D4;
  QueryTable[1].Flags = 288;
  QueryTable[1].DefaultType = 67108868;
  QueryTable[1].DefaultLength = 4;
  QueryTable[1].DefaultData = &v1;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", QueryTable, 0LL, 0LL);
}
