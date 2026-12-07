/*
 * XREFs of EngExpandStackAndCallout
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall EngExpandStackAndCallout(void (__cdecl *a1)(PVOID Parameter), void *a2, SIZE_T a3)
{
  return KeExpandKernelStackAndCallout(a1, a2, a3) == 0;
}
