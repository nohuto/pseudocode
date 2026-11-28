/*
 * XREFs of ??1?$PODArray@UInstCond@re2@@@re2@@QEAA@XZ @ 0x1801A43D0
 * Callers:
 *     _re2::Prog::IsOnePass_::_1_::dtor$0 @ 0x180364E80 (_re2--Prog--IsOnePass_--_1_--dtor$0.c)
 *     _re2::Regexp::ConcatOrAlternate_::_1_::dtor$2 @ 0x1803650E0 (_re2--Regexp--ConcatOrAlternate_--_1_--dtor$2.c)
 *     _re2::Regexp::ParseState::DoCollapse_::_1_::dtor$0 @ 0x1803652E0 (_re2--Regexp--ParseState--DoCollapse_--_1_--dtor$0.c)
 *     _re2::Compiler::Compiler_::_1_::dtor$1 @ 0x180365AD0 (_re2--Compiler--Compiler_--_1_--dtor$1.c)
 *     _re2::IsAnchorStart_::_1_::dtor$0 @ 0x180365BC0 (_re2--IsAnchorStart_--_1_--dtor$0.c)
 *     _re2::SimplifyWalker::SimplifyRepeat_::_1_::dtor$2 @ 0x180365D10 (_re2--SimplifyWalker--SimplifyRepeat_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall re2::PODArray<re2::InstCond>::~PODArray<re2::InstCond>(int *a1)
{
  char *v2; // rcx
  const struct std::nothrow_t *v3; // rdx
  char *v4; // r8
  char *v5; // rcx

  v2 = (char *)*((_QWORD *)a1 + 1);
  if ( v2 )
  {
    v3 = (const struct std::nothrow_t *)(8LL * *a1);
    if ( (unsigned __int64)v3 >= 0x1000 )
    {
      v4 = (char *)*((_QWORD *)v2 - 1);
      v3 = (const struct std::nothrow_t *)((char *)v3 + 39);
      v5 = (char *)(v2 - v4);
      if ( (unsigned __int64)(v5 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v5, v3);
        JUMPOUT(0x1801A441CLL);
      }
      v2 = v4;
    }
    operator delete(v2, v3);
  }
}
