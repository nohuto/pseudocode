/*
 * XREFs of VmpCheckPinTooLate
 * Callers:
 *     VmpPinMemoryRange
 * Callees:
 *     <none>
 */

__int64 __fastcall VmpCheckPinTooLate(__int64 a1)
{
  return (*(_BYTE *)(a1 + 138) & 1) != 0 ? 0xC000010A : 0;
}
