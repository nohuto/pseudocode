/*
 * XREFs of Ipv4pInitializeSubInterface
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppSetAllNeighborParametersHelper
 *     IppUpdateUnicastRoute
 *     Ipv4pUpdateDefaultGateway
 */

__int64 __fastcall Ipv4pInitializeSubInterface(__int64 a1)
{
  __int64 *v1; // r14
  __int64 v3; // r15
  __int64 v4; // r8
  unsigned int i; // ebx
  unsigned int v7; // ebx
  _QWORD *v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // [rsp+28h] [rbp-59h]
  __int64 v14; // [rsp+28h] [rbp-59h]
  __int64 v15; // [rsp+28h] [rbp-59h]
  __int64 v16; // [rsp+38h] [rbp-49h]
  __int64 v17; // [rsp+38h] [rbp-49h]
  __int64 v18; // [rsp+38h] [rbp-49h]
  __int64 v19; // [rsp+48h] [rbp-39h]
  __int64 v20; // [rsp+48h] [rbp-39h]
  __int64 v21; // [rsp+48h] [rbp-39h]
  __int64 v22; // [rsp+58h] [rbp-29h]
  __int64 v23; // [rsp+58h] [rbp-29h]
  __int64 v24; // [rsp+58h] [rbp-29h]
  __int64 v25; // [rsp+68h] [rbp-19h]
  __int64 v26; // [rsp+68h] [rbp-19h]
  unsigned int v27; // [rsp+78h] [rbp-9h] BYREF
  __int64 v28; // [rsp+80h] [rbp-1h] BYREF
  __int64 v29; // [rsp+88h] [rbp+7h] BYREF
  __m128i si128; // [rsp+90h] [rbp+Fh] BYREF
  __m128i v31; // [rsp+A0h] [rbp+1Fh]

  v1 = *(__int64 **)(a1 + 8);
  LOBYTE(v25) = 0;
  v27 = 0;
  v3 = *(_QWORD *)(*v1 + 40);
  LODWORD(v22) = 0;
  LODWORD(v19) = 0;
  LODWORD(v16) = 0;
  v28 = 0LL;
  v29 = 0LL;
  LODWORD(v13) = 24;
  if ( (int)NsiAllocateAndGetTable(
              0LL,
              *(_QWORD *)(v3 + 32),
              11LL,
              (__int64)&v28,
              v13,
              0LL,
              v16,
              0LL,
              v19,
              0LL,
              v22,
              (__int64)&v27,
              v25) >= 0 )
  {
    for ( i = 0; i < v27; ++i )
    {
      si128 = 0LL;
      v31 = 0LL;
      v8 = (_QWORD *)(v28 + 24LL * i);
      if ( *v8 == v1[2] && v8[1] == *(_QWORD *)(a1 + 16) )
      {
        v9 = *(_QWORD *)(v3 + 32);
        LODWORD(v23) = 0;
        LODWORD(v20) = 0;
        LODWORD(v17) = 32;
        LODWORD(v14) = 24;
        si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
        v31 = si128;
        if ( (int)NsiGetAllParameters(0LL, v9, 11LL, (__int64)v8, v14, (__int64)&si128, v17, 0LL, v20, 0LL, v23) >= 0 )
        {
          IppSetAllNeighborParametersHelper(a1, (void *)(v28 + 16 + 24LL * i), &si128, 2);
        }
      }
    }
    NsiFreeTable(v28, 0LL, 0LL, 0LL);
  }
  LOBYTE(v26) = 0;
  LODWORD(v23) = 0;
  LODWORD(v20) = 0;
  LODWORD(v17) = 0;
  LODWORD(v14) = 48;
  if ( (int)NsiAllocateAndGetTable(
              0LL,
              *(_QWORD *)(v3 + 32),
              16LL,
              (__int64)&v29,
              v14,
              0LL,
              v17,
              0LL,
              v20,
              0LL,
              v23,
              (__int64)&v27,
              v26) >= 0 )
  {
    v7 = 0;
    v31.m128i_i64[0] = 0LL;
    si128 = 0LL;
    v31.m128i_i32[2] = 0;
    for ( v31.m128i_i8[12] = 0; v7 < v27; ++v7 )
    {
      v10 = 48LL * v7;
      v11 = v10 + v29;
      if ( *(_BYTE *)(v10 + v29 + 8) )
      {
        if ( *(_QWORD *)(v11 + 24) == v1[2] && *(_QWORD *)(v11 + 32) == *(_QWORD *)(a1 + 16) )
        {
          v12 = *(_QWORD *)(v3 + 32);
          LODWORD(v24) = 0;
          LODWORD(v21) = 0;
          LODWORD(v18) = 32;
          LODWORD(v15) = 48;
          si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
          v31 = si128;
          if ( (int)NsiGetAllParameters(0LL, v12, 16LL, v11, v15, (__int64)&si128, v18, 0LL, v21, 0LL, v24) >= 0 )
          {
            IppUpdateUnicastRoute(
              2,
              v1,
              a1,
              v10 + v29 + 4,
              *(_BYTE *)(v10 + v29 + 8),
              v10 + v29 + 12,
              *(_BYTE *)(v10 + v29 + 16),
              0,
              (unsigned __int8 *)&si128,
              (IN_ADDR *)(v10 + v29 + 40));
          }
        }
      }
    }
    NsiFreeTable(v29, 0LL, 0LL, 0LL);
  }
  Ipv4pUpdateDefaultGateway((__int64)v1, a1, v4);
  return 0LL;
}
