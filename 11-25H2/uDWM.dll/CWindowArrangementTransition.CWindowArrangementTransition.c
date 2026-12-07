/*
 * XREFs of ??0CWindowArrangementTransition@@QEAA@PEAVCWindowList@@@Z
 * Callers:
 *     ?EnsureWindowArrangementTransition@CWindowList@@AEAAJXZ
 * Callees:
 *     <none>
 */

CWindowArrangementTransition *__fastcall CWindowArrangementTransition::CWindowArrangementTransition(
        CWindowArrangementTransition *this,
        struct CWindowList *a2)
{
  CWindowArrangementTransition *result; // rax

  *((_QWORD *)this + 1) = 0LL;
  result = this;
  *(_QWORD *)this = a2;
  *((_BYTE *)this + 16) = 0;
  return result;
}
