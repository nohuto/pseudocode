/*
 * XREFs of Ipv6pInitializeSubInterface
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppSetAllNeighborParametersHelper
 *     IppUpdateUnicastRoute
 *     WPP_SF_D_IPV6_
 *     WPP_SF_D_IPV6_D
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
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  unsigned __int16 v11; // dx
  __int64 v12; // r9
  __int64 v13; // rdx
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  unsigned __int16 v15; // dx
  __int64 v16; // [rsp+28h] [rbp-59h]
  __int64 v17; // [rsp+28h] [rbp-59h]
  __int64 v18; // [rsp+28h] [rbp-59h]
  __int64 v19; // [rsp+30h] [rbp-51h]
  __int64 v20; // [rsp+38h] [rbp-49h]
  __int64 v21; // [rsp+38h] [rbp-49h]
  __int64 v22; // [rsp+38h] [rbp-49h]
  __int64 v23; // [rsp+48h] [rbp-39h]
  __int64 v24; // [rsp+48h] [rbp-39h]
  __int64 v25; // [rsp+48h] [rbp-39h]
  __int64 v26; // [rsp+58h] [rbp-29h]
  __int64 v27; // [rsp+58h] [rbp-29h]
  __int64 v28; // [rsp+58h] [rbp-29h]
  __int64 v29; // [rsp+68h] [rbp-19h]
  __int64 v30; // [rsp+68h] [rbp-19h]
  unsigned int v31; // [rsp+78h] [rbp-9h] BYREF
  __int64 v32; // [rsp+80h] [rbp-1h] BYREF
  __int64 v33; // [rsp+88h] [rbp+7h] BYREF
  __m128i si128; // [rsp+90h] [rbp+Fh] BYREF
  __m128i v35; // [rsp+A0h] [rbp+1Fh]

  v1 = *(_QWORD *)(a1 + 8);
  LOBYTE(v29) = 0;
  v31 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  LODWORD(v26) = 0;
  LODWORD(v23) = 0;
  LODWORD(v20) = 0;
  v32 = 0LL;
  v33 = 0LL;
  LODWORD(v16) = 32;
  if ( (int)NsiAllocateAndGetTable(
              0LL,
              *(_QWORD *)(v3 + 32),
              11LL,
              (__int64)&v32,
              v16,
              0LL,
              v20,
              0LL,
              v23,
              0LL,
              v26,
              (__int64)&v31,
              v29) >= 0 )
  {
    v5 = 0;
    if ( !v31 )
    {
LABEL_5:
      NsiFreeTable(v32, 0LL, 0LL, 0LL);
      goto LABEL_2;
    }
    while ( 1 )
    {
      v7 = 32LL * v5;
      v8 = v7 + v32;
      si128 = 0LL;
      v35 = 0LL;
      if ( *(_QWORD *)(v7 + v32) != *(_QWORD *)(v1 + 16) || *(_QWORD *)(v8 + 8) != *(_QWORD *)(a1 + 16) )
      {
        goto LABEL_21;
      }
      v9 = *(_QWORD *)(v3 + 32);
      LODWORD(v27) = 0;
      LODWORD(v24) = 0;
      LODWORD(v21) = 32;
      LODWORD(v17) = 32;
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      v35 = si128;
      if ( (int)NsiGetAllParameters(0LL, v9, 11LL, v8, v17, (__int64)&si128, v21, 0LL, v24, 0LL, v27) >= 0 )
      {
        if ( (int)IppSetAllNeighborParametersHelper(a1, (void *)(v7 + v32 + 16), &si128, 2) >= 0 )
        {
          goto LABEL_21;
        }
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 3u
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
        {
          goto LABEL_21;
        }
        v11 = 20;
      }
      else
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 3u
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
        {
          goto LABEL_21;
        }
        v11 = 19;
      }
      WPP_SF_D_IPV6_(v10->Logger, v11, v7 + v32 + 16, *(_DWORD *)(v1 + 8), v7 + v32 + 16);
LABEL_21:
      if ( ++v5 >= v31 )
      {
        goto LABEL_5;
      }
    }
  }
LABEL_2:
  LOBYTE(v30) = 0;
  LODWORD(v27) = 0;
  LODWORD(v24) = 0;
  LODWORD(v21) = 0;
  LODWORD(v17) = 72;
  if ( (int)NsiAllocateAndGetTable(
              0LL,
              *(_QWORD *)(v3 + 32),
              16LL,
              (__int64)&v33,
              v17,
              0LL,
              v21,
              0LL,
              v24,
              0LL,
              v27,
              (__int64)&v31,
              v30) >= 0 )
  {
    v6 = 0;
    if ( !v31 )
    {
LABEL_7:
      NsiFreeTable(v33, 0LL, 0LL, 0LL);
      return 0LL;
    }
    while ( 1 )
    {
      v35.m128i_i64[0] = 0LL;
      v35.m128i_i32[2] = 0;
      v35.m128i_i8[12] = 0;
      si128 = 0LL;
      v12 = v33 + 72LL * v6;
      if ( *(_QWORD *)(v12 + 40) != *(_QWORD *)(v1 + 16) || *(_QWORD *)(v12 + 48) != *(_QWORD *)(a1 + 16) )
      {
        goto LABEL_36;
      }
      v13 = *(_QWORD *)(v3 + 32);
      LODWORD(v28) = 0;
      LODWORD(v25) = 0;
      LODWORD(v22) = 32;
      LODWORD(v18) = 72;
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      v35 = si128;
      if ( (int)NsiGetAllParameters(0LL, v13, 16LL, v12, v18, (__int64)&si128, v22, 0LL, v25, 0LL, v28) >= 0 )
      {
        if ( (int)IppUpdateUnicastRoute(
                    2,
                    (__int64 *)v1,
                    a1,
                    v33 + 4 + 72LL * v6,
                    *(_BYTE *)(v33 + 72LL * v6 + 20),
                    v33 + 22 + 72LL * v6,
                    *(_BYTE *)(v33 + 72LL * v6 + 38),
                    0,
                    (unsigned __int8 *)&si128,
                    (IN_ADDR *)(v33 + 56 + 72LL * v6)) >= 0 )
        {
          goto LABEL_36;
        }
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 3u
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
        {
          goto LABEL_36;
        }
        v15 = 22;
      }
      else
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 3u
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
        {
          goto LABEL_36;
        }
        v15 = 21;
      }
      LODWORD(v19) = *(unsigned __int8 *)(v33 + 72LL * v6 + 20);
      WPP_SF_D_IPV6_D(
        v14->Logger,
        v15,
        *(unsigned __int8 *)(v33 + 72LL * v6 + 20),
        *(_DWORD *)(v1 + 8),
        v33 + 4 + 72LL * v6,
        v19);
LABEL_36:
      if ( ++v6 >= v31 )
      {
        goto LABEL_7;
      }
    }
  }
  return 0LL;
}
