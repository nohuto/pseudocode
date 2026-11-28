/*
 * XREFs of ??$copy@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00@Z @ 0x18012E96C
 * Callers:
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x18022711C (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V_ea_18022711C.c)
 * Callees:
 *     ??4?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18018C98C (--4-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__m128i *__fastcall std::copy<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
        __m128i *a1,
        __int128 *a2,
        __int128 *a3,
        __m128i *a4)
{
  __m128i v4; // xmm2
  __int64 v6; // rsi
  __int128 v7; // xmm1
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rbx
  __m128i *result; // rax
  __m128i v12; // [rsp+20h] [rbp-48h]
  __int128 v13; // [rsp+30h] [rbp-38h] BYREF
  __int128 v14; // [rsp+40h] [rbp-28h]
  _QWORD v15[2]; // [rsp+50h] [rbp-18h] BYREF

  v4 = *a4;
  v6 = a4->m128i_i64[0];
  v7 = *a2;
  v14 = *a3;
  v13 = v7;
  v8 = *((_QWORD *)&v7 + 1);
  v9 = v7;
  v10 = _mm_srli_si128(v4, 8).m128i_u64[0];
  v12.m128i_i64[0] = v4.m128i_i64[0];
  while ( __PAIR128__(v8, v9) != v14 )
  {
    *(_QWORD *)&v13 = v9;
    *((_QWORD *)&v13 + 1) = v8;
    v15[0] = v6;
    v15[1] = v10;
    std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator=(v15, &v13);
    if ( v10 >= 0x1F )
    {
      v10 = 0LL;
      v6 += 4LL;
      v12.m128i_i64[0] = v6;
    }
    else
    {
      ++v10;
    }
    v12.m128i_i64[1] = v10;
    if ( v8 >= 0x1F )
    {
      v8 = 0LL;
      v9 += 4LL;
    }
    else
    {
      ++v8;
    }
    v4 = v12;
  }
  result = a1;
  *a1 = v4;
  return result;
}
