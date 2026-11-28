/*
 * XREFs of ??$fill@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@@std@@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@H@2@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@@0@0AEBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@H@0@@Z @ 0x18002E038
 * Callers:
 *     ?Clear@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002DFA8 (-Clear@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x18001B464 (-_Xlen_string@std@@YAXXZ.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18008EB08 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

void __fastcall std::fill<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::pair<std::wstring,unsigned long>>>>,std::pair<std::wstring,int>>(
        const void **a1,
        const void **a2,
        const void **a3)
{
  const void **v5; // rsi
  const void *v6; // r13
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r15
  char *v9; // rbp
  size_t v10; // rdi
  unsigned __int64 v11; // rdx
  __int64 v12; // rbp
  __int64 size_of; // rax
  char *v14; // rax
  size_t v15; // rdi
  char *v16; // r12

  if ( a1 != a2 )
  {
    v5 = a1;
    do
    {
      if ( v5 != a3 )
      {
        v6 = a3;
        v7 = (unsigned __int64)a3[2];
        if ( (unsigned __int64)a3[3] > 7 )
          v6 = *a3;
        v8 = (unsigned __int64)v5[3];
        if ( v7 > v8 )
        {
          if ( v7 > 0x7FFFFFFFFFFFFFFELL )
            std::_Xlen_string();
          if ( (v7 | 7) > 0x7FFFFFFFFFFFFFFELL || (v11 = v8 >> 1, v8 > 0x7FFFFFFFFFFFFFFELL - (v8 >> 1)) )
          {
            v12 = 0x7FFFFFFFFFFFFFFELL;
          }
          else
          {
            v12 = v8 + v11;
            if ( (v7 | 7) >= v8 + v11 )
              v12 = v7 | 7;
          }
          size_of = std::_Get_size_of_n<2>(v12 + 1);
          v14 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
          v5[2] = (const void *)v7;
          v15 = 2 * v7;
          v5[3] = (const void *)v12;
          v16 = v14;
          memcpy_0(v14, v6, v15);
          *(_WORD *)&v16[v15] = 0;
          if ( v8 > 7 )
            std::_Deallocate<16>(*v5, 2 * v8 + 2);
          *v5 = v16;
        }
        else
        {
          v9 = (char *)v5;
          if ( v8 > 7 )
            v9 = (char *)*v5;
          v5[2] = (const void *)v7;
          v10 = 2 * v7;
          memmove_0(v9, v6, v10);
          *(_WORD *)&v9[v10] = 0;
        }
      }
      *((_DWORD *)v5 + 8) = *((_DWORD *)a3 + 8);
      v5 += 5;
    }
    while ( v5 != a2 );
  }
}
