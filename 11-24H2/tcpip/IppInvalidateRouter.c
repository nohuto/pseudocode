/*
 * XREFs of IppInvalidateRouter @ 0x140132194
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1400D6560 (IppHandleNeighborAdvertisement.c)
 * Callees:
 *     IppDeleteUnicastRoute @ 0x14013E45C (IppDeleteUnicastRoute.c)
 */

__int64 __fastcall IppInvalidateRouter(__int64 a1)
{
  __int64 v2; // r14
  __int64 result; // rax
  int v4; // r15d
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rbp
  int v8; // [rsp+28h] [rbp-60h]
  __int128 v9; // [rsp+40h] [rbp-48h] BYREF
  __int64 v10; // [rsp+50h] [rbp-38h]
  int v11; // [rsp+90h] [rbp+8h] BYREF
  __int64 v12; // [rsp+98h] [rbp+10h] BYREF

  v2 = **(_QWORD **)(a1 + 8);
  v9 = 0LL;
  v10 = 0LL;
  v12 = 0LL;
  v11 = 1;
  do
  {
    LOWORD(v8) = 0;
    result = PtEnumOverTable(*(_QWORD *)(v2 + 576), 0LL, 0LL, &v9, 0LL, v8, &v11, &v12);
    v4 = result;
    if ( !v11 )
      break;
    v5 = v12;
    if ( v12 )
    {
      do
      {
        v6 = *(_QWORD *)(v5 + 8) - 8LL;
        result = PtGetData(v5);
        v7 = 0LL;
        if ( result != v6 )
          v7 = v6;
        if ( *(_DWORD *)(v5 + 48) == 3 && *(_QWORD *)(v5 + 160) == a1 )
          result = IppDeleteUnicastRoute(v2, v5, 3LL);
        v5 = v7;
      }
      while ( v7 );
    }
  }
  while ( v4 != -1073741197 );
  return result;
}
