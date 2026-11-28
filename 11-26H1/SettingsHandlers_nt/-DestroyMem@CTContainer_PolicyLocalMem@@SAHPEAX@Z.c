/*
 * XREFs of ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1801AEBDC
 * Callers:
 *     ??1?$CLocalMemPtr@G@@QEAA@XZ @ 0x1801AE0DC (--1-$CLocalMemPtr@G@@QEAA@XZ.c)
 *     ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x1801AF890 (-DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@.c)
 *     SystemSettings::WorkplaceHandlers::GetUserSidFromToken @ 0x1801B1100 (SystemSettings--WorkplaceHandlers--GetUserSidFromToken.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTContainer_PolicyLocalMem::DestroyMem(void *a1)
{
  return LocalFree(a1) == 0LL;
}
