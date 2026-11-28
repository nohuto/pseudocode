/*
 * XREFs of ?Release@CWorkItemQueue@@QEAAKXZ @ 0x1805888B0
 * Callers:
 *     ?Queue@CWorkItemQueue@@QEAAXPEAU_tagWORKITEMCALLBACKPARAM@@@Z @ 0x1801DF378 (-Queue@CWorkItemQueue@@QEAAXPEAU_tagWORKITEMCALLBACKPARAM@@@Z.c)
 *     ??1CSlideshow@@AEAA@XZ @ 0x180587D04 (--1CSlideshow@@AEAA@XZ.c)
 *     ?s_QueuedWorkItemCallback@CWorkItemQueue@@CAKPEAX@Z @ 0x180589400 (-s_QueuedWorkItemCallback@CWorkItemQueue@@CAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CWorkItemQueue@@AEAA@XZ @ 0x180587DDC (--1CWorkItemQueue@@AEAA@XZ.c)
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
