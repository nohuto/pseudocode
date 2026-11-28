/*
 * XREFs of ?AnalyzeSearchHelper@DFA@re2@@AEAA_NPEAUSearchParams@12@PEAUStartInfo@12@I@Z @ 0x1801AEFA0
 * Callers:
 *     ?AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1801AED80 (-AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 * Callees:
 *     ?AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z @ 0x1801AEA40 (-AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z.c)
 *     ?WorkqToCachedState@DFA@re2@@AEAAPEAUState@12@PEAVWorkq@12@0I@Z @ 0x1801B0560 (-WorkqToCachedState@DFA@re2@@AEAAPEAUState@12@PEAVWorkq@12@0I@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::DFA::AnalyzeSearchHelper(
        re2::DFA *this,
        struct re2::DFA::SearchParams *a2,
        struct re2::DFA::StartInfo *a3,
        unsigned int a4)
{
  _DWORD *v9; // rcx
  RTL_SRWLOCK v10; // rax
  int v11; // r8d
  struct re2::DFA::State *v12; // rax
  char v13; // bl
  RTL_SRWLOCK *SRWLock; // [rsp+40h] [rbp+18h]

  if ( *(_QWORD *)a3 )
    return 1;
  SRWLock = (RTL_SRWLOCK *)((char *)this + 16);
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  if ( *(_QWORD *)a3 )
    goto LABEL_10;
  v9 = (_DWORD *)*((_QWORD *)this + 3);
  *v9 = 0;
  v9[12] = v9[10];
  v10.Ptr = *(PVOID *)this;
  if ( *((_BYTE *)a2 + 32) )
    v11 = *((_DWORD *)v10.Ptr + 2);
  else
    v11 = *((_DWORD *)v10.Ptr + 3);
  re2::DFA::AddToQueue(this, *((struct re2::DFA::Workq **)this + 3), v11, a4);
  v12 = re2::DFA::WorkqToCachedState(this, *((struct re2::DFA::Workq **)this + 3), 0LL, a4);
  if ( v12 )
  {
    *(_QWORD *)a3 = v12;
LABEL_10:
    v13 = 1;
    goto LABEL_11;
  }
  v13 = 0;
LABEL_11:
  ReleaseSRWLockExclusive(SRWLock);
  return v13;
}
