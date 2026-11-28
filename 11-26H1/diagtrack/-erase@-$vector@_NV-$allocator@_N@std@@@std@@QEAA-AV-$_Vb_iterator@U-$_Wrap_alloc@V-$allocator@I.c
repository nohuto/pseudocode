/*
 * XREFs of ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@@Z @ 0x180159F98
 * Callers:
 *     ?pop_back@?$vector@_NV?$allocator@_N@std@@@std@@QEAAXXZ @ 0x180159EB4 (-pop_back@-$vector@_NV-$allocator@_N@std@@@std@@QEAAXXZ.c)
 * Callees:
 *     ??$_Copy_memmove@PEAU_Grp_t@?$_Tgt_state_t@PEB_W@std@@PEAU123@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEB_W@0@PEAU120@00@Z @ 0x18008B0F0 (--$_Copy_memmove@PEAU_Grp_t@-$_Tgt_state_t@PEB_W@std@@PEAU123@@std@@YAPEAU_Grp_t@-$_Tgt_state_t@.c)
 *     ??$_Copy_unchecked@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00@Z @ 0x18015A1F4 (--$_Copy_unchecked@V-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@V12@V12@@std@@.c)
 */

_QWORD *__fastcall std::vector<bool>::erase(unsigned __int64 *a1, _QWORD *a2, __m128i *a3)
{
  __m128i v5; // xmm0
  __int64 v6; // r9
  __int64 v7; // r10
  unsigned __int64 v8; // r8
  __int64 v9; // rdx
  signed __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v12; // r9
  __int64 v13; // rdx
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rbp
  void *v16; // rcx
  unsigned __int64 v17; // rdi
  __int64 v18; // rdx
  __int64 *v19; // rcx
  __int64 v20; // rdx
  _QWORD *result; // rax
  void *v22; // r8
  __int128 v23; // [rsp+20h] [rbp-58h] BYREF
  __int128 v24; // [rsp+30h] [rbp-48h] BYREF
  __int128 v25; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v26[16]; // [rsp+50h] [rbp-28h] BYREF

  v5 = *a3;
  v6 = *a1;
  v7 = *a1;
  v23 = *a1;
  v8 = 0LL;
  v9 = a1[3];
  if ( v9 )
  {
    v10 = _mm_srli_si128(v5, 8).m128i_u64[0] + 32 * ((v5.m128i_i64[0] - v6) >> 2);
    if ( v10 < 0 )
      v7 -= 4 * ((unsigned __int64)~v10 >> 5) + 4;
    else
      v7 = v6 + 4 * ((unsigned __int64)v10 >> 5);
    v8 = v10 & 0x1F;
    *((_QWORD *)&v23 + 1) = v8;
    *(_QWORD *)&v23 = v7;
  }
  v11 = v8 + 32 * ((v7 - v6) >> 2);
  if ( v9 < 0 )
    v12 = v6 - (4 * ((unsigned __int64)~v9 >> 5) + 4);
  else
    v12 = v6 + 4 * ((unsigned __int64)v9 >> 5);
  v13 = v9 & 0x1F;
  if ( v8 >= 0x1F )
    v23 = (unsigned __int64)(v23 + 4);
  else
    *((_QWORD *)&v23 + 1) = v8 + 1;
  *(_QWORD *)&v24 = v7;
  *((_QWORD *)&v24 + 1) = v8;
  v25 = v24;
  *(_QWORD *)&v24 = v12;
  *((_QWORD *)&v24 + 1) = v13;
  ((void (__fastcall *)(_BYTE *, __int128 *, __int128 *, __int128 *))std::_Copy_unchecked<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>)(
    v26,
    &v23,
    &v24,
    &v25);
  v14 = a1[3] - 1;
  if ( v14 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<bool> too long");
  v15 = (v14 + 31) >> 5;
  v16 = (void *)a1[1];
  if ( v15 < (__int64)((__int64)v16 - *a1) >> 2 )
  {
    v22 = (void *)(*a1 + 4 * v15);
    if ( v22 != v16 )
      a1[1] = std::_Copy_memmove<std::_Tgt_state_t<wchar_t const *>::_Grp_t *,std::_Tgt_state_t<wchar_t const *>::_Grp_t *>(
                v16,
                a1[1],
                v22);
  }
  a1[3] = v14;
  v17 = v14 & 0x1F;
  if ( v17 )
    *(_DWORD *)(*a1 + 4 * v15 - 4) &= (1 << v17) - 1;
  v18 = *a1;
  v19 = a2 + 1;
  if ( v11 < 0 )
    v20 = v18 - (4 * ((unsigned __int64)~v11 >> 5) + 4);
  else
    v20 = v18 + 4 * ((unsigned __int64)v11 >> 5);
  result = a2;
  *v19 = v11;
  *a2 = v20;
  *v19 = v11 & 0x1F;
  return result;
}
