/*
 * XREFs of KeQueryPrcbAddress
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall KeQueryPrcbAddress(unsigned int a1)
{
  return *((_QWORD *)&KiProcessorBlock + a1);
}
