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
  int v6; // r14d
  int v7; // ecx
  __int64 v8; // xmm2_8
  __int128 v9; // xmm4
  unsigned int v10; // esi
  __int128 v11; // xmm3
  __int64 v13; // rcx
  __m128i v14; // xmm1
  __int64 v15; // xmm0_8
  __m128i v16; // xmm0
  __int128 v17; // [rsp+30h] [rbp-40h] BYREF
  __m128i v18; // [rsp+40h] [rbp-30h]
  __int128 v19; // [rsp+50h] [rbp-20h]
  __int64 v20; // [rsp+60h] [rbp-10h]
  int v21; // [rsp+68h] [rbp-8h]
  struct tagSIZE v22; // [rsp+98h] [rbp+28h] BYREF

  v17 = 0LL;
  v20 = 0LL;
  v18 = 0LL;
  v21 = 0;
  v19 = 0LL;
  v6 = GreTextInitialized();
  if ( v6 && (unsigned int)GetTextMetricsW(a1, (__int64)&v17) )
  {
    v7 = v21;
    v8 = v20;
    v9 = v19;
    v10 = v18.m128i_u32[1];
    v11 = v17;
  }
  else
  {
    v13 = *(_QWORD *)(W32GetUserSessionState() + 21056);
    v14 = *(__m128i *)(v13 + 5256);
    v15 = *(_QWORD *)(v13 + 5288);
    v11 = *(_OWORD *)(v13 + 5240);
    v9 = *(_OWORD *)(v13 + 5272);
    v7 = *(_DWORD *)(v13 + 5296);
    v20 = v15;
    v18 = v14;
    v8 = v15;
    v10 = _mm_cvtsi128_si32(_mm_srli_si128(v14, 4));
    v17 = v11;
    if ( !v14.m128i_i32[1] )
    {
      v10 = 8;
    }
    v18.m128i_i32[1] = v10;
  }
  if ( a2 )
  {
    v16 = v18;
    *(_OWORD *)a2 = v11;
    *(__m128i *)(a2 + 16) = v16;
    *(_OWORD *)(a2 + 32) = v9;
    *(_QWORD *)(a2 + 48) = v8;
    *(_DWORD *)(a2 + 56) = v7;
  }
  if ( a3 )
  {
    *a3 = v17;
  }
  if ( v6
    && (v20 & 0x100000000000000LL) != 0
    && (v22 = 0LL,
        (unsigned int)GreGetTextExtentW(
                        a1,
                        (__m128i *)L"abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ",
                        0x34u,
                        &v22)) )
  {
    return (unsigned int)((int)(((int)((unsigned __int64)(1321528399LL * v22.cx) >> 32) >> 3)
                              + 1
                              + ((unsigned int)((unsigned __int64)(1321528399LL * v22.cx) >> 32) >> 31))
                        / 2);
  }
  else
  {
    return v10;
  }
}
