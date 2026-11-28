/*
 * XREFs of ??$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@@?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAVActionType@Diagnostics@Microsoft@@QEAV234@$$QEAV234@@Z @ 0x1801A2798
 * Callers:
 *     ??$emplace_back@VActionType@Diagnostics@Microsoft@@@?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAVActionType@Diagnostics@Microsoft@@$$QEAV234@@Z @ 0x1802BF5F4 (--$emplace_back@VActionType@Diagnostics@Microsoft@@@-$vector@VActionType@Diagnostics@Microsoft@@.c)
 * Callees:
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18008EB08 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ?_Change_array@?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAVActionType@Diagnostics@Microsoft@@_K1@Z @ 0x180192D2C (-_Change_array@-$vector@VActionType@Diagnostics@Microsoft@@V-$allocator@VActionType@Diagnostics@.c)
 *     ??$_Uninitialized_move@PEAGV?$allocator@G@std@@@std@@YAPEAGQEAG0PEAGAEAV?$allocator@G@0@@Z @ 0x1801A1038 (--$_Uninitialized_move@PEAGV-$allocator@G@std@@@std@@YAPEAGQEAG0PEAGAEAV-$allocator@G@0@@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1_Reallocation_guard@?$vector@_WV?$allocator@_W@std@@@std@@QEAA@XZ @ 0x1802568D8 (--1_Reallocation_guard@-$vector@_WV-$allocator@_W@std@@@std@@QEAA@XZ.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::ActionType>::_Emplace_reallocate<Microsoft::Diagnostics::ActionType>(
        __int64 *a1,
        __int64 a2,
        __int16 *a3)
{
  unsigned __int64 v3; // rbx
  __int64 v5; // r15
  __int64 v7; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 size_of; // rax
  char *v13; // rax
  __int16 v14; // cx
  __int64 v15; // rdi
  char *v16; // r8
  char *v17; // r15
  __int64 v18; // rdx
  void *v19; // rcx
  _QWORD v21[3]; // [rsp+20h] [rbp-58h] BYREF
  char *v22; // [rsp+38h] [rbp-40h]
  _WORD *v23; // [rsp+40h] [rbp-38h]

  v3 = 0x7FFFFFFFFFFFFFFFLL;
  v5 = (a2 - *a1) >> 1;
  v7 = (a1[1] - *a1) >> 1;
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
    std::vector<wil::FailureInfo>::_Xlength();
  v9 = v7 + 1;
  v10 = (a1[2] - *a1) >> 1;
  v11 = v10 >> 1;
  if ( v10 <= 0x7FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
      v3 = v7 + 1;
  }
  size_of = std::_Get_size_of_n<2>(v3);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a3;
  v15 = (__int64)v13;
  v21[0] = a1;
  v16 = v13;
  v21[2] = v3;
  v17 = &v13[2 * v5];
  *(_WORD *)v17 = v14;
  v18 = a1[1];
  v19 = (void *)*a1;
  v23 = v17 + 2;
  v22 = v17;
  if ( a2 != v18 )
  {
    std::_Uninitialized_move<unsigned short *>(v19, a2, v13);
    v18 = a1[1];
    v16 = v17 + 2;
    v19 = (void *)a2;
    v22 = (char *)v15;
  }
  std::_Uninitialized_move<unsigned short *>(v19, v18, v16);
  v21[1] = 0LL;
  std::vector<Microsoft::Diagnostics::ActionType>::_Change_array(a1, v15, v9, v3);
  std::vector<wchar_t>::_Reallocation_guard::~_Reallocation_guard(v21);
  return v17;
}
