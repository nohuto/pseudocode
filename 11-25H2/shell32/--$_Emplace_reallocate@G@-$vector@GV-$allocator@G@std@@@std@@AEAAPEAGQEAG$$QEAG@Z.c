/*
 * XREFs of ??$_Emplace_reallocate@G@?$vector@GV?$allocator@G@std@@@std@@AEAAPEAGQEAG$$QEAG@Z @ 0x18059AF2C
 * Callers:
 *     AppendConfigurationField @ 0x18059BCC0 (AppendConfigurationField.c)
 *     ?SerializeConfiguration@TODSolarScheduler@@UEBAJAEAV?$vector@GV?$allocator@G@std@@@std@@@Z @ 0x18059C760 (-SerializeConfiguration@TODSolarScheduler@@UEBAJAEAV-$vector@GV-$allocator@G@std@@@std@@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008715C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18021C704 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?_Xlength@?$vector@UTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@CAXXZ @ 0x1802B00FC (-_Xlength@-$vector@UTODSolarEntry@@V-$allocator@UTODSolarEntry@@@std@@@std@@CAXXZ.c)
 *     ?_Calculate_growth@?$vector@GV?$allocator@G@std@@@std@@AEBA_K_K@Z @ 0x18059CBC8 (-_Calculate_growth@-$vector@GV-$allocator@G@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@GV?$allocator@G@std@@@std@@AEAAXQEAG_K1@Z @ 0x18059CC00 (-_Change_array@-$vector@GV-$allocator@G@std@@@std@@AEAAXQEAG_K1@Z.c)
 *     memmove_0 @ 0x1805FD9E0 (memmove_0.c)
 */

char *__fastcall std::vector<unsigned short>::_Emplace_reallocate<unsigned short>(
        const void **a1,
        _BYTE *a2,
        _WORD *a3)
{
  __int64 v6; // r14
  __int64 v7; // rax
  __int64 v8; // r12
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // r10
  char *v12; // rdi
  char *v13; // r14
  _BYTE *v14; // r8
  _BYTE *v15; // rdx
  void *v16; // rcx
  size_t v17; // r8

  v6 = (a2 - (_BYTE *)*a1) >> 1;
  v7 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 1;
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
    std::vector<TODSolarEntry>::_Xlength();
  v8 = v7 + 1;
  v9 = std::vector<unsigned short>::_Calculate_growth(a1, v7 + 1);
  v10 = v9;
  if ( v9 > v11 )
    std::_Throw_bad_array_new_length();
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v9);
  v13 = &v12[2 * v6];
  *(_WORD *)v13 = *a3;
  v14 = a1[1];
  v15 = *a1;
  v16 = v12;
  if ( a2 == v14 )
  {
    v17 = v14 - v15;
  }
  else
  {
    memmove_0(v12, v15, a2 - (_BYTE *)*a1);
    v16 = v13 + 2;
    v17 = (_BYTE *)a1[1] - a2;
    v15 = a2;
  }
  memmove_0(v16, v15, v17);
  std::vector<unsigned short>::_Change_array(a1, v12, v8, v10);
  return v13;
}
