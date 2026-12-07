/*
 * XREFs of ?_Destroy@?$_Ref_count@VWorkItem@CWorkFifo@@@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_GWorkItem@CWorkFifo@@QEAAPEAXI@Z
 */

CWorkFifo::WorkItem *__fastcall std::_Ref_count<CWorkFifo::WorkItem>::_Destroy(__int64 a1)
{
  CWorkFifo::WorkItem *v1; // rcx
  CWorkFifo::WorkItem *result; // rax

  v1 = *(CWorkFifo::WorkItem **)(a1 + 16);
  if ( v1 )
  {
    return CWorkFifo::WorkItem::`scalar deleting destructor'(v1);
  }
  return result;
}
