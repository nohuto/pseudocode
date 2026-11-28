/*
 * XREFs of ??1StateSaver@DFA@re2@@QEAA@XZ @ 0x1801AEA20
 * Callers:
 *     _re2::DFA::InlinedSearchLoop_0_1_0__::_1_::dtor$3 @ 0x180363360 (_re2--DFA--InlinedSearchLoop_0_1_0__--_1_--dtor$3.c)
 *     _re2::DFA::InlinedSearchLoop_1_1_0__::_1_::dtor$8 @ 0x180363380 (_re2--DFA--InlinedSearchLoop_1_1_0__--_1_--dtor$8.c)
 *     _re2::DFA::InlinedSearchLoop_1_0_0__::_1_::dtor$3 @ 0x180363400 (_re2--DFA--InlinedSearchLoop_1_0_0__--_1_--dtor$3.c)
 *     _re2::DFA::InlinedSearchLoop_0_0_0__::_1_::dtor$8 @ 0x180363420 (_re2--DFA--InlinedSearchLoop_0_0_0__--_1_--dtor$8.c)
 *     _re2::DFA::InlinedSearchLoop_0_0_0__::_1_::dtor$3 @ 0x180363480 (_re2--DFA--InlinedSearchLoop_0_0_0__--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall re2::DFA::StateSaver::~StateSaver(void **this, const struct std::nothrow_t *a2)
{
  if ( !*((_BYTE *)this + 24) )
    operator delete(this[1], a2);
}
