/*
 * XREFs of ??0CFilterWorkerItem@@QEAA@XZ @ 0x1804452D8
 * Callers:
 *     CFilterWorkerItem_CreateInstance @ 0x180448070 (CFilterWorkerItem_CreateInstance.c)
 * Callees:
 *     <none>
 */

CFilterWorkerItem *__fastcall CFilterWorkerItem::CFilterWorkerItem(CFilterWorkerItem *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CFilterWorkerItem::`vftable';
  return this;
}
