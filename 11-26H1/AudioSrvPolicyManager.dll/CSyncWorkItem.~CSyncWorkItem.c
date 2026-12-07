/*
 * XREFs of ??1CSyncWorkItem@@UEAA@XZ
 * Callers:
 *     _QueueGenericWorkItem_::_1_::dtor$6
 * Callees:
 *     <none>
 */

void __fastcall CSyncWorkItem::~CSyncWorkItem(CSyncWorkItem *this)
{
  *(_QWORD *)this = &WORKER_THREAD_EVENT::`vftable';
}
