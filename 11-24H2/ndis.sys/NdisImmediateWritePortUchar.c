/*
 * XREFs of NdisImmediateWritePortUchar
 * Callers:
 *     <none>
 * Callees:
 *     ndisImmediateReadWritePort
 */

char __fastcall NdisImmediateWritePortUchar(__int64 a1, ULONG a2, unsigned __int8 a3)
{
  unsigned __int8 v4; // [rsp+50h] [rbp+18h] BYREF

  v4 = a3;
  return ndisImmediateReadWritePort(a1, a2, &v4, 1u, 0);
}
