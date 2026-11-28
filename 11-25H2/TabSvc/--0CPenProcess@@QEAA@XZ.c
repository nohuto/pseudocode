/*
 * XREFs of ??0CPenProcess@@QEAA@XZ @ 0x18003204C
 * Callers:
 *     ?CreatePenProcess@CServiceModule@@MEAAPEAVCPenProcess@@XZ @ 0x18001DC90 (-CreatePenProcess@CServiceModule@@MEAAPEAVCPenProcess@@XZ.c)
 * Callees:
 *     memset_0 @ 0x180037BD2 (memset_0.c)
 */

CPenProcess *__fastcall CPenProcess::CPenProcess(CPenProcess *this)
{
  CPenProcess *result; // rax

  *((_QWORD *)this + 5) = 1LL;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CPenProcess::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 12) = 0;
  memset_0((char *)this + 52, 0, 0x20AuLL);
  memset_0((char *)this + 574, 0, 0x20AuLL);
  result = this;
  *((_QWORD *)this + 137) = 0LL;
  *((_QWORD *)this + 138) = 0LL;
  *((_QWORD *)this + 139) = 0LL;
  *((_QWORD *)this + 140) = 0LL;
  *((_QWORD *)this + 141) = 0LL;
  *((_QWORD *)this + 142) = 0LL;
  *((_QWORD *)this + 143) = 0LL;
  *((_QWORD *)this + 144) = 0LL;
  *((_DWORD *)this + 290) = 1;
  return result;
}
