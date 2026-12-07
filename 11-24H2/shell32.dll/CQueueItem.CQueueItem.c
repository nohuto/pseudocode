/*
 * XREFs of ??0CQueueItem@@QEAA@XZ
 * Callers:
 *     ?CMNEnumQueueItem_CreateInstance@@YAJPEAUMN_BKGDENUMDONEDATA@@PEAPEAVCQueueItem@@@Z
 * Callees:
 *     <none>
 */

CQueueItem *__fastcall CQueueItem::CQueueItem(CQueueItem *this)
{
  CQueueItem *result; // rax

  *((_BYTE *)this + 16) = 1;
  *(_QWORD *)this = &CQueueItem::`vftable'{for `IQueueItem2'};
  *((_QWORD *)this + 1) = &CMNEnumQueueItem::`vftable'{for `IQueryContinue'};
  result = this;
  *((_DWORD *)this + 5) = 1;
  return result;
}
