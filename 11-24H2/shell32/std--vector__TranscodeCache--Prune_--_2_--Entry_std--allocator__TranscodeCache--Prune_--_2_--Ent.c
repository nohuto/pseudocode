/*
 * XREFs of std::vector__TranscodeCache::Prune_::_2_::Entry_std::allocator__TranscodeCache::Prune_::_2_::Entry___::_Emplace_reallocate__TranscodeCache::Prune_::_2_::Entry_const_&_ @ 0x18050BB98
 * Callers:
 *     _lambda_77eb7b8d6fc4007bf6c1f46dfee1211c_::operator() @ 0x1802015E4 (_lambda_77eb7b8d6fc4007bf6c1f46dfee1211c_--operator().c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ACD6C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800E06E8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18021F4A4 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     memmove_0 @ 0x1805E6FC0 (memmove_0.c)
 */

char *__fastcall std::vector__TranscodeCache::Prune_::_2_::Entry_std::allocator__TranscodeCache::Prune_::_2_::Entry___::_Emplace_reallocate__TranscodeCache::Prune_::_2_::Entry_const___(
        __int64 a1,
        _BYTE *a2,
        __int64 a3)
{
  __int64 v6; // r13
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  __int64 v11; // r14
  char *v12; // rax
  char *v13; // rdi
  char *v14; // r13
  _BYTE *v15; // r8
  _BYTE *v16; // rdx
  char *v17; // rcx
  size_t v18; // r8
  unsigned __int64 v19; // rax
  char *result; // rax
  __int64 v21; // [rsp+20h] [rbp-38h]
  char *v22; // [rsp+28h] [rbp-30h]

  v6 = (__int64)&a2[-*(_QWORD *)a1] / 168;
  v7 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3);
  if ( v7 == 0x186186186186186LL )
    std::_Xlength_error("vector too long");
  v8 = v7 + 1;
  v9 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3);
  if ( v9 <= 0x186186186186186LL - (v9 >> 1) )
  {
    v19 = (v9 >> 1) + v9;
    v10 = v8;
    if ( v19 >= v8 )
      v10 = v19;
    v21 = v10;
    if ( v10 > 0x186186186186186LL )
      std::_Throw_bad_array_new_length();
  }
  else
  {
    v10 = 0x186186186186186LL;
    v21 = 0x186186186186186LL;
  }
  v11 = 168 * v10;
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(168 * v10);
  v13 = v12;
  v22 = v12;
  try
  {
    v14 = &v12[168 * v6];
    *(_OWORD *)v14 = *(_OWORD *)a3;
    *((_OWORD *)v14 + 1) = *(_OWORD *)(a3 + 16);
    *((_OWORD *)v14 + 2) = *(_OWORD *)(a3 + 32);
    *((_OWORD *)v14 + 3) = *(_OWORD *)(a3 + 48);
    *((_OWORD *)v14 + 4) = *(_OWORD *)(a3 + 64);
    *((_OWORD *)v14 + 5) = *(_OWORD *)(a3 + 80);
    *((_OWORD *)v14 + 6) = *(_OWORD *)(a3 + 96);
    *((_OWORD *)v14 + 7) = *(_OWORD *)(a3 + 112);
    *((_OWORD *)v14 + 8) = *(_OWORD *)(a3 + 128);
    *((_OWORD *)v14 + 9) = *(_OWORD *)(a3 + 144);
    *((_QWORD *)v14 + 20) = *(_QWORD *)(a3 + 160);
    v15 = *(_BYTE **)(a1 + 8);
    v16 = *(_BYTE **)a1;
    v17 = v12;
    if ( a2 == v15 )
    {
      v18 = v15 - v16;
    }
    else
    {
      memmove_0(v12, v16, (size_t)&a2[-*(_QWORD *)a1]);
      v17 = v14 + 168;
      v18 = *(_QWORD *)(a1 + 8) - (_QWORD)a2;
      v16 = a2;
    }
    memmove_0(v17, v16, v18);
    if ( *(_QWORD *)a1 )
      std::_Deallocate<16,0>(
        *(char **)a1,
        (const struct std::nothrow_t *)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3)));
    *(_QWORD *)a1 = v13;
    *(_QWORD *)(a1 + 8) = &v13[168 * v8];
    *(_QWORD *)(a1 + 16) = &v13[v11];
    result = v14;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v22, (const struct std::nothrow_t *)(168 * v21));
    throw;
  }
  return result;
}
