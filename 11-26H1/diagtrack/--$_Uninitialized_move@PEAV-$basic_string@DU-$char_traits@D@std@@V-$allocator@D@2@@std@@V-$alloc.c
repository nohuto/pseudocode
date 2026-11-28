/*
 * XREFs of ??$_Uninitialized_move@PEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@YAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@@Z @ 0x180162400
 * Callers:
 *     ??$_Emplace_reallocate@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@QEAV21@AEBV21@@Z @ 0x1801670D4 (--$_Emplace_reallocate@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$vecto.c)
 *     ??$_Emplace_reallocate@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@QEAV21@$$QEAV21@@Z @ 0x180195C38 (--$_Emplace_reallocate@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$vector@V.c)
 * Callees:
 *     ?_Take_contents@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXAEAV12@@Z @ 0x180047608 (-_Take_contents@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXAEAV12@@Z.c)
 */

_OWORD *__fastcall std::_Uninitialized_move<std::string *>(__int64 a1, __int64 a2, _OWORD *a3)
{
  _OWORD *v3; // rdi
  __int64 v5; // rbx
  char *v7; // rsi

  v3 = a3;
  v5 = a1;
  if ( a1 != a2 )
  {
    v7 = (char *)a3 - a1;
    do
    {
      *v3 = 0LL;
      *(_QWORD *)&v7[v5 + 16] = 0LL;
      *(_QWORD *)&v7[v5 + 24] = 0LL;
      std::string::_Take_contents(v3, v5);
      v3 += 2;
      v5 += 32LL;
    }
    while ( v5 != a2 );
  }
  return v3;
}
