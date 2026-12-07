/*
 * XREFs of ?ReadPreparationPeriodConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callers:
 *     ?ReadConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callees:
 *     __security_check_cookie
 *     memset
 */

void VIDMM_GLOBAL::ReadPreparationPeriodConfiguration(void)
{
  int v0; // [rsp+30h] [rbp-D0h] BYREF
  int v1; // [rsp+34h] [rbp-CCh] BYREF
  int v2; // [rsp+38h] [rbp-C8h] BYREF
  int v3; // [rsp+3Ch] [rbp-C4h] BYREF
  int v4; // [rsp+40h] [rbp-C0h] BYREF
  int v5; // [rsp+44h] [rbp-BCh] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[8]; // [rsp+50h] [rbp-B0h] BYREF

  v0 = 1;
  v3 = 1;
  qword_140082358 = 1LL;
  dword_140082368 = 1;
  v1 = 4;
  v2 = 64;
  v4 = 32;
  dword_140082364 = 64;
  dword_14008236C = 32;
  v5 = 0x7FFFFFFF;
  dword_140082360 = 4;
  dword_140082370 = 0x7FFFFFFF;
  memset(QueryTable, 0, sizeof(QueryTable));
  QueryTable[0].DefaultLength = 4;
  QueryTable[0].Flags = 288;
  QueryTable[0].DefaultType = 67108868;
  QueryTable[1].QueryRoutine = 0LL;
  QueryTable[0].Name = L"PreparationPeriod";
  QueryTable[0].EntryContext = &qword_140082358;
  QueryTable[0].DefaultData = &v0;
  QueryTable[1].Name = L"Period.MinimumPolicyHeldPeriod";
  QueryTable[1].EntryContext = &dword_140082360;
  QueryTable[1].DefaultData = &v1;
  QueryTable[2].Name = L"Period.MaximumPolicyHeldPeriod";
  QueryTable[2].EntryContext = &dword_140082364;
  QueryTable[2].DefaultData = &v2;
  QueryTable[3].Name = L"Period.AlwaysForceMemReset";
  QueryTable[3].EntryContext = &dword_140082368;
  QueryTable[3].DefaultData = &v3;
  QueryTable[4].Name = L"Period.EvictionThresholdForMemReset";
  QueryTable[4].EntryContext = &dword_14008236C;
  QueryTable[4].DefaultData = &v4;
  QueryTable[5].Name = L"Period.NbOfAllocationsThresholdToMRU";
  QueryTable[5].EntryContext = &dword_140082370;
  QueryTable[1].Flags = 288;
  QueryTable[1].DefaultType = 67108868;
  QueryTable[1].DefaultLength = 4;
  QueryTable[2].QueryRoutine = 0LL;
  QueryTable[2].Flags = 288;
  QueryTable[2].DefaultType = 67108868;
  QueryTable[2].DefaultLength = 4;
  QueryTable[3].QueryRoutine = 0LL;
  QueryTable[3].Flags = 288;
  QueryTable[3].DefaultType = 67108868;
  QueryTable[3].DefaultLength = 4;
  QueryTable[4].QueryRoutine = 0LL;
  QueryTable[4].Flags = 288;
  QueryTable[4].DefaultType = 67108868;
  QueryTable[4].DefaultLength = 4;
  QueryTable[5].QueryRoutine = 0LL;
  QueryTable[5].Flags = 288;
  QueryTable[5].DefaultType = 67108868;
  QueryTable[5].DefaultData = &v5;
  QueryTable[5].DefaultLength = 4;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", QueryTable, 0LL, 0LL);
  qword_140082358 *= 10000000LL;
  dword_14008236C <<= 20;
}
