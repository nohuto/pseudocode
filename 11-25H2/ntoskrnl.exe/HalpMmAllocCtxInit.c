/*
 * XREFs of HalpMmAllocCtxInit
 * Callers:
 *     HalpMmInitSystem
 * Callees:
 *     <none>
 */

__int64 *HalpMmAllocCtxInit()
{
  __int64 *result; // rax

  qword_140FC3C90 = 0LL;
  result = &HalpNPPoolAllocCtx;
  qword_140FC3C88 = (__int64)&HalpNPPoolAllocCtx;
  HalpNPPoolAllocCtx = (__int64)&HalpNPPoolAllocCtx;
  return result;
}
