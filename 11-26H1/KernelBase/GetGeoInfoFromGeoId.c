/*
 * XREFs of GetGeoInfoFromGeoId @ 0x1800CC6C0
 * Callers:
 *     GetUserDefaultGeoInfo @ 0x18003B810 (GetUserDefaultGeoInfo.c)
 *     GetGeoInfoWorker @ 0x180083C50 (GetGeoInfoWorker.c)
 *     SetUserGeoID @ 0x1801410B0 (SetUserGeoID.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetGeoInfoFromGeoId(int a1)
{
  int v1; // r11d
  int v2; // r10d
  int v3; // eax
  int v5; // eax
  int v6; // r9d
  int v7; // edx
  int v8; // r8d
  int v9; // ecx

  v1 = 0;
  v2 = dword_1803B3ED0 - 1;
  v3 = dword_1803B3ED0 - 1;
  while ( 1 )
  {
    v5 = v3 >> 1;
    if ( v1 > v2 )
      break;
    v6 = *(_DWORD *)(qword_1803B3ED8 + 104LL * v5);
    if ( a1 == v6 )
      return qword_1803B3ED8 + 104LL * v5;
    v7 = v1;
    if ( a1 >= v6 )
      v7 = v5 + 1;
    v8 = v5 - 1;
    if ( a1 >= v6 )
      v8 = v2;
    v9 = v5 + v2 + 1;
    v3 = v1 - 1 + v5;
    v2 = v8;
    v1 = v7;
    if ( a1 >= v6 )
      v3 = v9;
  }
  return 0LL;
}
