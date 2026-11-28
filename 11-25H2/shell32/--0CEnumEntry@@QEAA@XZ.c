/*
 * XREFs of ??0CEnumEntry@@QEAA@XZ @ 0x180439ACC
 * Callers:
 *     ?Clone@CEnumEntry@@UEAAJPEAPEAUIEnumTravelLogEntry@@@Z @ 0x180439C70 (-Clone@CEnumEntry@@UEAAJPEAPEAUIEnumTravelLogEntry@@@Z.c)
 *     ?CreateEnumEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAPEAUIEnumTravelLogEntry@@K@Z @ 0x18043A1A0 (-CreateEnumEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAPEAUIEnumTravelLogEntry@@K@Z.c)
 * Callees:
 *     <none>
 */

CEnumEntry *__fastcall CEnumEntry::CEnumEntry(CEnumEntry *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CEnumEntry::`vftable';
  return this;
}
