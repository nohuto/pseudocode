/*
 * XREFs of ??0?$nullable@UTypeDef@bond@@X@bond@@QEAA@AEBV01@@Z @ 0x180058818
 * Callers:
 *     ??$construct@UStructDef@bond@@AEAU12@@?$_Default_allocator_traits@V?$allocator@UStructDef@bond@@@std@@@std@@SAXAEAV?$allocator@UStructDef@bond@@@1@QEAUStructDef@bond@@AEAU34@@Z @ 0x180057174 (--$construct@UStructDef@bond@@AEAU12@@-$_Default_allocator_traits@V-$allocator@UStructDef@bond@@.c)
 *     ??0TypeDef@bond@@QEAA@AEBU01@@Z @ 0x180059764 (--0TypeDef@bond@@QEAA@AEBU01@@Z.c)
 * Callees:
 *     ??$new_value@AEBUTypeDef@bond@@@?$nullable@UTypeDef@bond@@X@bond@@AEAAPEAUTypeDef@1@AEBU21@@Z @ 0x1800574C0 (--$new_value@AEBUTypeDef@bond@@@-$nullable@UTypeDef@bond@@X@bond@@AEAAPEAUTypeDef@1@AEBU21@@Z.c)
 */

bond::TypeDef **__fastcall bond::nullable<bond::TypeDef,void>::nullable<bond::TypeDef,void>(
        bond::TypeDef **a1,
        const struct bond::TypeDef **a2)
{
  bond::TypeDef *v2; // rax

  v2 = 0LL;
  if ( *a2 )
    v2 = bond::nullable<bond::TypeDef,void>::new_value<bond::TypeDef const &>((__int64)a1, *a2);
  *a1 = v2;
  return a1;
}
