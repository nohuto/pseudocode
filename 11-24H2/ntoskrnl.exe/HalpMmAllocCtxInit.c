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

  qword_140FC2FF0 = 0LL;
  result = &HalpNPPoolAllocCtx;
  qword_140FC2FE8 = (__int64)&HalpNPPoolAllocCtx;
  HalpNPPoolAllocCtx = (__int64)&HalpNPPoolAllocCtx;
  return result;
}
