/*
 * XREFs of WmiTraceMessageVa
 * Callers:
 *     <none>
 * Callees:
 *     EtwpTraceMessageVa
 */

__int64 __fastcall WmiTraceMessageVa(unsigned __int64 a1, unsigned int a2, __int128 *a3, __int16 a4, __int64 a5)
{
  return EtwpTraceMessageVa(a1, a2, a3, a4, a5, 0);
}
