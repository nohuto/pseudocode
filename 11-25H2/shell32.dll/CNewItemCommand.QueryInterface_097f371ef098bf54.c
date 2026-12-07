/*
 * XREFs of ?QueryInterface@CNewItemCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CNewItemCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CNewItemCommand::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CNewItemCommand::QueryInterface((CNewItemCommand *)(a1 - 16), a2, a3);
}
