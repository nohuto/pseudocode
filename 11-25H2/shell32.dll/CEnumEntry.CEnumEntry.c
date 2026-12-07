/*
 * XREFs of ??0CEnumEntry@@QEAA@XZ
 * Callers:
 *     ?Clone@CEnumEntry@@UEAAJPEAPEAUIEnumTravelLogEntry@@@Z
 *     ?CreateEnumEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAPEAUIEnumTravelLogEntry@@K@Z
 * Callees:
 *     <none>
 */

CEnumEntry *__fastcall CEnumEntry::CEnumEntry(CEnumEntry *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CEnumEntry::`vftable';
  return this;
}
