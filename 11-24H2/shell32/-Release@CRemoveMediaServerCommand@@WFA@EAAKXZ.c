/*
 * XREFs of ?Release@CRemoveMediaServerCommand@@WFA@EAAKXZ @ 0x1802A85F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRemoveMediaServerCommand::Release(__int64 a1)
{
  return CExplorerCommandOverCommandStoreVerbList::Release((CEnumIDListBase *)(a1 - 80));
}
