/*
 * XREFs of NdisImmediateReadPortUlong
 * Callers:
 *     <none>
 * Callees:
 *     ndisImmediateReadWritePort
 */

char __fastcall NdisImmediateReadPortUlong(__int64 a1, ULONG a2, unsigned __int8 *a3)
{
  return ndisImmediateReadWritePort(a1, a2, a3, 4u, 1);
}
