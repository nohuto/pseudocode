/*
 * XREFs of ??1CWorkItemQueue@@AEAA@XZ
 * Callers:
 *     ?Release@CWorkItemQueue@@QEAAKXZ
 * Callees:
 *     <none>
 */

void __fastcall CWorkItemQueue::~CWorkItemQueue(CWorkItemQueue *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
}
