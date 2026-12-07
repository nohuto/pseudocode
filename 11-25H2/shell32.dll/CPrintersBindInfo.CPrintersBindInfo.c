/*
 * XREFs of ??0CPrintersBindInfo@@QEAA@KHPEAX@Z
 * Callers:
 *     Printers_CreateBindInfo
 * Callees:
 *     <none>
 */

CPrintersBindInfo *__fastcall CPrintersBindInfo::CPrintersBindInfo(CPrintersBindInfo *this, int a2, int a3, void *a4)
{
  CPrintersBindInfo *result; // rax

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CPrintersBindInfo::`vftable';
  result = this;
  *((_DWORD *)this + 3) = a2;
  *((_DWORD *)this + 4) = a3;
  *((_QWORD *)this + 3) = a4;
  return result;
}
