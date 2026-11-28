/*
 * XREFs of ??1?$CLocalMemPtr@G@@QEAA@XZ @ 0x18020A1B0
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$5 @ 0x1802E0732 (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_1802E0732.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLocalMemPtr<unsigned short>::~CLocalMemPtr<unsigned short>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return CTContainer_PolicyLocalMem::DestroyMem(v2);
}
