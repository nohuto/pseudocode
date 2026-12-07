/*
 * XREFs of NdisImmediateWritePortUshort
 * Callers:
 *     <none>
 * Callees:
 *     ndisImmediateReadWritePort
 */

char __fastcall NdisImmediateWritePortUshort(__int64 a1, ULONG a2, __int16 a3)
{
  __int16 v4; // [rsp+50h] [rbp+18h] BYREF

  v4 = a3;
  return ndisImmediateReadWritePort(a1, a2, (unsigned __int8 *)&v4, 2u, 0);
}
