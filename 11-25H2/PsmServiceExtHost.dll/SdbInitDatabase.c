/*
 * XREFs of SdbInitDatabase
 * Callers:
 *     SdbShouldBlockPackageLaunch
 * Callees:
 *     AslLogCallPrintf
 *     SdbInitDatabaseEx
 */

__int64 SdbInitDatabase()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  int v3; // [rsp+20h] [rbp-18h]

  v3 = 0;
  AslLogCallPrintf(3LL, (__int64)"SdbInitDatabase", 156LL, (__int64)"Flags:%d; DatabasePath:%ws", v3, &word_1800C1A7C);
  return SdbInitDatabaseEx(v1, v0, 34404);
}
