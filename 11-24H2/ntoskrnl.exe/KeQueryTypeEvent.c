/*
 * XREFs of KeQueryTypeEvent
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall KeQueryTypeEvent(_BYTE *a1)
{
  return *a1 & 0x7F;
}
