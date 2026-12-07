/*
 * XREFs of ??_GWorkItem@CWorkFifo@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$_Temporary_owner@VWorkItem@CWorkFifo@@@std@@QEAA@XZ
 *     ?_Destroy@?$_Ref_count@VWorkItem@CWorkFifo@@@std@@EEAAXXZ
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

CWorkFifo::WorkItem *__fastcall CWorkFifo::WorkItem::`scalar deleting destructor'(CWorkFifo::WorkItem *this)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
