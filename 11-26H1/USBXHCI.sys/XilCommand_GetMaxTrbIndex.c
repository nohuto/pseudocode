/*
 * XREFs of XilCommand_GetMaxTrbIndex
 * Callers:
 *     Command_PrepareHardware
 * Callees:
 *     <none>
 */

__int64 __fastcall XilCommand_GetMaxTrbIndex(__int64 a1)
{
  return *(unsigned int *)((-(__int64)(*(_BYTE *)(a1 + 136) != 0) & 0xFFFFFFFFFFFFFFF8uLL) + a1 + 200);
}
