/*
 * XREFs of ??1?$CAutoArrayMemPtr@K@@QEAA@XZ
 * Callers:
 *     __GetColumnAccessor_::_1_::dtor$0
 *     __GetColumnAccessor_::_1_::dtor$1
 *     _CLocalMetadataResultsTask::_RowsetToObjectCollection_::_1_::dtor$0
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

void __fastcall CAutoArrayMemPtr<unsigned long>::~CAutoArrayMemPtr<unsigned long>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CZeroInitNew::operator delete(v2);
}
