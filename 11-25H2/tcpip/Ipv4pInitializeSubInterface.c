/*
 * XREFs of Ipv4pInitializeSubInterface @ 0x1401186A0
 * Callers:
 *     <none>
 * Callees:
 *     IppUpdateUnicastRoute @ 0x140095C20 (IppUpdateUnicastRoute.c)
 *     Ipv4pUpdateDefaultGateway @ 0x140118838 (Ipv4pUpdateDefaultGateway.c)
 *     IppSetAllNeighborParametersHelper @ 0x1401208C8 (IppSetAllNeighborParametersHelper.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv4pInitializeSubInterface(__int64 a1)
{
  _QWORD *v1; // r14
  __int64 v3; // r15
  unsigned int i; // ebx
  unsigned int v6; // ebx
  _QWORD *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rdi
  __int64 v10; // r9
  __int64 v11; // rdx
  char v12; // [rsp+68h] [rbp-19h]
  int v13; // [rsp+68h] [rbp-19h]
  unsigned int v14; // [rsp+78h] [rbp-9h] BYREF
  __int64 v15; // [rsp+80h] [rbp-1h] BYREF
  __int64 v16; // [rsp+88h] [rbp+7h] BYREF
  __m128i si128; // [rsp+90h] [rbp+Fh] BYREF
  __m128i v18; // [rsp+A0h] [rbp+1Fh]

  v1 = *(_QWORD **)(a1 + 8);
  v12 = 0;
  v14 = 0;
  v3 = *(_QWORD *)(*v1 + 40LL);
  v15 = 0LL;
  v16 = 0LL;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 11LL, &v15, 24, 0LL, 0, 0LL, 0, 0LL, 0, &v14, v12) >= 0 )
  {
    for ( i = 0; i < v14; ++i )
    {
      si128 = 0LL;
      v18 = 0LL;
      v7 = (_QWORD *)(v15 + 24LL * i);
      if ( *v7 == v1[2] && v7[1] == *(_QWORD *)(a1 + 16) )
      {
        v8 = *(_QWORD *)(v3 + 32);
        si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
        v18 = si128;
        if ( (int)NsiGetAllParameters(0LL, v8, 11LL, v7, 24, &si128, 32, 0LL, 0, 0LL, 0) >= 0 )
          IppSetAllNeighborParametersHelper(a1, v15 + 16 + 24LL * i, &si128, 2LL);
      }
    }
    NsiFreeTable(v15, 0LL, 0LL, 0LL);
  }
  LOBYTE(v13) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 16LL, &v16, 48, 0LL, 0, 0LL, 0, 0LL, 0, &v14, v13) >= 0 )
  {
    v6 = 0;
    v18.m128i_i64[0] = 0LL;
    si128 = 0LL;
    v18.m128i_i32[2] = 0;
    for ( v18.m128i_i8[12] = 0; v6 < v14; ++v6 )
    {
      v9 = 48LL * v6;
      v10 = v9 + v16;
      if ( *(_BYTE *)(v9 + v16 + 8) )
      {
        if ( *(_QWORD *)(v10 + 24) == v1[2] && *(_QWORD *)(v10 + 32) == *(_QWORD *)(a1 + 16) )
        {
          v11 = *(_QWORD *)(v3 + 32);
          si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
          v18 = si128;
          if ( (int)NsiGetAllParameters(0LL, v11, 16LL, v10, 48, &si128, 32, 0LL, 0, 0LL, 0) >= 0 )
            IppUpdateUnicastRoute(
              2,
              (__int64)v1,
              a1,
              v9 + v16 + 4,
              *(_BYTE *)(v9 + v16 + 8),
              v9 + v16 + 12,
              *(_BYTE *)(v9 + v16 + 16),
              0,
              (unsigned __int8 *)&si128,
              (IN_ADDR *)(v9 + v16 + 40));
        }
      }
    }
    NsiFreeTable(v16, 0LL, 0LL, 0LL);
  }
  Ipv4pUpdateDefaultGateway(v1, a1);
  return 0LL;
}
