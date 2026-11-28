/*
 * XREFs of ?Release@CWorkItemQueue@@QEAAKXZ @ 0x180598CD0
 * Callers:
 *     ?Queue@CWorkItemQueue@@QEAAXPEAU_tagWORKITEMCALLBACKPARAM@@@Z @ 0x1801DA238 (-Queue@CWorkItemQueue@@QEAAXPEAU_tagWORKITEMCALLBACKPARAM@@@Z.c)
 *     ??1CSlideshow@@AEAA@XZ @ 0x1805982B4 (--1CSlideshow@@AEAA@XZ.c)
 *     ?s_QueuedWorkItemCallback@CWorkItemQueue@@CAKPEAX@Z @ 0x1805999A0 (-s_QueuedWorkItemCallback@CWorkItemQueue@@CAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CWorkItemQueue@@AEAA@XZ @ 0x18059838C (--1CWorkItemQueue@@AEAA@XZ.c)
 */

__int64 __fastcall CWorkItemQueue::Release(CWorkItemQueue *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CWorkItemQueue::~CWorkItemQueue(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
