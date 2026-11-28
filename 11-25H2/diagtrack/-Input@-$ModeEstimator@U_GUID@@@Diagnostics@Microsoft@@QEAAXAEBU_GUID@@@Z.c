/*
 * XREFs of ?Input@?$ModeEstimator@U_GUID@@@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x180075B84
 * Callers:
 *     ?StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x180075A00 (-StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ModeEstimator<_GUID>::Input(__int64 a1, __m128i *a2)
{
  unsigned __int64 v3; // r9
  __m128i *v4; // rcx
  __m128i *i; // r8
  unsigned __int64 v6; // rax
  __m128i v7; // xmm0
  int v8; // ecx
  __int64 v9; // r11
  unsigned __int64 result; // rax
  __int64 v11; // r8
  __int128 *v12; // rdx
  int v13; // r11d
  __int128 v14; // xmm1

  v3 = 0LL;
  v4 = *(__m128i **)(a1 + 16);
  for ( i = v4; i != *(__m128i **)(a1 + 24); i = (__m128i *)((char *)i + 20) )
  {
    v6 = i->m128i_i64[0] - a2->m128i_i64[0];
    if ( !v6 )
      v6 = _mm_srli_si128(*i, 8).m128i_u64[0] - a2->m128i_i64[1];
    if ( !v6 && i[1].m128i_i32[0] )
      break;
  }
  if ( i == *(__m128i **)(a1 + 24) )
  {
    v7 = *a2;
    v4[1].m128i_i32[0] = 1;
    *v4 = v7;
  }
  else
  {
    ++i[1].m128i_i32[0];
    v3 = ((__int64)i->m128i_i64 - *(_QWORD *)(a1 + 16)) / 20;
  }
  v8 = 48271 * (unsigned __int64)*(unsigned int *)(a1 + 8) % 0x7FFFFFFF;
  *(_DWORD *)(a1 + 8) = v8;
  v9 = *(_QWORD *)(a1 + 16);
  result = ((__int64)((unsigned __int128)((*(_QWORD *)(a1 + 24) - v9) * (__int128)0x6666666666666667LL) >> 64) >> 3)
         + ((unsigned __int64)((unsigned __int128)((*(_QWORD *)(a1 + 24) - v9) * (__int128)0x6666666666666667LL) >> 64) >> 63)
         - 1;
  if ( v3 < result )
  {
    v11 = 20 * v3;
    do
    {
      v12 = (__int128 *)(v11 + v9);
      v13 = *(_DWORD *)(v11 + v9 + 16);
      result = *((unsigned int *)v12 + 9);
      if ( (((unsigned int)(unsigned __int16)v8 + 1) * (unsigned __int64)(unsigned int)(*(_DWORD *)(a1 + 4) + 16 * v13)) >> 20 < result )
        break;
      v14 = *v12;
      *v12 = *(__int128 *)((char *)v12 + 20);
      *(__int128 *)((char *)v12 + 20) = v14;
      *((_DWORD *)v12 + 4) = *((_DWORD *)v12 + 9);
      *((_DWORD *)v12 + 9) = v13;
      v9 = *(_QWORD *)(a1 + 16);
      ++v3;
      v11 += 20LL;
      result = ((__int64)((unsigned __int128)((*(_QWORD *)(a1 + 24) - v9) * (__int128)0x6666666666666667LL) >> 64) >> 3)
             + ((unsigned __int64)((unsigned __int128)((*(_QWORD *)(a1 + 24) - v9) * (__int128)0x6666666666666667LL) >> 64) >> 63)
             - 1;
    }
    while ( v3 < result );
  }
  ++*(_DWORD *)a1;
  return result;
}
