/*
 * XREFs of ?QueryInterface@COpenWithExplorerCommandEnumerator@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CEnumNewItemSubCommands@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall COpenWithExplorerCommandEnumerator::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CEnumNewItemSubCommands::QueryInterface((CEnumNewItemSubCommands *)(a1 - 16), a2, a3);
}
