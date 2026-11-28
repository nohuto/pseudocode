/*
 * XREFs of ??0TypeDef@bond@@QEAA@AEBU01@@Z @ 0x180059764
 * Callers:
 *     ??$construct@UFieldDef@bond@@AEAU12@@?$_Default_allocator_traits@V?$allocator@UFieldDef@bond@@@std@@@std@@SAXAEAV?$allocator@UFieldDef@bond@@@1@QEAUFieldDef@bond@@AEAU34@@Z @ 0x1800570DC (--$construct@UFieldDef@bond@@AEAU12@@-$_Default_allocator_traits@V-$allocator@UFieldDef@bond@@@s.c)
 *     ??$new_value@AEBUTypeDef@bond@@@?$nullable@UTypeDef@bond@@X@bond@@AEAAPEAUTypeDef@1@AEBU21@@Z @ 0x1800574C0 (--$new_value@AEBUTypeDef@bond@@@-$nullable@UTypeDef@bond@@X@bond@@AEAAPEAUTypeDef@1@AEBU21@@Z.c)
 * Callees:
 *     ??0?$nullable@UTypeDef@bond@@X@bond@@QEAA@AEBV01@@Z @ 0x180058818 (--0-$nullable@UTypeDef@bond@@X@bond@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bond::TypeDef *__fastcall bond::TypeDef::TypeDef(bond::TypeDef *this, const struct bond::TypeDef *a2)
{
  *(_DWORD *)this = *(_DWORD *)a2;
  *((_WORD *)this + 2) = *((_WORD *)a2 + 2);
  bond::nullable<bond::TypeDef,void>::nullable<bond::TypeDef,void>(
    (bond::TypeDef **)this + 1,
    (const struct bond::TypeDef **)a2 + 1);
  bond::nullable<bond::TypeDef,void>::nullable<bond::TypeDef,void>(
    (bond::TypeDef **)this + 2,
    (const struct bond::TypeDef **)a2 + 2);
  *((_BYTE *)this + 24) = *((_BYTE *)a2 + 24);
  return this;
}
