/*
 * XREFs of LdrUnloadAlternateResourceModule
 * Callers:
 *     <none>
 * Callees:
 *     LdrUnloadAlternateResourceModuleEx
 */

BOOLEAN LdrUnloadAlternateResourceModule(PVOID DllHandle)
{
  return LdrUnloadAlternateResourceModuleEx(DllHandle, 0);
}
