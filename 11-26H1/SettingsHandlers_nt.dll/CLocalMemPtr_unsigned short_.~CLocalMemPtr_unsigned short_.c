/*
 * XREFs of ??1?$CLocalMemPtr@G@@QEAA@XZ
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$5
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z
 */

_BOOL8 __fastcall CLocalMemPtr<unsigned short>::~CLocalMemPtr<unsigned short>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return CTContainer_PolicyLocalMem::DestroyMem(v2);
}
