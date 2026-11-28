/*
 * XREFs of ??1RWLocker@DFA@re2@@QEAA@XZ @ 0x180212AF0
 * Callers:
 *     _re2::Prog::SearchDFA_::_1_::dtor$2 @ 0x18037C2C0 (_re2--Prog--SearchDFA_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall re2::DFA::RWLocker::~RWLocker(re2::DFA::RWLocker *this)
{
  bool v1; // zf
  RTL_SRWLOCK *v2; // rcx

  v1 = *((_BYTE *)this + 8) == 0;
  v2 = *(RTL_SRWLOCK **)this;
  if ( v1 )
    ReleaseSRWLockShared(v2);
  else
    ReleaseSRWLockExclusive(v2);
}
