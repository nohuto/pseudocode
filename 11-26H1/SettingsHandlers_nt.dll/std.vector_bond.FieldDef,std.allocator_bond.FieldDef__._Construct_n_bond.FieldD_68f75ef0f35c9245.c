/*
 * XREFs of ??$_Construct_n@AEBQEAUFieldDef@bond@@AEBQEAU12@@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@AEAAX_KAEBQEAUFieldDef@bond@@1@Z
 * Callers:
 *     ??$construct@UStructDef@bond@@AEAU12@@?$_Default_allocator_traits@V?$allocator@UStructDef@bond@@@std@@@std@@SAXAEAV?$allocator@UStructDef@bond@@@1@QEAUStructDef@bond@@AEAU34@@Z
 * Callees:
 *     ??$_Allocate_at_least_helper@V?$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@AEAV?$allocator@UFieldDef@bond@@@0@AEA_K@Z
 *     ??$_Destroy_range@V?$allocator@UFieldDef@bond@@@std@@@std@@YAXPEAUFieldDef@bond@@QEAU12@AEAV?$allocator@UFieldDef@bond@@@0@@Z
 *     ??$construct@UFieldDef@bond@@AEAU12@@?$_Default_allocator_traits@V?$allocator@UFieldDef@bond@@@std@@@std@@SAXAEAV?$allocator@UFieldDef@bond@@@1@QEAUFieldDef@bond@@AEAU34@@Z
 *     ??1?$_Tidy_guard@V?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@@std@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<bond::FieldDef>::_Construct_n<bond::FieldDef * const &,bond::FieldDef * const &>(
        void ***a1,
        unsigned __int64 a2,
        _WORD **a3,
        _QWORD *a4)
{
  void **v8; // rbx
  __int64 v9; // rcx
  _WORD *v10; // rbp
  _WORD *i; // rdi
  _QWORD *v12; // [rsp+60h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x124924924924924LL )
    {
      std::_Xlength_error((__int64)"vector too long");
    }
    v12 = (_QWORD *)a2;
    v8 = (void **)std::_Allocate_at_least_helper<std::allocator<bond::FieldDef>>((__int64)a1, &v12);
    *a1 = v8;
    a1[1] = v8;
    v9 = (__int64)&v8[28 * a2];
    a1[2] = (void **)v9;
    v12 = a1;
    v10 = (_WORD *)*a4;
    for ( i = *a3; i != v10; i += 112 )
    {
      std::_Default_allocator_traits<std::allocator<bond::FieldDef>>::construct<bond::FieldDef,bond::FieldDef &>(
        v9,
        v8,
        i);
      v8 += 28;
    }
    std::_Destroy_range<std::allocator<bond::FieldDef>>(v8, (bond::FieldDef *)v8);
    a1[1] = v8;
    v12 = 0LL;
    std::_Tidy_guard<std::vector<bond::FieldDef>>::~_Tidy_guard<std::vector<bond::FieldDef>>((__int64 *)&v12);
  }
}
