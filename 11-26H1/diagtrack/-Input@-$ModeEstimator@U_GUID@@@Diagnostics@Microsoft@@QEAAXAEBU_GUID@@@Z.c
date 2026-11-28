/*
 * XREFs of ?Input@?$ModeEstimator@U_GUID@@@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1800B1CF0
 * Callers:
 *     ?StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1800B1F80 (-StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??$_Next_linear_congruential_value@I$0LMIP@$0A@$0HPPPPPPP@@std@@YAII@Z @ 0x1800B1F50 (--$_Next_linear_congruential_value@I$0LMIP@$0A@$0HPPPPPPP@@std@@YAII@Z.c)
 *     ??$swap@U_GUID@@K$0A@@std@@YAXAEAU?$pair@U_GUID@@K@0@0@Z @ 0x1801A2CFC (--$swap@U_GUID@@K$0A@@std@@YAXAEAU-$pair@U_GUID@@K@0@0@Z.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ModeEstimator<_GUID>::Input(__int64 a1, __m128i *a2)
{
  __int64 v3; // r9
  __m128i *v4; // rcx
  __int64 i; // r8
  unsigned __int64 v6; // rax
  __m128i v7; // xmm0
  int linear_congruential; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // r10
  __int64 v11; // r8
  __int64 v12; // rbx
  unsigned __int64 result; // rax
  __int64 v14; // r11
  __int64 v15; // r9
  __int64 v16; // r11

  v3 = 0LL;
  v4 = *(__m128i **)(a1 + 16);
  for ( i = (__int64)v4; i != *(_QWORD *)(a1 + 24); i += 20LL )
  {
    v6 = *(_QWORD *)i - a2->m128i_i64[0];
    if ( !v6 )
      v6 = _mm_srli_si128(*(__m128i *)i, 8).m128i_u64[0] - a2->m128i_i64[1];
    if ( !v6 && *(_DWORD *)(i + 16) )
      break;
  }
  if ( i == *(_QWORD *)(a1 + 24) )
  {
    v7 = *a2;
    v4[1].m128i_i32[0] = 1;
    *v4 = v7;
  }
  else
  {
    ++*(_DWORD *)(i + 16);
    i -= *(_QWORD *)(a1 + 16);
    a2 = (__m128i *)((unsigned __int128)(i * (__int128)0x6666666666666667LL) >> 64);
    v3 = i / 20;
  }
  linear_congruential = std::_Next_linear_congruential_value<unsigned int,48271,0,2147483647>(
                          *(unsigned int *)(a1 + 8),
                          a2,
                          i,
                          v3);
  *(_DWORD *)(v10 + 8) = linear_congruential;
  v11 = *(_QWORD *)(v10 + 16);
  v12 = (unsigned int)(unsigned __int16)linear_congruential + 1;
  result = ((__int64)((unsigned __int128)((*(_QWORD *)(v10 + 24) - v11) * (__int128)0x6666666666666667LL) >> 64) >> 3)
         + ((unsigned __int64)((unsigned __int128)((*(_QWORD *)(v10 + 24) - v11) * (__int128)0x6666666666666667LL) >> 64) >> 63)
         - 1;
  if ( v9 < result )
  {
    v14 = 20 * v9;
    do
    {
      result = *(unsigned int *)(v14 + v11 + 36);
      if ( (v12 * (unsigned __int64)(unsigned int)(*(_DWORD *)(v10 + 4) + 16 * *(_DWORD *)(v14 + v11 + 16))) >> 20 < result )
        break;
      std::swap<_GUID,unsigned long,0>(v14 + v11, v14 + v11 + 20);
      v11 = *(_QWORD *)(v10 + 16);
      v14 = v16 + 20;
      result = ((__int64)((unsigned __int128)((*(_QWORD *)(v10 + 24) - v11) * (__int128)0x6666666666666667LL) >> 64) >> 3)
             + ((unsigned __int64)((unsigned __int128)((*(_QWORD *)(v10 + 24) - v11) * (__int128)0x6666666666666667LL) >> 64) >> 63)
             - 1;
    }
    while ( v15 + 1 < result );
  }
  ++*(_DWORD *)v10;
  return result;
}
