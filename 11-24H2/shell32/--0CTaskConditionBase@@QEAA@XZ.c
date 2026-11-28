/*
 * XREFs of ??0CTaskConditionBase@@QEAA@XZ @ 0x1801AC91C
 * Callers:
 *     CTaskCondition_CreateInstance @ 0x1801AC870 (CTaskCondition_CreateInstance.c)
 *     CTaskConditionCombiner_CreateInstance @ 0x1803E0110 (CTaskConditionCombiner_CreateInstance.c)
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
