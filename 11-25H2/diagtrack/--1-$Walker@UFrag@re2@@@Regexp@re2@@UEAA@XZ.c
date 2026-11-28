/*
 * XREFs of ??1?$Walker@UFrag@re2@@@Regexp@re2@@UEAA@XZ @ 0x1801BDE80
 * Callers:
 *     _re2::Compiler::Compiler_::_1_::dtor$0 @ 0x180364370 (_re2--Compiler--Compiler_--_1_--dtor$0.c)
 * Callees:
 *     ?Reset@?$Walker@UFrag@re2@@@Regexp@re2@@QEAAXXZ @ 0x1801C1010 (-Reset@-$Walker@UFrag@re2@@@Regexp@re2@@QEAAXXZ.c)
 */

__int64 __fastcall re2::Regexp::Walker<re2::Frag>::~Walker<re2::Frag>(_QWORD *a1)
{
  *a1 = &re2::Regexp::Walker<re2::Frag>::`vftable';
  re2::Regexp::Walker<re2::Frag>::Reset();
  return std::deque<re2::WalkState<re2::Frag>>::~deque<re2::WalkState<re2::Frag>>(a1 + 1);
}
