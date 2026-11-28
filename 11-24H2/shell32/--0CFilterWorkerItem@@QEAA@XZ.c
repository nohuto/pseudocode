/*
 * XREFs of ??0CFilterWorkerItem@@QEAA@XZ @ 0x180439400
 * Callers:
 *     CFilterWorkerItem_CreateInstance @ 0x18043C1A0 (CFilterWorkerItem_CreateInstance.c)
 * Callees:
 *     <none>
 */

CFilterWorkerItem *__fastcall CFilterWorkerItem::CFilterWorkerItem(CFilterWorkerItem *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CFilterWorkerItem::`vftable';
  return this;
}
