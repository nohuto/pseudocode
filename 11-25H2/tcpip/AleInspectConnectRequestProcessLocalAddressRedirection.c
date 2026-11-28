/*
 * XREFs of AleInspectConnectRequestProcessLocalAddressRedirection @ 0x140105540
 * Callers:
 *     AleInspectConnectRequest @ 0x14008939C (AleInspectConnectRequest.c)
 *     AleInspectConnectRequestComplete @ 0x140105190 (AleInspectConnectRequestComplete.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall AleInspectConnectRequestProcessLocalAddressRedirection(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  int v6; // r8d
  _OWORD *v7; // rax
  __int64 v8; // rdx
  _OWORD *v9; // rcx
  __int128 v10; // xmm1
  _OWORD v12[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+50h] [rbp-28h]

  v12[0] = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  v12[1] = 0LL;
  v13 = 0LL;
  *(_BYTE *)(a1 + 74) = 1;
  v6 = KfdClassify(*a2, a2, a3, a4, a1, v12);
  if ( v6 >= 0 && !*(_BYTE *)(a1 + 96) )
  {
    v7 = *(_OWORD **)(a1 + 104);
    if ( v7 )
    {
      v8 = 2LL;
      v9 = (_OWORD *)a5;
      do
      {
        *v9 = *v7;
        v9[1] = v7[1];
        v9[2] = v7[2];
        v9[3] = v7[3];
        v9[4] = v7[4];
        v9[5] = v7[5];
        v9[6] = v7[6];
        v9 += 8;
        v10 = v7[7];
        v7 += 8;
        *(v9 - 1) = v10;
        --v8;
      }
      while ( v8 );
      *v9 = *v7;
      v9[1] = v7[1];
      v9[2] = v7[2];
      *((_QWORD *)v9 + 6) = *((_QWORD *)v7 + 6);
      *(_DWORD *)(a5 + 316) = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 316LL);
    }
  }
  return (unsigned int)v6;
}
