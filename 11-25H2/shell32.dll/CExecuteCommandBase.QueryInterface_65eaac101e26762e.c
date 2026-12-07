/*
 * XREFs of ?QueryInterface@CExecuteCommandBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CExecuteCommandBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CExecuteCommandBase::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CExecuteCommandBase::QueryInterface((CExecuteCommandBase *)(a1 - 16), a2, a3);
}
