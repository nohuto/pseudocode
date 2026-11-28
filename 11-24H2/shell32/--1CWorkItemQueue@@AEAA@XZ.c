/*
 * XREFs of ??1CWorkItemQueue@@AEAA@XZ @ 0x180587DDC
 * Callers:
 *     ?Release@CWorkItemQueue@@QEAAKXZ @ 0x1805888B0 (-Release@CWorkItemQueue@@QEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CWorkItemQueue::~CWorkItemQueue(CWorkItemQueue *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
}
