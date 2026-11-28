/*
 * XREFs of ??0CBooleanCheckMarkControl@@QEAA@XZ @ 0x1804146A0
 * Callers:
 *     CBooleanCheckMarkControl_CreateInstance @ 0x180418DA0 (CBooleanCheckMarkControl_CreateInstance.c)
 * Callees:
 *     <none>
 */

CBooleanCheckMarkControl *__fastcall CBooleanCheckMarkControl::CBooleanCheckMarkControl(CBooleanCheckMarkControl *this)
{
  CBooleanCheckMarkControl *result; // rax

  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CBooleanCheckMarkControl::`vftable';
  result = this;
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 5) = 3;
  return result;
}
