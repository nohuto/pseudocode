/*
 * XREFs of GetCharDimensions
 * Callers:
 *     ?UserReinitializeStockFonts@@YAXKH@Z
 *     CreateScaledFont
 *     FinalUserInit
 *     ValidateExternalLogFont
 *     xxxSetNCFonts
 * Callees:
 *     _GetTextMetricsW
 *     GreGetTextExtentW
 *     GreTextInitialized
 */

__int64 __fastcall GetCharDimensions(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // r14d
  int v9; // ecx
  __int64 v10; // xmm2_8
  __int128 v11; // xmm4
  unsigned int v12; // esi
  __int128 v13; // xmm3
  __int64 v15; // rcx
  __m128i v16; // xmm1
  __int64 v17; // xmm0_8
  __m128i v18; // xmm0
  __int128 v19; // [rsp+30h] [rbp-40h] BYREF
  __m128i v20; // [rsp+40h] [rbp-30h]
  __int128 v21; // [rsp+50h] [rbp-20h]
  __int64 v22; // [rsp+60h] [rbp-10h]
  int v23; // [rsp+68h] [rbp-8h]
  struct tagSIZE v24; // [rsp+98h] [rbp+28h] BYREF

  v19 = 0LL;
  v22 = 0LL;
  v20 = 0LL;
  v23 = 0;
  v21 = 0LL;
  v8 = GreTextInitialized(a1, a2);
  if ( v8 && (unsigned int)GetTextMetricsW(a1, (__int64)&v19) )
  {
    v9 = v23;
    v10 = v22;
    v11 = v21;
    v12 = v20.m128i_u32[1];
    v13 = v19;
  }
  else
  {
    v15 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 21056);
    v16 = *(__m128i *)(v15 + 5256);
    v17 = *(_QWORD *)(v15 + 5288);
    v13 = *(_OWORD *)(v15 + 5240);
    v11 = *(_OWORD *)(v15 + 5272);
    v9 = *(_DWORD *)(v15 + 5296);
    v22 = v17;
    v20 = v16;
    v10 = v17;
    v12 = _mm_cvtsi128_si32(_mm_srli_si128(v16, 4));
    v19 = v13;
    if ( !v16.m128i_i32[1] )
    {
      v12 = 8;
    }
    v20.m128i_i32[1] = v12;
  }
  if ( a2 )
  {
    v18 = v20;
    *(_OWORD *)a2 = v13;
    *(__m128i *)(a2 + 16) = v18;
    *(_OWORD *)(a2 + 32) = v11;
    *(_QWORD *)(a2 + 48) = v10;
    *(_DWORD *)(a2 + 56) = v9;
  }
  if ( a3 )
  {
    *a3 = v19;
  }
  if ( v8
    && (v22 & 0x100000000000000LL) != 0
    && (v24 = 0LL,
        (unsigned int)GreGetTextExtentW(
                        a1,
                        (__m128i *)L"abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ",
                        0x34u,
                        &v24)) )
  {
    return (unsigned int)((int)(((int)((unsigned __int64)(1321528399LL * v24.cx) >> 32) >> 3)
                              + 1
                              + ((unsigned int)((unsigned __int64)(1321528399LL * v24.cx) >> 32) >> 31))
                        / 2);
  }
  else
  {
    return v12;
  }
}
