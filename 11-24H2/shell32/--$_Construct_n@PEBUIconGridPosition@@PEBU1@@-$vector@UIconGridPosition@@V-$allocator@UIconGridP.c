/*
 * XREFs of ??$_Construct_n@PEBUIconGridPosition@@PEBU1@@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@AEAAX_K$$QEAPEBUIconGridPosition@@1@Z @ 0x1805A0B84
 * Callers:
 *     ??0?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@QEAA@V?$initializer_list@UIconGridPosition@@@1@AEBV?$allocator@UIconGridPosition@@@1@@Z @ 0x1805A15DC (--0-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@@std@@QEAA@V-$initializer_l.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ACD6C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@@std@@QEAA@XZ @ 0x1805A163C (--1-$_Tidy_guard@V-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@@std@@@std@@.c)
 *     memmove_0 @ 0x1805E6FC0 (memmove_0.c)
 */

void __fastcall std::vector<IconGridPosition>::_Construct_n<IconGridPosition const *,IconGridPosition const *>(
        _QWORD *a1,
        unsigned __int64 a2,
        const void **a3,
        _QWORD *a4)
{
  __int64 v7; // rbx
  char *v8; // rax
  char *v9; // rdi
  signed __int64 v10; // rbx
  _QWORD v11[7]; // [rsp+20h] [rbp-38h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x1555555555555555LL )
      std::_Xlength_error("vector too long");
    v7 = 12 * a2;
    v8 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(12 * a2);
    *a1 = v8;
    v9 = v8;
    a1[1] = v8;
    a1[2] = &v8[v7];
    v10 = *a4 - (_QWORD)*a3;
    memmove_0(v8, *a3, v10);
    v11[0] = 0LL;
    a1[1] = &v9[4 * (v10 >> 2)];
    std::_Tidy_guard<std::vector<IconGridPosition>>::~_Tidy_guard<std::vector<IconGridPosition>>(v11);
  }
}
