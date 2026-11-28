/*
 * XREFs of GetGeoInfoFromGeoId @ 0x1800DCD20
 * Callers:
 *     GetUserDefaultGeoInfo @ 0x180057770 (GetUserDefaultGeoInfo.c)
 *     GetGeoInfoWorker @ 0x18005DB40 (GetGeoInfoWorker.c)
 *     SetUserGeoID @ 0x180137D60 (SetUserGeoID.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetGeoInfoFromGeoId(int a1)
{
  int v1; // eax
  int v2; // r9d
  int i; // r8d
  int v5; // r8d
  _DWORD *v6; // rcx
  bool v7; // cc
  int v8; // ecx

  v1 = 0;
  v2 = dword_1803B30D0 - 1;
  for ( i = dword_1803B30D0 - 1; ; i = v1 + v8 )
  {
    v5 = i >> 1;
    if ( v1 > v2 )
      break;
    v6 = (_DWORD *)(qword_1803B30D8 + 104LL * v5);
    v7 = a1 < *v6;
    if ( a1 == *v6 )
      return qword_1803B30D8 + 104LL * v5;
    v8 = v5 - 1;
    if ( !v7 )
      v8 = v2;
    v2 = v8;
    if ( !v7 )
      v1 = v5 + 1;
  }
  return 0LL;
}
