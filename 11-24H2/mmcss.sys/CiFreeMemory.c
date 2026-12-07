/*
 * XREFs of CiFreeMemory
 * Callers:
 *     CiSystemTerminate
 *     CiTaskIndexCreate
 *     CsTerminate
 * Callees:
 *     <none>
 */

void __fastcall CiFreeMemory(void *a1)
{
  ExFreePoolWithTag(a1, 0);
}
