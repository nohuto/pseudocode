/*
 * XREFs of ??1?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@QEAA@XZ @ 0x1801A4460
 * Callers:
 *     _re2::Prog::Flatten_::_1_::dtor$7 @ 0x180363020 (_re2--Prog--Flatten_--_1_--dtor$7.c)
 *     _re2::DFA::DFA_::_1_::dtor$8 @ 0x180363550 (_re2--DFA--DFA_--_1_--dtor$8.c)
 *     _re2::Regexp::Equal_::_1_::dtor$0 @ 0x180363A60 (_re2--Regexp--Equal_--_1_--dtor$0.c)
 *     _re2::CharClassBuilder::Negate_::_1_::dtor$0 @ 0x180363AA0 (_re2--CharClassBuilder--Negate_--_1_--dtor$0.c)
 *     _re2::Compiler::Compiler_::_1_::dtor$8 @ 0x180364420 (_re2--Compiler--Compiler_--_1_--dtor$8.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall std::vector<re2::Prog::Inst>::~vector<re2::Prog::Inst>(__int64 a1)
{
  char *v2; // rcx
  const struct std::nothrow_t *v3; // rdx
  char *v4; // r8
  char *v5; // rcx
  __int64 result; // rax

  v2 = *(char **)a1;
  if ( v2 )
  {
    v3 = (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( (unsigned __int64)v3 >= 0x1000 )
    {
      v4 = (char *)*((_QWORD *)v2 - 1);
      v3 = (const struct std::nothrow_t *)((char *)v3 + 39);
      v5 = (char *)(v2 - v4);
      if ( (unsigned __int64)(v5 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v5, v3);
        JUMPOUT(0x1801A44BBLL);
      }
      v2 = v4;
    }
    operator delete(v2, v3);
    result = 0LL;
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  return result;
}
