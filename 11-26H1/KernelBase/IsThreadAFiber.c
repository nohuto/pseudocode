/*
 * XREFs of IsThreadAFiber @ 0x1800A50C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsThreadAFiber()
{
  return (NtCurrentTeb()->SameTebFlags & 4) != 0;
}
