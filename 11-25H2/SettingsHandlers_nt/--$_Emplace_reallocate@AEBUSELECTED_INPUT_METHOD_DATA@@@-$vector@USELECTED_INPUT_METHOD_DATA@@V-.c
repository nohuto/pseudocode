/*
 * XREFs of ??$_Emplace_reallocate@AEBUSELECTED_INPUT_METHOD_DATA@@@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@AEAAPEAUSELECTED_INPUT_METHOD_DATA@@QEAU2@AEBU2@@Z @ 0x18029C810
 * Callers:
 *     ??$_Emplace_one_at_back@AEBUSELECTED_INPUT_METHOD_DATA@@@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@AEAAAEAUSELECTED_INPUT_METHOD_DATA@@AEBU2@@Z @ 0x18029C764 (--$_Emplace_one_at_back@AEBUSELECTED_INPUT_METHOD_DATA@@@-$vector@USELECTED_INPUT_METHOD_DATA@@V.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002C250 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180046014 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     memmove_0 @ 0x1802C7D84 (memmove_0.c)
 */

char *__fastcall std::vector<SELECTED_INPUT_METHOD_DATA>::_Emplace_reallocate<SELECTED_INPUT_METHOD_DATA const &>(
        __int64 a1,
        _BYTE *a2,
        __int64 a3)
{
  __int64 v6; // r14
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  __int64 v11; // r15
  char *v12; // rax
  char *v13; // rdi
  char *v14; // r14
  char *v15; // rcx
  __int64 v16; // rax
  _BYTE *v17; // r8
  _BYTE *v18; // rdx
  void *v19; // rcx
  size_t v20; // r8
  unsigned __int64 v21; // rax
  __int64 v23; // [rsp+50h] [rbp+8h]
  char *v24; // [rsp+58h] [rbp+10h]

  v6 = (__int64)&a2[-*(_QWORD *)a1] / 684;
  v7 = 0x80BFA02FE80BFA03uLL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2);
  if ( v7 == 0x5FD017F405FD01LL )
    std::_Xlength_error("vector too long");
  v8 = v7 + 1;
  v9 = 0x80BFA02FE80BFA03uLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2);
  if ( v9 <= 0x5FD017F405FD01LL - (v9 >> 1) )
  {
    v21 = (v9 >> 1) + v9;
    v10 = v8;
    if ( v21 >= v8 )
      v10 = v21;
    v23 = v10;
    if ( v10 > 0x5FD017F405FD01LL )
      std::_Throw_bad_array_new_length();
  }
  else
  {
    v10 = 0x5FD017F405FD01LL;
    v23 = 0x5FD017F405FD01LL;
  }
  v11 = 684 * v10;
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(684 * v10);
  v13 = v12;
  v24 = v12;
  try
  {
    v14 = &v12[684 * v6];
    v15 = v14;
    v16 = 5LL;
    do
    {
      *(_OWORD *)v15 = *(_OWORD *)a3;
      *((_OWORD *)v15 + 1) = *(_OWORD *)(a3 + 16);
      *((_OWORD *)v15 + 2) = *(_OWORD *)(a3 + 32);
      *((_OWORD *)v15 + 3) = *(_OWORD *)(a3 + 48);
      *((_OWORD *)v15 + 4) = *(_OWORD *)(a3 + 64);
      *((_OWORD *)v15 + 5) = *(_OWORD *)(a3 + 80);
      *((_OWORD *)v15 + 6) = *(_OWORD *)(a3 + 96);
      v15 += 128;
      *((_OWORD *)v15 - 1) = *(_OWORD *)(a3 + 112);
      a3 += 128LL;
      --v16;
    }
    while ( v16 );
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v24, 684 * v23);
    throw;
  }
  *(_OWORD *)v15 = *(_OWORD *)a3;
  *((_OWORD *)v15 + 1) = *(_OWORD *)(a3 + 16);
  *((_QWORD *)v15 + 4) = *(_QWORD *)(a3 + 32);
  *((_DWORD *)v15 + 10) = *(_DWORD *)(a3 + 40);
  v17 = *(_BYTE **)(a1 + 8);
  v18 = *(_BYTE **)a1;
  v19 = v13;
  if ( a2 == v17 )
  {
    v20 = v17 - v18;
  }
  else
  {
    memmove_0(v13, v18, (size_t)&a2[-*(_QWORD *)a1]);
    v19 = v14 + 684;
    v20 = *(_QWORD *)(a1 + 8) - (_QWORD)a2;
    v18 = a2;
  }
  memmove_0(v19, v18, v20);
  if ( *(_QWORD *)a1 )
    std::_Deallocate<16,0>(*(void **)a1, 4 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2));
  *(_QWORD *)a1 = v13;
  *(_QWORD *)(a1 + 8) = &v13[684 * v8];
  *(_QWORD *)(a1 + 16) = &v13[v11];
  return v14;
}
