/*
 * XREFs of ?QueryInterface@CLibraryBaseRibbonCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CCopyMoveToMenuCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CLibraryBaseRibbonCommand::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCopyMoveToMenuCommand::QueryInterface((CCopyMoveToMenuCommand *)(a1 - 16), a2, a3);
}
