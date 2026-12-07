/*
 * XREFs of ??$_Assign_counted_range@PEAUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXPEAUInputDialMenuItem@@_K@Z
 * Callers:
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z
 *     ??$_Uninitialized_copy_n@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@PEAU1@_K0AEAV?$allocator@UInputDialMenuItem@@@0@@Z
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z
 *     ?_Clear_and_reserve_geometric@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAX_K@Z
 */

void __fastcall std::vector<InputDialMenuItem>::_Assign_counted_range<InputDialMenuItem *>(
        __int64 a1,
        struct InputDialMenuItem *a2,
        unsigned __int64 a3)
{
  __int64 v3; // rbx
  unsigned __int64 v5; // rdi
  InputDialMenuItem *v7; // r8
  unsigned __int64 v8; // rbp
  InputDialMenuItem *i; // rbp

  v3 = *(_QWORD *)a1;
  v5 = a3;
  if ( a3 > 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3) )
  {
    std::vector<InputDialMenuItem>::_Clear_and_reserve_geometric(a1, a3);
    v7 = *(InputDialMenuItem **)a1;
LABEL_7:
    i = std::_Uninitialized_copy_n<InputDialMenuItem *>(a2, v5, v7);
    goto LABEL_11;
  }
  v7 = *(InputDialMenuItem **)(a1 + 8);
  v8 = 0xCF3CF3CF3CF3CF3DuLL * (((__int64)v7 - v3) >> 3);
  if ( v5 > v8 )
  {
    for ( ; (InputDialMenuItem *)v3 != v7; a2 = (struct InputDialMenuItem *)((char *)a2 + 168) )
    {
      InputDialMenuItem::operator=(v3, (__int64)a2);
      v7 = *(InputDialMenuItem **)(a1 + 8);
      v3 += 168LL;
    }
    v5 -= v8;
    goto LABEL_7;
  }
  for ( i = (InputDialMenuItem *)(v3 + 168 * v5); v5; --v5 )
  {
    InputDialMenuItem::operator=(v3, (__int64)a2);
    v3 += 168LL;
    a2 = (struct InputDialMenuItem *)((char *)a2 + 168);
  }
  std::_Destroy_range<std::allocator<InputDialMenuItem>>(i, *(InputDialMenuItem **)(a1 + 8));
LABEL_11:
  *(_QWORD *)(a1 + 8) = i;
}
