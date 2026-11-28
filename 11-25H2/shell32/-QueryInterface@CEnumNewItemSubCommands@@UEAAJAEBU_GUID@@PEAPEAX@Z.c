/*
 * XREFs of ?QueryInterface@CEnumNewItemSubCommands@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C9B90
 * Callers:
 *     ?QueryInterface@COpenWithExplorerCommandEnumerator@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A95E0 (-QueryInterface@COpenWithExplorerCommandEnumerator@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumNewItemSubCommands::QueryInterface(
        CEnumNewItemSubCommands *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CEnumNewItemSubCommands::QueryInterface'::`2'::qit, a2, a3);
}
