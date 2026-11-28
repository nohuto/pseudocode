/*
 * XREFs of ??_ECHistoryItem@@UEAAPEAXI@Z @ 0x180385080
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     ??1CHistoryItem@@UEAA@XZ @ 0x180385018 (--1CHistoryItem@@UEAA@XZ.c)
 */

CHistoryItem *__fastcall CHistoryItem::`vector deleting destructor'(CHistoryItem *this, char a2)
{
  CHistoryItem::~CHistoryItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
