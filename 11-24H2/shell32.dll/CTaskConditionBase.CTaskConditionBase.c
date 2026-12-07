/*
 * XREFs of ??0CTaskConditionBase@@QEAA@XZ
 * Callers:
 *     CTaskCondition_CreateInstance
 *     CTaskConditionCombiner_CreateInstance
 * Callees:
 *     <none>
 */

CTaskConditionBase *__fastcall CTaskConditionBase::CTaskConditionBase(CTaskConditionBase *this)
{
  CTaskConditionBase *result; // rax

  *((_DWORD *)this + 3) = 0;
  *(_QWORD *)this = &CTaskConditionBase::`vftable';
  result = this;
  *((_DWORD *)this + 2) = 1;
  return result;
}
