/*
 * XREFs of Ipv6pInitializeSubInterface @ 0x14011D300
 * Callers:
 *     <none>
 * Callees:
 *     IppUpdateUnicastRoute @ 0x140095C20 (IppUpdateUnicastRoute.c)
 *     IppSetAllNeighborParametersHelper @ 0x1401208C8 (IppSetAllNeighborParametersHelper.c)
 *     WPP_SF_D_IPV6_ @ 0x140197E60 (WPP_SF_D_IPV6_.c)
 *     WPP_SF_D_IPV6_D @ 0x140197EBC (WPP_SF_D_IPV6_D.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pInitializeSubInterface(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // r15
  unsigned int v5; // edi
  unsigned int v6; // edi
  __int64 v7; // rbx
  __int64 v8; // r9
  __int64 v9; // rdx
  PDEVICE_OBJECT v10; // rcx
  int v11; // edx
  __int64 v12; // r9
  __int64 v13; // rdx
  PDEVICE_OBJECT v14; // rcx
  int v15; // edx
  char v16; // [rsp+68h] [rbp-19h]
  int v17; // [rsp+68h] [rbp-19h]
  unsigned int v18; // [rsp+78h] [rbp-9h] BYREF
  __int64 v19; // [rsp+80h] [rbp-1h] BYREF
  __int64 v20; // [rsp+88h] [rbp+7h] BYREF
  __m128i si128; // [rsp+90h] [rbp+Fh] BYREF
  __m128i v22; // [rsp+A0h] [rbp+1Fh]

  v1 = *(_QWORD *)(a1 + 8);
  v16 = 0;
  v18 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  v19 = 0LL;
  v20 = 0LL;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 11LL, &v19, 32, 0LL, 0, 0LL, 0, 0LL, 0, &v18, v16) >= 0 )
  {
    v5 = 0;
    if ( !v18 )
    {
LABEL_5:
      NsiFreeTable(v19, 0LL, 0LL, 0LL);
      goto LABEL_2;
    }
    while ( 1 )
    {
      v7 = 32LL * v5;
      v8 = v7 + v19;
      si128 = 0LL;
      v22 = 0LL;
      if ( *(_QWORD *)(v7 + v19) != *(_QWORD *)(v1 + 16) || *(_QWORD *)(v8 + 8) != *(_QWORD *)(a1 + 16) )
        goto LABEL_21;
      v9 = *(_QWORD *)(v3 + 32);
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      v22 = si128;
      if ( (int)NsiGetAllParameters(0LL, v9, 11LL, v8, 32, &si128, 32, 0LL, 0, 0LL, 0) >= 0 )
      {
        if ( (int)IppSetAllNeighborParametersHelper(a1, v7 + v19 + 16, &si128, 2LL) >= 0 )
          goto LABEL_21;
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_21;
        }
        v11 = 20;
      }
      else
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_21;
        }
        v11 = 19;
      }
      WPP_SF_D_IPV6_(*((_QWORD *)v10 + 3), v11, v7 + v19 + 16, *(_DWORD *)(v1 + 8), v7 + v19 + 16);
LABEL_21:
      if ( ++v5 >= v18 )
        goto LABEL_5;
    }
  }
LABEL_2:
  LOBYTE(v17) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 16LL, &v20, 72, 0LL, 0, 0LL, 0, 0LL, 0, &v18, v17) >= 0 )
  {
    v6 = 0;
    if ( !v18 )
    {
LABEL_7:
      NsiFreeTable(v20, 0LL, 0LL, 0LL);
      return 0LL;
    }
    while ( 1 )
    {
      v22.m128i_i64[0] = 0LL;
      v22.m128i_i32[2] = 0;
      v22.m128i_i8[12] = 0;
      si128 = 0LL;
      v12 = v20 + 72LL * v6;
      if ( *(_QWORD *)(v12 + 40) != *(_QWORD *)(v1 + 16) || *(_QWORD *)(v12 + 48) != *(_QWORD *)(a1 + 16) )
        goto LABEL_36;
      v13 = *(_QWORD *)(v3 + 32);
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      v22 = si128;
      if ( (int)NsiGetAllParameters(0LL, v13, 16LL, v12, 72, &si128, 32, 0LL, 0, 0LL, 0) >= 0 )
      {
        if ( (int)IppUpdateUnicastRoute(
                    2,
                    v1,
                    a1,
                    v20 + 4 + 72LL * v6,
                    *(_BYTE *)(v20 + 72LL * v6 + 20),
                    v20 + 22 + 72LL * v6,
                    *(_BYTE *)(v20 + 72LL * v6 + 38),
                    0,
                    (unsigned __int8 *)&si128,
                    (IN_ADDR *)(v20 + 56 + 72LL * v6)) >= 0 )
          goto LABEL_36;
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_36;
        }
        v15 = 22;
      }
      else
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_36;
        }
        v15 = 21;
      }
      WPP_SF_D_IPV6_D(
        *((_QWORD *)v14 + 3),
        v15,
        *(unsigned __int8 *)(v20 + 72LL * v6 + 20),
        *(_DWORD *)(v1 + 8),
        v20 + 4 + 72LL * v6);
LABEL_36:
      if ( ++v6 >= v18 )
        goto LABEL_7;
    }
  }
  return 0LL;
}
