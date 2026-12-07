/*
 * XREFs of XilCommand_GetLinkTrbPointer
 * Callers:
 *     Command_PrepareHardware
 * Callees:
 *     <none>
 */

__int64 __fastcall XilCommand_GetLinkTrbPointer(__int64 a1)
{
  return *(_QWORD *)((-(__int64)(*(_BYTE *)(a1 + 136) != 0) & 0xFFFFFFFFFFFFFFF8uLL) + a1 + 192);
}
