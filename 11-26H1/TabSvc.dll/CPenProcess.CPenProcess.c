/*
 * XREFs of ??0CPenProcess@@QEAA@XZ
 * Callers:
 *     ?CreatePenProcess@CServiceModule@@MEAAPEAVCPenProcess@@XZ
 * Callees:
 *     memset_0
 */

CPenProcess *__fastcall CPenProcess::CPenProcess(CPenProcess *this)
{
  CPenProcess *result; // rax

  *(_QWORD *)this = &CPenProcess::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 1LL;
  *((_DWORD *)this + 10) = 0;
  memset_0((char *)this + 44, 0, 0x20AuLL);
  memset_0((char *)this + 566, 0, 0x20AuLL);
  result = this;
  *((_QWORD *)this + 136) = 0LL;
  *((_QWORD *)this + 137) = 0LL;
  *((_QWORD *)this + 138) = 0LL;
  *((_QWORD *)this + 139) = 0LL;
  *((_QWORD *)this + 140) = 0LL;
  *((_QWORD *)this + 141) = 0LL;
  *((_QWORD *)this + 142) = 0LL;
  *((_QWORD *)this + 143) = 0LL;
  *((_DWORD *)this + 288) = 1;
  return result;
}
