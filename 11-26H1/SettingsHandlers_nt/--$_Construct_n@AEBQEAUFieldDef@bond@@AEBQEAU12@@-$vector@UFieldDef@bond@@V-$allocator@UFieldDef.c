/*
 * XREFs of ??$_Construct_n@AEBQEAUFieldDef@bond@@AEBQEAU12@@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@AEAAX_KAEBQEAUFieldDef@bond@@1@Z @ 0x1800559E0
 * Callers:
 *     ??$construct@UStructDef@bond@@AEAU12@@?$_Default_allocator_traits@V?$allocator@UStructDef@bond@@@std@@@std@@SAXAEAV?$allocator@UStructDef@bond@@@1@QEAUStructDef@bond@@AEAU34@@Z @ 0x180057174 (--$construct@UStructDef@bond@@AEAU12@@-$_Default_allocator_traits@V-$allocator@UStructDef@bond@@.c)
 * Callees:
 *     ??$_Allocate_at_least_helper@V?$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@AEAV?$allocator@UFieldDef@bond@@@0@AEA_K@Z @ 0x1800554A8 (--$_Allocate_at_least_helper@V-$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@AEAV-.c)
 *     ??$_Destroy_range@V?$allocator@UFieldDef@bond@@@std@@@std@@YAXPEAUFieldDef@bond@@QEAU12@AEAV?$allocator@UFieldDef@bond@@@0@@Z @ 0x180055C88 (--$_Destroy_range@V-$allocator@UFieldDef@bond@@@std@@@std@@YAXPEAUFieldDef@bond@@QEAU12@AEAV-$al.c)
 *     ??$construct@UFieldDef@bond@@AEAU12@@?$_Default_allocator_traits@V?$allocator@UFieldDef@bond@@@std@@@std@@SAXAEAV?$allocator@UFieldDef@bond@@@1@QEAUFieldDef@bond@@AEAU34@@Z @ 0x1800570DC (--$construct@UFieldDef@bond@@AEAU12@@-$_Default_allocator_traits@V-$allocator@UFieldDef@bond@@@s.c)
 *     ??1?$_Tidy_guard@V?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@@std@@QEAA@XZ @ 0x18005A2B4 (--1-$_Tidy_guard@V-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@@std@@QEAA@X.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<bond::FieldDef>::_Construct_n<bond::FieldDef * const &,bond::FieldDef * const &>(
        bond::FieldDef **a1,
        unsigned __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  bond::FieldDef *v8; // rbx
  bond::FieldDef *v9; // rcx
  __int64 v10; // rbp
  __int64 i; // rdi
  bond::FieldDef **v12; // [rsp+60h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x124924924924924LL )
      std::_Xlength_error("vector too long");
    v12 = (bond::FieldDef **)a2;
    v8 = (bond::FieldDef *)std::_Allocate_at_least_helper<std::allocator<bond::FieldDef>>((__int64)a1, &v12);
    *a1 = v8;
    a1[1] = v8;
    v9 = (bond::FieldDef *)((char *)v8 + 224 * a2);
    a1[2] = v9;
    v12 = a1;
    v10 = *a4;
    for ( i = *a3; i != v10; i += 224LL )
    {
      std::_Default_allocator_traits<std::allocator<bond::FieldDef>>::construct<bond::FieldDef,bond::FieldDef &>(
        v9,
        v8,
        i);
      v8 = (bond::FieldDef *)((char *)v8 + 224);
    }
    std::_Destroy_range<std::allocator<bond::FieldDef>>(v8);
    a1[1] = v8;
    v12 = 0LL;
    std::_Tidy_guard<std::vector<bond::FieldDef>>::~_Tidy_guard<std::vector<bond::FieldDef>>(&v12);
  }
}
