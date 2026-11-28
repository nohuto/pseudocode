/*
 * XREFs of ??$construct@UStructDef@bond@@$$V@?$_Default_allocator_traits@V?$allocator@UStructDef@bond@@@std@@@std@@SAXAEAV?$allocator@UStructDef@bond@@@1@QEAUStructDef@bond@@@Z @ 0x180057138
 * Callers:
 *     ??$_Uninitialized_value_construct_n@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@_KAEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x180056AE8 (--$_Uninitialized_value_construct_n@V-$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bo.c)
 * Callees:
 *     ??0Metadata@bond@@QEAA@XZ @ 0x180059478 (--0Metadata@bond@@QEAA@XZ.c)
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<bond::StructDef>>::construct<bond::StructDef,>(
        __int64 a1,
        bond::Metadata *a2)
{
  __int64 result; // rax

  bond::Metadata::Metadata(a2);
  result = 0LL;
  *((_QWORD *)a2 + 23) = 0LL;
  *((_QWORD *)a2 + 24) = 0LL;
  *((_QWORD *)a2 + 25) = 0LL;
  *((_QWORD *)a2 + 26) = 0LL;
  return result;
}
