/*
 * XREFs of ??0CEnumEntry@@QEAA@XZ @ 0x18043164C
 * Callers:
 *     ?Clone@CEnumEntry@@UEAAJPEAPEAUIEnumTravelLogEntry@@@Z @ 0x1804317F0 (-Clone@CEnumEntry@@UEAAJPEAPEAUIEnumTravelLogEntry@@@Z.c)
 *     ?CreateEnumEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAPEAUIEnumTravelLogEntry@@K@Z @ 0x180431D20 (-CreateEnumEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAPEAUIEnumTravelLogEntry@@K@Z.c)
 * Callees:
 *     <none>
 */

CEnumEntry *__fastcall CEnumEntry::CEnumEntry(CEnumEntry *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CEnumEntry::`vftable';
  return this;
}
