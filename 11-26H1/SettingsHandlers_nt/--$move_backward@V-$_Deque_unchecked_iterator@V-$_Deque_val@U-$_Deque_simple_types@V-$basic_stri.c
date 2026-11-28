/*
 * XREFs of ??$move_backward@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@00@Z @ 0x180197414
 * Callers:
 *     ?erase@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@0@Z @ 0x180197A54 (-erase@-$deque@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$bas.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180030000 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__m128i *__fastcall std::move_backward<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>,std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>>(
        __m128i *a1,
        __int128 *a2,
        __int64 *a3,
        __m128i *a4)
{
  __m128i v4; // xmm2
  __int64 v6; // r14
  __int64 v7; // rbp
  __int64 v8; // rdi
  unsigned __int64 v9; // rsi
  __m128i *result; // rax
  __m128i v11; // [rsp+30h] [rbp-28h]
  __int128 v12; // [rsp+40h] [rbp-18h]

  v4 = *a4;
  v6 = a4->m128i_i64[0];
  v8 = a3[1];
  v7 = *a3;
  v9 = _mm_srli_si128(*a4, 8).m128i_u64[0];
  v11 = *a4;
  v12 = *a2;
  while ( *((_QWORD *)&v12 + 1) != v8 )
  {
    --v9;
    --v8;
    v11.m128i_i64[1] = v9;
    std::wstring::operator=(
      *(_OWORD **)(*(_QWORD *)(v6 + 8) + 8 * (v9 & (*(_QWORD *)(v6 + 16) - 1LL))),
      *(_QWORD *)(*(_QWORD *)(v7 + 8) + 8 * (v8 & (*(_QWORD *)(v7 + 16) - 1LL))));
    v4 = v11;
  }
  result = a1;
  *a1 = v4;
  return result;
}
