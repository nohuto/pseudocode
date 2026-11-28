/*
 * XREFs of ?erase@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@0@Z @ 0x180197A54
 * Callers:
 *     ?Update@ThemeMRU@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801977CC (-Update@ThemeMRU@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?pop_back@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXXZ @ 0x180115924 (-pop_back@-$deque@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$.c)
 *     ??$move@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@00@Z @ 0x180197354 (--$move@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$basic_string@GU-$ch.c)
 *     ??$move_backward@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@00@Z @ 0x180197414 (--$move_backward@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$basic_stri.c)
 */

__int64 **__fastcall std::deque<std::wstring>::erase(__int64 **a1, __int64 **a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 *v7; // rax
  __int64 v8; // r9
  __int64 *v9; // rcx
  __int64 v10; // r11
  unsigned __int64 v11; // r14
  __int64 v12; // rsi
  __int64 v13; // r10
  __int64 v14; // r8
  __int64 v15; // rcx
  bool v16; // zf
  __int64 **result; // rax
  __m128i v18; // [rsp+20h] [rbp-40h] BYREF
  __int128 v19; // [rsp+30h] [rbp-30h] BYREF
  __m128i v20; // [rsp+40h] [rbp-20h] BYREF
  __m128i v21; // [rsp+50h] [rbp-10h] BYREF

  v5 = *(_QWORD *)(a3 + 16);
  if ( a1 )
    v7 = *a1;
  else
    v7 = 0LL;
  v8 = *(_QWORD *)(a4 + 16);
  if ( a1 )
    v9 = *a1;
  else
    v9 = 0LL;
  v10 = (__int64)a1[3];
  v11 = v5 - v10;
  v12 = v8 - v5;
  if ( v8 == v5 )
  {
    a2[2] = (__int64 *)v5;
  }
  else
  {
    if ( v7 )
      v13 = *v7;
    else
      v13 = 0LL;
    if ( v9 )
      v14 = *v9;
    else
      v14 = 0LL;
    v15 = (__int64)a1[4] + v10;
    v18.m128i_i64[0] = v14;
    v18.m128i_i64[1] = v8;
    if ( v11 >= v15 - v8 )
    {
      v20.m128i_i64[1] = v5;
      *((_QWORD *)&v19 + 1) = v15;
      v20.m128i_i64[0] = v13;
      *(_QWORD *)&v19 = a1;
      std::move<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>,std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>>(
        &v21,
        (__int128 *)v18.m128i_i8,
        &v19,
        &v20);
      do
      {
        std::deque<std::wstring>::pop_back(a1);
        --v12;
      }
      while ( v12 );
    }
    else
    {
      *((_QWORD *)&v19 + 1) = v5;
      *(_QWORD *)&v19 = v13;
      v20.m128i_i64[0] = (__int64)a1;
      v20.m128i_i64[1] = v10;
      std::move_backward<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>,std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>>(
        &v21,
        (__int128 *)v20.m128i_i8,
        (__int64 *)&v19,
        &v18);
      do
      {
        std::wstring::_Tidy_deallocate(a1[1][(unsigned __int64)a1[3] & ((unsigned __int64)a1[2] - 1)]);
        v16 = a1[4] == (__int64 *)1;
        a1[4] = (__int64 *)((char *)a1[4] - 1);
        if ( v16 )
          a1[3] = 0LL;
        else
          a1[3] = (__int64 *)((char *)a1[3] + 1);
        --v12;
      }
      while ( v12 );
    }
    v7 = *a1;
    a2[2] = (__int64 *)((char *)a1[3] + v11);
  }
  *a2 = v7;
  result = a2;
  a2[1] = 0LL;
  return result;
}
