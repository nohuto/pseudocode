/*
 * XREFs of ??1CWorkItemQueue@@AEAA@XZ @ 0x18059838C
 * Callers:
 *     ?Release@CWorkItemQueue@@QEAAKXZ @ 0x180598CD0 (-Release@CWorkItemQueue@@QEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CWorkItemQueue::~CWorkItemQueue(CWorkItemQueue *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
}
