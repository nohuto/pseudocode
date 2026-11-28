/*
 * XREFs of ??0Workq@DFA@re2@@QEAA@HH@Z @ 0x1801AE820
 * Callers:
 *     ??0DFA@re2@@QEAA@PEAVProg@1@W4MatchKind@21@_J@Z @ 0x1801AE540 (--0DFA@re2@@QEAA@PEAVProg@1@W4MatchKind@21@_J@Z.c)
 * Callees:
 *     ??0?$PODArray@H@re2@@QEAA@H@Z @ 0x18019F870 (--0-$PODArray@H@re2@@QEAA@H@Z.c)
 */

// Hidden C++ exception states: #wind=1
re2::DFA::Workq *__fastcall re2::DFA::Workq::Workq(re2::DFA::Workq *this, int a2, int a3)
{
  int v6; // ebx

  v6 = a2 + a3;
  *(_DWORD *)this = 0;
  re2::PODArray<int>::PODArray<int>((__int64)this + 8, a2 + a3);
  re2::PODArray<int>::PODArray<int>((__int64)this + 24, v6);
  *((_DWORD *)this + 10) = a2;
  *((_DWORD *)this + 11) = a3;
  *((_DWORD *)this + 12) = a2;
  *((_BYTE *)this + 52) = 1;
  return this;
}
