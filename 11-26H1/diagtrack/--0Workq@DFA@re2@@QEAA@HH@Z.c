/*
 * XREFs of ??0Workq@DFA@re2@@QEAA@HH@Z @ 0x180212940
 * Callers:
 *     ??0DFA@re2@@QEAA@PEAVProg@1@W4MatchKind@21@_J@Z @ 0x180212630 (--0DFA@re2@@QEAA@PEAVProg@1@W4MatchKind@21@_J@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
re2::DFA::Workq *__fastcall re2::DFA::Workq::Workq(re2::DFA::Workq *this, int a2, int a3)
{
  int v6; // ebp
  char *v7; // rbx
  void *v8; // rax
  void *v9; // rax

  v6 = a2 + a3;
  *(_DWORD *)this = 0;
  v7 = (char *)this + 8;
  if ( (unsigned __int64)(a2 + a3) > 0x3FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v8 = std::_Allocate<16,std::_Default_allocate_traits>(4LL * v6);
  *(_DWORD *)v7 = v6;
  *((_QWORD *)v7 + 1) = v8;
  v9 = std::_Allocate<16,std::_Default_allocate_traits>(4LL * v6);
  *((_DWORD *)this + 6) = v6;
  *((_QWORD *)this + 4) = v9;
  *((_DWORD *)this + 10) = a2;
  *((_DWORD *)this + 11) = a3;
  *((_DWORD *)this + 12) = a2;
  *((_BYTE *)this + 52) = 1;
  return this;
}
