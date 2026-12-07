/*
 * XREFs of ?QueryInterface@CConflictDialogData@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CConflictDialogData@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CConflictDialogData::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CConflictDialogData::QueryInterface((CConflictDialogData *)(a1 - 16), a2, a3);
}
