/*
 * XREFs of MiCountBootDriverRegions
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     memset_0
 *     MiWalkPageTables
 */

__int64 MiCountBootDriverRegions()
{
  _DWORD v1[10]; // [rsp+20h] [rbp-C8h] BYREF
  __int64 v2; // [rsp+48h] [rbp-A0h]
  __int64 v3; // [rsp+50h] [rbp-98h]
  __int64 (__fastcall *v4)(); // [rsp+C8h] [rbp-20h]
  __int64 *v5; // [rsp+D8h] [rbp-10h]
  __int64 v6; // [rsp+F0h] [rbp+8h] BYREF

  memset_0(v1, 0, 0xC0uLL);
  v6 = 0LL;
  v5 = &v6;
  v2 = qword_140E38D38;
  v1[0] = 140800;
  v3 = qword_140E38D40 - 1 + qword_140E38D38;
  v4 = MiCountBootDriverRegionPtes;
  MiWalkPageTables((__int64)v1);
  return v6;
}
