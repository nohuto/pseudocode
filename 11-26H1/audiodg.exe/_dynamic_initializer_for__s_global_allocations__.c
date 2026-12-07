/*
 * XREFs of _dynamic_initializer_for__s_global_allocations__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDspGlobalAllocations@@QEAA@XZ
 *     atexit
 */

int __fastcall dynamic_initializer_for__s_global_allocations__(CDspGlobalAllocations *a1)
{
  CDspGlobalAllocations::CDspGlobalAllocations(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__s_global_allocations__);
}
