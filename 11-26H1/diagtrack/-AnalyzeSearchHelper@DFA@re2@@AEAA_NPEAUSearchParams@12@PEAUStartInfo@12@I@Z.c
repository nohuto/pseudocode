/*
 * XREFs of ?AnalyzeSearchHelper@DFA@re2@@AEAA_NPEAUSearchParams@12@PEAUStartInfo@12@I@Z @ 0x180213090
 * Callers:
 *     ?AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x180212E70 (-AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 * Callees:
 *     ?AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z @ 0x180212B30 (-AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z.c)
 *     ?WorkqToCachedState@DFA@re2@@AEAAPEAUState@12@PEAVWorkq@12@0I@Z @ 0x180214620 (-WorkqToCachedState@DFA@re2@@AEAAPEAUState@12@PEAVWorkq@12@0I@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::DFA::AnalyzeSearchHelper(
        re2::DFA *this,
        struct re2::DFA::SearchParams *a2,
        struct re2::DFA::StartInfo *a3,
        unsigned int a4)
{
  RTL_SRWLOCK *v9; // rbx
  _DWORD *v10; // rcx
  __int64 v11; // rax
  struct re2::DFA::State *v12; // rax
  char v13; // di

  if ( *(_QWORD *)a3 )
    return 1;
  v9 = (RTL_SRWLOCK *)((char *)this + 16);
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  if ( *(_QWORD *)a3 )
    goto LABEL_9;
  v10 = (_DWORD *)*((_QWORD *)this + 3);
  *v10 = 0;
  v10[12] = v10[10];
  v11 = 8LL;
  if ( !*((_BYTE *)a2 + 32) )
    v11 = 12LL;
  re2::DFA::AddToQueue(this, *((struct re2::DFA::Workq **)this + 3), *(_DWORD *)(v11 + *(_QWORD *)this), a4);
  v12 = re2::DFA::WorkqToCachedState(this, *((struct re2::DFA::Workq **)this + 3), 0LL, a4);
  if ( v12 )
  {
    *(_QWORD *)a3 = v12;
LABEL_9:
    v13 = 1;
    goto LABEL_10;
  }
  v13 = 0;
LABEL_10:
  ReleaseSRWLockExclusive(v9);
  return v13;
}
