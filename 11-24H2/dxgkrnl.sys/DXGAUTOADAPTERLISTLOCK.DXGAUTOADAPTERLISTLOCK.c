/*
 * XREFs of ??0DXGAUTOADAPTERLISTLOCK@@QEAA@AEAVDXGADAPTERLISTLOCK@@@Z
 * Callers:
 *     DxgkGetMemoryBudgetTarget
 *     DxgkGetYieldPercentage
 * Callees:
 *     <none>
 */

DXGAUTOADAPTERLISTLOCK *__fastcall DXGAUTOADAPTERLISTLOCK::DXGAUTOADAPTERLISTLOCK(
        DXGAUTOADAPTERLISTLOCK *this,
        struct DXGADAPTERLISTLOCK *a2)
{
  DXGAUTOADAPTERLISTLOCK *result; // rax

  *((_DWORD *)this + 2) = 0;
  result = this;
  *(_QWORD *)this = a2;
  return result;
}
