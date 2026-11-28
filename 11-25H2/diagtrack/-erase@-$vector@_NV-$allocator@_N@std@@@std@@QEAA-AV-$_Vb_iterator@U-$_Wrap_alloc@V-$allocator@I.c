/*
 * XREFs of ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@@Z @ 0x1800EBFC8
 * Callers:
 *     ?pop_back@?$vector@_NV?$allocator@_N@std@@@std@@QEAAXXZ @ 0x1800EBC40 (-pop_back@-$vector@_NV-$allocator@_N@std@@@std@@QEAAXXZ.c)
 * Callees:
 *     ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x1800EC1C4 (-_Trim@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K@Z.c)
 *     ??Y?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_J@Z @ 0x1800EC230 (--Y-$_Vb_const_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_J@Z.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x1800EC28C (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 *     ??4?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18018C82C (--4-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

_OWORD *__fastcall std::vector<bool>::erase(unsigned __int64 *a1, _OWORD *a2, __m128i *a3)
{
  __m128i v5; // xmm0
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // r8
  signed __int64 v8; // r10
  signed __int64 v9; // r10
  signed __int64 v10; // rsi
  __int128 *v11; // rax
  unsigned __int64 v12; // r10
  __int64 v13; // rcx
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // rbp
  __int64 v17; // r15
  __int128 v19; // [rsp+20h] [rbp-68h]
  __int128 v20; // [rsp+30h] [rbp-58h] BYREF
  __int128 v21; // [rsp+40h] [rbp-48h] BYREF
  __int128 v22; // [rsp+50h] [rbp-38h]
  char v23[16]; // [rsp+60h] [rbp-28h] BYREF

  v5 = *a3;
  v6 = *a1;
  v7 = *a1;
  *(_QWORD *)&v19 = *a1;
  v8 = 0LL;
  if ( a1[3] )
  {
    v9 = _mm_srli_si128(v5, 8).m128i_u64[0] + 32 * ((__int64)(v5.m128i_i64[0] - v6) >> 2);
    if ( v9 < 0 )
      v7 -= 4 * ((unsigned __int64)~v9 >> 5) + 4;
    else
      v7 = v6 + 4 * ((unsigned __int64)v9 >> 5);
    v8 = v9 & 0x1F;
    *(_QWORD *)&v19 = v7;
  }
  v10 = v8 + 32 * ((__int64)(v7 - v6) >> 2);
  *(_QWORD *)&v20 = v7;
  *((_QWORD *)&v20 + 1) = v8;
  v11 = (__int128 *)std::vector<bool>::end(a1, v23);
  if ( v12 >= 0x1F )
    v19 = (unsigned __int64)(v19 + 4);
  else
    *((_QWORD *)&v19 + 1) = v12 + 1;
  v21 = v20;
  v22 = *v11;
  v20 = v19;
  v13 = (v12 + 1) & -(__int64)(v12 < 0x1F);
  v14 = *((_QWORD *)&v19 + 1);
  v15 = v19;
  v16 = *((_QWORD *)&v21 + 1);
  v17 = v21;
  while ( __PAIR128__(v13, v15) != v22 )
  {
    *(_QWORD *)&v21 = v15;
    *((_QWORD *)&v21 + 1) = v14;
    *(_QWORD *)&v20 = v17;
    *((_QWORD *)&v20 + 1) = v16;
    std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator=(&v20, &v21);
    if ( v16 >= 0x1F )
    {
      v16 = 0LL;
      v17 += 4LL;
    }
    else
    {
      ++v16;
    }
    if ( v14 >= 0x1F )
    {
      v14 = 0LL;
      v15 += 4LL;
      v13 = 0LL;
    }
    else
    {
      v13 = ++v14;
    }
  }
  std::vector<bool>::_Trim(a1, a1[3] - 1);
  v22 = *a1;
  *a2 = v22;
  std::_Vb_const_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator+=(a2, v10);
  return a2;
}
