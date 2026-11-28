/*
 * XREFs of ?_Growmap@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@AEAAX_K@Z @ 0x180027D38
 * Callers:
 *     ??$_Emplace_back_internal@AEBUtagDESKTOP_SWITCH_REPORT@@@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@AEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z @ 0x180018E40 (--$_Emplace_back_internal@AEBUtagDESKTOP_SWITCH_REPORT@@@-$deque@UtagDESKTOP_SWITCH_REPORT@@V-$a.c)
 * Callees:
 *     memset_0 @ 0x180016834 (memset_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180018CC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x180018D40 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18002A980 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?_Xlen@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@CAXXZ @ 0x18002AD24 (-_Xlen@-$deque@UtagDESKTOP_SWITCH_REPORT@@V-$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@CA.c)
 *     memmove_0 @ 0x1800369D8 (memmove_0.c)
 */

void __fastcall std::deque<tagDESKTOP_SWITCH_REPORT>::_Growmap(_QWORD *a1)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rdi
  __int64 v5; // r15
  char *v6; // r14
  unsigned __int64 v7; // rcx
  char *v8; // r12
  __int64 v9; // rax
  unsigned __int64 v10; // rsi
  size_t v11; // rbx
  const void *v12; // rdx
  char *v13; // r12
  size_t v14; // r8
  char *v15; // rcx
  void *v16; // rcx

  v2 = 1LL;
  v3 = a1[2];
  if ( v3 )
    v2 = v3;
  while ( v2 == v3 || v2 < 8 )
  {
    if ( 0x1555555555555555LL - v2 < v2 )
      std::deque<tagDESKTOP_SWITCH_REPORT>::_Xlen();
    v2 *= 2LL;
  }
  v4 = a1[3];
  if ( v2 > 0x1FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v5 = 8 * v4;
  v6 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(8 * v2);
  v7 = v2 >> 1;
  v8 = &v6[8 * v4];
  while ( v2 <= v7 )
    v2 *= 2LL;
  v9 = a1[2];
  v10 = v2 - v9;
  v11 = 8 * v9 - v5;
  memmove_0(v8, (const void *)(a1[1] + v5), v11);
  v12 = (const void *)a1[1];
  v13 = &v8[v11];
  if ( v4 > v10 )
  {
    memmove_0(v13, v12, 8 * v10);
    memmove_0(v6, (const void *)(8 * v10 + a1[1]), v5 - 8 * v10);
    v15 = &v6[v5 - 8 * v10];
    v14 = 8 * v10;
  }
  else
  {
    memmove_0(v13, v12, 8 * v4);
    memset_0(&v13[v5], 0, 8 * (v10 - v4));
    v14 = 8 * v4;
    v15 = v6;
  }
  memset_0(v15, 0, v14);
  v16 = (void *)a1[1];
  if ( v16 )
    std::_Deallocate<16>(v16, 8LL * a1[2]);
  a1[2] += v10;
  a1[1] = v6;
}
