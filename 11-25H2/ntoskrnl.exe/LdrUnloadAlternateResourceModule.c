/*
 * XREFs of LdrUnloadAlternateResourceModule
 * Callers:
 *     MiUnloadSystemImage
 * Callees:
 *     LdrUnloadAlternateResourceModuleEx
 */

BOOLEAN LdrUnloadAlternateResourceModule(PVOID DllHandle)
{
  ULONG v1; // edx

  return LdrUnloadAlternateResourceModuleEx(DllHandle, v1);
}
